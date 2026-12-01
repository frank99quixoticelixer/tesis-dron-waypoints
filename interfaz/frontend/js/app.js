let escena, camara, render, controles;
let terrenoGrupo, mundoGrupo, dron, helices = [], lineaTotal, lineaRecorrida, marcadorInicio, marcadorFin;
let telemetry = null, puntos = [];
let playing = false, follow = true, simTime = 0, lastClock = performance.now(), speed = 1;
let currentTileProvider = 'satellite';
let viewMode = '3d';
let map2d = null, layer2d = null, path2d = null, traveled2d = null, drone2d = null, start2d = null, end2d = null, origin2d = null;
let visual = { altitude_scale: 10, drone_scale: 2.2, map_zoom: 17, map_tiles_radius: 2 };
let flyToMission = null;

const $ = (id) => document.getElementById(id);

const providers = {
  osm: (z,x,y) => `https://tile.openstreetmap.org/${z}/${x}/${y}.png`,
  satellite: (z,x,y) => `https://server.arcgisonline.com/ArcGIS/rest/services/World_Imagery/MapServer/tile/${z}/${y}/${x}`,
  carto: (z,x,y) => `https://a.basemaps.cartocdn.com/light_all/${z}/${x}/${y}.png`
};

const leafletProviders = {
  osm: () => L.tileLayer('https://tile.openstreetmap.org/{z}/{x}/{y}.png', { maxZoom: 20, attribution: '© OpenStreetMap' }),
  satellite: () => L.tileLayer('https://server.arcgisonline.com/ArcGIS/rest/services/World_Imagery/MapServer/tile/{z}/{y}/{x}', { maxZoom: 20, attribution: 'Tiles © Esri' }),
  carto: () => L.tileLayer('https://a.basemaps.cartocdn.com/light_all/{z}/{x}/{y}.png', { maxZoom: 20, attribution: '© Carto © OpenStreetMap' })
};

function setStatus(msg){ $('status').textContent = msg; }
function showLoading(msg){ $('loading').style.display='block'; $('loading').textContent = msg || 'Cargando...'; }
function hideLoading(){ $('loading').style.display='none'; }

class SimpleControls{
  constructor(camera, dom){
    this.camera = camera; this.dom = dom; this.target = new THREE.Vector3(0,0,0);
    this._drag=false; this._lastX=0; this._lastY=0; this._theta=0; this._radius=600; this._phi=1.0;
    dom.addEventListener('pointerdown', e=>{this._drag=true; this._lastX=e.clientX; this._lastY=e.clientY; follow=false; updateFollowButton();});
    window.addEventListener('pointerup', ()=>{this._drag=false;});
    window.addEventListener('pointermove', e=>{
      if(!this._drag) return;
      const dx=e.clientX-this._lastX, dy=e.clientY-this._lastY; this._lastX=e.clientX; this._lastY=e.clientY;
      this._theta -= dx*0.006; this._phi = Math.min(Math.PI*0.49, Math.max(0.12, this._phi + dy*0.006)); this._applyOrbit();
    });
    dom.addEventListener('wheel', e=>{ e.preventDefault(); this._radius = Math.min(20000000, Math.max(8, this._radius * (1 + e.deltaY*0.001))); this._applyOrbit(); }, {passive:false});
  }
  syncFromCamera(){
    const off = this.camera.position.clone().sub(this.target);
    this._radius = Math.max(1, off.length());
    this._theta = Math.atan2(off.x, off.z);
    this._phi = Math.acos(THREE.MathUtils.clamp(off.y/this._radius, -1, 1));
  }
  _applyOrbit(){
    const sinPhi = Math.sin(this._phi);
    this.camera.position.set(
      this.target.x + this._radius * sinPhi * Math.sin(this._theta),
      this.target.y + this._radius * Math.cos(this._phi),
      this.target.z + this._radius * sinPhi * Math.cos(this._theta)
    );
    this.camera.lookAt(this.target);
  }
  update(){ this.camera.lookAt(this.target); }
}

function initThree(){
  escena = new THREE.Scene();
  escena.background = new THREE.Color(0x020914);
  camara = new THREE.PerspectiveCamera(60, innerWidth/innerHeight, 0.1, 30000000);
  camara.position.set(0, 0, 13500);

  render = new THREE.WebGLRenderer({ antialias:true, powerPreference:'high-performance' });
  render.setPixelRatio(Math.min(window.devicePixelRatio, 1.6));
  render.setSize(innerWidth, innerHeight);
  render.domElement.id = 'threeCanvas';
  document.body.appendChild(render.domElement);
  controles = new SimpleControls(camara, render.domElement);

  const hemi = new THREE.HemisphereLight(0xffffff, 0x223344, 1.1); escena.add(hemi);
  const sol = new THREE.DirectionalLight(0xffffff, 1.5); sol.position.set(-5000, 8000, 7000); escena.add(sol);
  terrenoGrupo = new THREE.Group(); escena.add(terrenoGrupo);
  crearMundoInicial();
  dron = crearDron(); dron.visible = false; escena.add(dron);
  window.addEventListener('resize', onResize);
}

function crearMundoInicial(){
  if(mundoGrupo) escena.remove(mundoGrupo);
  mundoGrupo = new THREE.Group(); escena.add(mundoGrupo);
  const earth = new THREE.Mesh(
    new THREE.SphereGeometry(4200, 96, 48),
    new THREE.MeshStandardMaterial({color:0x2b83c6, roughness:.9, metalness:0})
  );
  mundoGrupo.add(earth);
  const clouds = new THREE.Mesh(new THREE.SphereGeometry(4245, 64, 32), new THREE.MeshBasicMaterial({color:0xffffff, transparent:true, opacity:.08, wireframe:true}));
  mundoGrupo.add(clouds);
  // Continentes simulados para vista inicial sin depender de texturas externas
  const landMat = new THREE.MeshStandardMaterial({color:0x65b86e, roughness:.85});
  const lands = [
    [-125, 45, 0.9, 1.4], [-100, 25, 1.0, 0.9], [-75, -15, .55, 1.2],
    [-5, 10, .8, 1.5], [25, 0, .75, 1.6], [80, 45, 1.45, .9], [120, -25, .7, .55]
  ];
  lands.forEach(([lon,lat,sx,sy])=>{
    const patch = new THREE.Mesh(new THREE.CircleGeometry(520, 48), landMat);
    const pos = globePoint(lat, lon, 4210); patch.position.copy(pos); patch.lookAt(0,0,0); patch.scale.set(sx, sy, 1); mundoGrupo.add(patch);
  });
  const stars = new THREE.Points(
    new THREE.BufferGeometry().setAttribute('position', new THREE.Float32BufferAttribute(Array.from({length:900},()=> (Math.random()-.5)*30000),3)),
    new THREE.PointsMaterial({color:0xffffff, size:18, transparent:true, opacity:.65})
  );
  mundoGrupo.add(stars);
  controles.target.set(0,0,0); controles.syncFromCamera();
  setStatus('Vista mundial satelital lista. Pulsa “Usar mi ubicación” para viajar a tu posición e iniciar la simulación.');
  hideLoading();
}
function globePoint(lat, lon, r){
  const phi=(90-lat)*Math.PI/180, theta=(lon+180)*Math.PI/180;
  return new THREE.Vector3(-r*Math.sin(phi)*Math.cos(theta), r*Math.cos(phi), r*Math.sin(phi)*Math.sin(theta));
}

function crearDron(){
  const g = new THREE.Group(); const escala = visual.drone_scale || 2.2; g.scale.setScalar(escala);
  const matBody = new THREE.MeshStandardMaterial({color:0x20242c, roughness:.45, metalness:.35});
  const matRed = new THREE.MeshStandardMaterial({color:0xff3030, emissive:0x220000});
  const matBlue = new THREE.MeshStandardMaterial({color:0x2065ff, emissive:0x000822});
  const matProp = new THREE.MeshStandardMaterial({color:0x111111, roughness:.2, metalness:.5, transparent:true, opacity:.72});
  const body = new THREE.Mesh(new THREE.BoxGeometry(2.6,.35,1.4), matBody); g.add(body);
  const cabin = new THREE.Mesh(new THREE.SphereGeometry(.55, 24, 12), new THREE.MeshStandardMaterial({color:0x00d4ff, transparent:true, opacity:.8})); cabin.scale.set(1.2,.35,.8); cabin.position.y=.35; g.add(cabin);
  const armGeom = new THREE.BoxGeometry(5.8,.12,.16); const arm1 = new THREE.Mesh(armGeom, matBody); arm1.rotation.y = Math.PI/4; g.add(arm1); const arm2 = new THREE.Mesh(armGeom, matBody); arm2.rotation.y = -Math.PI/4; g.add(arm2);
  [[2,0,2],[-2,0,2],[2,0,-2],[-2,0,-2]].forEach((p, idx)=>{
    const motor = new THREE.Mesh(new THREE.CylinderGeometry(.28,.28,.18,24), idx<2?matRed:matBlue); motor.position.set(p[0],.05,p[2]); g.add(motor);
    const propGroup = new THREE.Group(); propGroup.position.set(p[0],.22,p[2]);
    propGroup.add(new THREE.Mesh(new THREE.BoxGeometry(1.55,.035,.16), matProp)); propGroup.add(new THREE.Mesh(new THREE.BoxGeometry(.16,.035,1.55), matProp)); g.add(propGroup); helices.push(propGroup);
    const disk = new THREE.Mesh(new THREE.CircleGeometry(.85,48), new THREE.MeshBasicMaterial({color:0x77ddff, transparent:true, opacity:.16, side:THREE.DoubleSide})); disk.rotation.x=-Math.PI/2; disk.position.set(p[0],.24,p[2]); g.add(disk);
  });
  const nariz = new THREE.Mesh(new THREE.ConeGeometry(.35,.8,24), new THREE.MeshStandardMaterial({color:0xffa000})); nariz.rotation.z=-Math.PI/2; nariz.position.x=1.65; g.add(nariz);
  return g;
}

function onResize(){ camara.aspect = innerWidth/innerHeight; camara.updateProjectionMatrix(); render.setSize(innerWidth, innerHeight); if(map2d) setTimeout(()=>map2d.invalidateSize(),50); }
function lonLatToTile(lon, lat, zoom){ const latRad=lat*Math.PI/180, n=2**zoom; return {x:Math.floor((lon+180)/360*n), y:Math.floor((1-Math.asinh(Math.tan(latRad))/Math.PI)/2*n)}; }
function tileToLonLat(x,y,z){ const n=2**z; const lon=x/n*360-180; const latRad=Math.atan(Math.sinh(Math.PI*(1-2*y/n))); return {lon, lat:latRad*180/Math.PI}; }
function metersPerPixel(lat, zoom){ return 156543.03392*Math.cos(lat*Math.PI/180)/(2**zoom); }
function gpsToLocal(lat, lon, origin){ const R=6378137.0; const dLat=(lat-origin.latitude)*Math.PI/180; const dLon=(lon-origin.longitude)*Math.PI/180; return {x:dLon*R*Math.cos(origin.latitude*Math.PI/180), y:dLat*R}; }

function crearTerreno(origin){
  terrenoGrupo.clear();
  const zoom = visual.map_zoom || 17, radius = visual.map_tiles_radius || 2;
  const center = lonLatToTile(origin.longitude, origin.latitude, zoom); const loader = new THREE.TextureLoader(); loader.setCrossOrigin('anonymous');
  const mpp = metersPerPixel(origin.latitude, zoom); const tileMeters = 256*mpp;
  for(let dx=-radius; dx<=radius; dx++) for(let dy=-radius; dy<=radius; dy++){
    const tx=center.x+dx, ty=center.y+dy; const nw=tileToLonLat(tx,ty,zoom); const se=tileToLonLat(tx+1,ty+1,zoom); const mid={lat:(nw.lat+se.lat)/2, lon:(nw.lon+se.lon)/2}; const local=gpsToLocal(mid.lat, mid.lon, origin);
    const geom = new THREE.PlaneGeometry(tileMeters, tileMeters, 1, 1);
    const mesh = new THREE.Mesh(geom, new THREE.MeshBasicMaterial({color:0x384d38, side:THREE.DoubleSide})); mesh.rotation.x=-Math.PI/2; mesh.position.set(local.x, -0.02, local.y); terrenoGrupo.add(mesh);
    loader.load(providers[currentTileProvider](zoom,tx,ty), tex=>{ tex.colorSpace=THREE.SRGBColorSpace; mesh.material.map=tex; mesh.material.needsUpdate=true; }, undefined, ()=>{});
  }
  const base = new THREE.Mesh(new THREE.PlaneGeometry(tileMeters*(radius*2+1), tileMeters*(radius*2+1)), new THREE.MeshBasicMaterial({color:0x263629, side:THREE.DoubleSide})); base.rotation.x=-Math.PI/2; base.position.y=-0.06; terrenoGrupo.add(base);
}

function crearLinea(points, color){ return new THREE.Line(new THREE.BufferGeometry().setFromPoints(points), new THREE.LineBasicMaterial({ color })); }
function buildSceneData(){
  [lineaTotal,lineaRecorrida,marcadorInicio,marcadorFin].forEach(o=>{if(o) escena.remove(o);});
  const altScale = visual.altitude_scale || 10; const vecs = puntos.map(p => new THREE.Vector3(p.x, p.z*altScale + 1, p.y));
  lineaTotal = crearLinea(vecs, 0x00e5ff); escena.add(lineaTotal);
  const recGeom = new THREE.BufferGeometry().setFromPoints(vecs); recGeom.setDrawRange(0,1); lineaRecorrida = new THREE.Line(recGeom, new THREE.LineBasicMaterial({color:0xffb000})); escena.add(lineaRecorrida);
  marcadorInicio = new THREE.Mesh(new THREE.SphereGeometry(0.35, 12, 8), new THREE.MeshStandardMaterial({color:0x00ff44, emissive:0x003300})); marcadorInicio.position.copy(vecs[0]); escena.add(marcadorInicio);
  marcadorFin = new THREE.Mesh(new THREE.SphereGeometry(0.35, 12, 8), new THREE.MeshStandardMaterial({color:0xff2222, emissive:0x330000})); marcadorFin.position.copy(vecs[vecs.length-1]); escena.add(marcadorFin);
}

function initMap2D(){
  if(typeof L === 'undefined') return;
  if(map2d) return;
  map2d = L.map('map2d', { zoomControl:true, preferCanvas:false, worldCopyJump:false, zoomSnap:0.25, zoomDelta:0.5 });
  layer2d = leafletProviders[currentTileProvider](); layer2d.addTo(map2d);
  map2d.setView([20, -100], 3);
}
function set2DLayer(){ if(!map2d || typeof L==='undefined') return; if(layer2d) map2d.removeLayer(layer2d); layer2d=leafletProviders[currentTileProvider](); layer2d.addTo(map2d); }
function setViewMode(mode){
  viewMode = mode;
  document.body.classList.toggle('view2d', mode === '2d');
  $('btn3D').classList.toggle('active', mode === '3d');
  $('btn2D').classList.toggle('active', mode === '2d');

  const threeCanvas = document.getElementById('threeCanvas');
  if (threeCanvas) threeCanvas.style.display = (mode === '2d') ? 'none' : 'block';

  if (mode === '2d') {
    initMap2D();
    setTimeout(() => {
      map2d.invalidateSize(true);
      if (telemetry && puntos.length) {
        fit2D(false);
        const p = sampleAt(simTime) || puntos[0];
        if (p && drone2d) {
          drone2d.setLatLng([p.lat, p.lon]);
          if (follow) map2d.panTo([p.lat, p.lon], { animate:false });
        }
      } else {
        map2d.setView([20.5, -100.13], 13);
      }
    }, 250);
  }

  if (mode === '3d') {
    if (threeCanvas) threeCanvas.style.display = 'block';
    controles.syncFromCamera();
  }
}
function droneIcon(angle=0){ return L.divIcon({ className:'', html:`<div class="drone2d" style="transform: rotate(${angle}deg);">✈️</div>`, iconSize:[32,32], iconAnchor:[16,16] }); }
function pointIcon(cls){ return L.divIcon({ className:'', html:`<div class="smallPoint ${cls}"></div>`, iconSize:[8,8], iconAnchor:[4,4] }); }
function buildMap2D(){
  if(typeof L==='undefined') return; initMap2D(); [path2d,traveled2d,drone2d,start2d,end2d,origin2d].forEach(o=>{ if(o) map2d.removeLayer(o); });
  const latlngs = puntos.map(p=>[p.lat,p.lon]);
  path2d = L.polyline(latlngs, {color:'#00e5ff', weight:3, opacity:.80, interactive:false}).addTo(map2d);
  traveled2d = L.polyline([], {color:'#ffb000', weight:4, opacity:.98, interactive:false}).addTo(map2d);
  start2d = L.marker(latlngs[0], {icon:pointIcon('smallStart'), zIndexOffset:1}).addTo(map2d).bindTooltip('INICIO');
  end2d = L.marker(latlngs[latlngs.length-1], {icon:pointIcon('smallEnd'), zIndexOffset:1}).addTo(map2d).bindTooltip('FIN');
  origin2d = L.circleMarker([telemetry.origin.latitude, telemetry.origin.longitude], {radius:4, color:'#fff', fillColor:'#1976d2', fillOpacity:1, weight:1}).addTo(map2d).bindTooltip('Ubicación / origen');
  drone2d = L.marker(latlngs[0], {icon:droneIcon(0), zIndexOffset:1000}).addTo(map2d);
  fit2D(false);
}
function fit2D(animated=true){
  if(!map2d || !puntos.length) return;
  const latlngs = puntos.map(p => [p.lat, p.lon]);
  const b = L.latLngBounds(latlngs);
  const center = b.getCenter();

  // Si la trayectoria es muy pequeña, Leaflet intenta acercarse demasiado y se ve como un solo bloque.
  // Este radio mínimo mantiene contexto satelital alrededor del vuelo.
  const minMeters = 220;
  const metersLat = Math.abs(b.getNorth() - b.getSouth()) * 111320;
  const metersLon = Math.abs(b.getEast() - b.getWest()) * 111320 * Math.cos(center.lat * Math.PI / 180);

  if (metersLat < minMeters && metersLon < minMeters) {
    const dLat = (minMeters / 111320) / 2;
    const dLon = (minMeters / (111320 * Math.cos(center.lat * Math.PI / 180))) / 2;
    const expanded = L.latLngBounds([center.lat - dLat, center.lng - dLon], [center.lat + dLat, center.lng + dLon]);
    map2d.fitBounds(expanded, { animate:animated, duration:1.0, maxZoom:18 });
  } else if (b.isValid()) {
    map2d.fitBounds(b.pad(0.35), { animate:animated, duration:1.0, maxZoom:18 });
  }
}

async function obtenerConfig(){ const res=await fetch('/api/config'); return await res.json(); }
async function cargarTelemetriaConOrigin(origin){
  showLoading('Leyendo CSV y preparando misión...');
  const url = `/api/telemetry?lat=${encodeURIComponent(origin.latitude)}&lon=${encodeURIComponent(origin.longitude)}&alt=${encodeURIComponent(origin.altitude_m||0)}`;
  const res = await fetch(url); telemetry = await res.json(); puntos = telemetry.points; visual = telemetry.visual || visual;
  if(mundoGrupo) { escena.remove(mundoGrupo); mundoGrupo=null; }
  crearTerreno(telemetry.origin);
  escena.remove(dron); helices=[]; dron=crearDron(); dron.visible=true; escena.add(dron);
  buildSceneData(); buildMap2D();
  simTime=0; playing=false; follow=true; updateFollowButton();
  $('pts').textContent = `0/${puntos.length}`;
  setStatus(`Origen: ${telemetry.origin.latitude.toFixed(7)}, ${telemetry.origin.longitude.toFixed(7)}. Traslado a ubicación actual y luego inicia la simulación.`);
  prepararVueloCamara();
  hideLoading();
}

function prepararVueloCamara(){
  const p0 = sampleAt(0); if(!p0) return;
  const target = new THREE.Vector3(p0.x, p0.z*(visual.altitude_scale||10)+1, p0.y);
  dron.position.copy(target);
  const startPos = camara.position.clone(); const startTarget = controles.target.clone();
  const endPos = new THREE.Vector3(target.x - 70, target.y + 85, target.z + 100);
  flyToMission = { t0: performance.now(), duration: 2800, startPos, startTarget, endPos, endTarget: target.clone() };
}
function easeInOut(t){ return t<.5 ? 2*t*t : 1-Math.pow(-2*t+2,2)/2; }
function updateCameraFly(){
  if(!flyToMission) return;
  const f = Math.min(1, (performance.now()-flyToMission.t0)/flyToMission.duration); const e=easeInOut(f);
  camara.position.lerpVectors(flyToMission.startPos, flyToMission.endPos, e);
  controles.target.lerpVectors(flyToMission.startTarget, flyToMission.endTarget, e);
  if(f>=1){ flyToMission=null; controles.syncFromCamera(); playing=true; setStatus('Simulación iniciada desde tu ubicación actual. Puedes cambiar entre Vista 3D y Vista 2D.'); }
}

function pedirUbicacion(){
  showLoading('Solicitando ubicación actual...'); setStatus('Solicitando ubicación actual del navegador...');
  if(!navigator.geolocation){ setStatus('Tu navegador no soporta geolocalización. Uso origen de config.json.'); usarFallback(); return; }
  navigator.geolocation.getCurrentPosition(pos=>{
    const c=pos.coords; cargarTelemetriaConOrigin({ latitude:c.latitude, longitude:c.longitude, altitude_m:c.altitude || 0 });
  }, err=>{ setStatus('No se pudo usar ubicación actual. Uso fallback de config.json. Motivo: ' + err.message); usarFallback(); }, { enableHighAccuracy:true, timeout:12000, maximumAge:30000 });
}
async function usarFallback(){ const cfg=await obtenerConfig(); const o=cfg.fallback_origin || {latitude:20.5888, longitude:-100.3899, altitude_m:1900}; cargarTelemetriaConOrigin(o); }

function sampleAt(time){
  if(!puntos.length) return null; const dur=puntos[puntos.length-1].t;
  if(time<=0) return {...puntos[0], idx:0}; if(time>=dur) return {...puntos[puntos.length-1], idx:puntos.length-1};
  let lo=0, hi=puntos.length-1; while(hi-lo>1){ const mid=(lo+hi)>>1; if(puntos[mid].t<time) lo=mid; else hi=mid; }
  const a=puntos[lo], b=puntos[hi], f=(time-a.t)/Math.max(1e-9,b.t-a.t), lerp=(u,v)=>u+(v-u)*f;
  return {idx:hi, t:time, x:lerp(a.x,b.x), y:lerp(a.y,b.y), z:lerp(a.z,b.z), lat:lerp(a.lat,b.lat), lon:lerp(a.lon,b.lon), alt:lerp(a.alt,b.alt), roll:lerp(a.roll,b.roll), pitch:lerp(a.pitch,b.pitch), yaw:lerp(a.yaw,b.yaw)};
}
function updateDrone(p){
  const altScale = visual.altitude_scale || 10;
  dron.position.set(p.x, p.z*altScale + 1, p.y);
  dron.rotation.set(THREE.MathUtils.degToRad(p.pitch), THREE.MathUtils.degToRad(-p.yaw), THREE.MathUtils.degToRad(-p.roll), 'YXZ');
  helices.forEach((h,i)=>{ h.rotation.y += (i%2? -1:1) * 1.4 * Math.max(speed,.3); });
  $('t').textContent = `${p.t.toFixed(2)} s`; $('alt').textContent = `${(p.alt - telemetry.origin.altitude_m).toFixed(2)} m`; $('lat').textContent = p.lat.toFixed(7); $('lon').textContent = p.lon.toFixed(7); $('roll').textContent = `${p.roll.toFixed(2)}°`; $('pitch').textContent = `${p.pitch.toFixed(2)}°`; $('yaw').textContent = `${p.yaw.toFixed(2)}°`; $('pts').textContent = `${p.idx}/${puntos.length}`;
  if(lineaRecorrida && lineaRecorrida.geometry) lineaRecorrida.geometry.setDrawRange(0, Math.max(2,p.idx));
  if(map2d && drone2d && traveled2d){
    const latlng=[p.lat,p.lon]; drone2d.setLatLng(latlng); drone2d.setIcon(droneIcon(p.yaw || 0));
    if(p.idx % 3 === 0) traveled2d.setLatLngs(puntos.slice(0, Math.max(2,p.idx)).map(q=>[q.lat,q.lon]));
    if(follow && viewMode==='2d') {
      const currentZoom = map2d.getZoom() || 17;
      map2d.setView(latlng, currentZoom, { animate:false });
    }
  }
  if(follow && viewMode==='3d' && !flyToMission){
    const target = dron.position.clone(); const desired = new THREE.Vector3(target.x - 45, target.y + 38, target.z + 60);
    camara.position.lerp(desired, 0.06); controles.target.lerp(target, 0.12);
  }
}
function updateFollowButton(){ $('btnFollow').textContent = ` Follow: ${follow?'ON':'OFF'}`; }
function animate(){
  requestAnimationFrame(animate); const now=performance.now(), dt=(now-lastClock)/1000; lastClock=now;
  if(mundoGrupo) mundoGrupo.rotation.y += dt*0.035;
  updateCameraFly();
  if(playing && puntos.length){ simTime += dt*speed; const dur=puntos[puntos.length-1].t; if(simTime>dur){ simTime=dur; playing=false; } }
  const p=sampleAt(simTime); if(p) updateDrone(p);
  controles.update(); render.render(escena, camara);
}

window.addEventListener('DOMContentLoaded', async ()=>{
  try{
    if(typeof THREE === 'undefined'){ $('loading').textContent='No cargó Three.js. Revisa conexión a internet o CDN.'; return; }
    initThree(); initMap2D(); setViewMode('3d');
    $('btnPlay').onclick = ()=>{ if(puntos.length) playing=true; else setStatus('Primero pulsa “Usar mi ubicación” para cargar la misión.'); };
    $('btnPause').onclick = ()=> playing=false;
    $('btnReset').onclick = ()=>{ simTime=0; playing=false; prepararVueloCamara(); };
    $('btnFollow').onclick = ()=>{ follow=!follow; updateFollowButton(); };
    $('btnLocation').onclick = pedirUbicacion;
    $('btn3D').onclick = ()=>setViewMode('3d'); $('btn2D').onclick = ()=>setViewMode('2d');
    $('speed').oninput = e=>{ speed=parseFloat(e.target.value); $('speedVal').textContent=speed.toFixed(1)+'x'; };
    $('mapSelect').value='satellite'; currentTileProvider='satellite';
    $('mapSelect').onchange = e=>{ currentTileProvider=e.target.value; set2DLayer(); if(telemetry) crearTerreno(telemetry.origin); };
    updateFollowButton(); animate();
  }catch(err){ console.error(err); showLoading('Error al iniciar: '+err.message); setStatus('Error de JavaScript. Abre F12 → Console para ver detalle.'); }
});
