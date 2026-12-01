%% validacion_test_compare.m
%
% Compara "Mi propio 6DOF" (bloque personalizado) contra el bloque
% "6DOF (Euler Angles)" del Aerospace Toolbox dentro del modelo
% validacion.slx, usando RMSE y error máximo por eje.
%
% CABLEADO DEL MODELO (confirmado del diagrama):
%   Entradas compartidas (From Workspace, alimentan AMBOS bloques):
%       forces   -> F / F_xyz   [N]     (vector 3, variable en tiempo)
%       moments  -> M / M_xyz   [N*m]   (vector 3, variable en tiempo)
%   Entradas solo del bloque propio (From Workspace, renombradas _ws):
%       mass_ws, I_ws, pos0_ws, vel0_ws, euler0_ws, omega0_ws
%   Parámetros de máscara del bloque Aerospace (variables planas):
%       mass, I, pos0, vel0, euler0, omega0
%   Salidas (To Workspace):
%       my_Ve, my_Xe, my_Euler, my_Vb, my_Wb   (bloque propio)
%       mat_Ve, mat_Xe, mat_Euler, mat_Vb, mat_Wb (bloque Aerospace)
%
% DIAGNÓSTICO DEL ERROR OBSERVADO:
%   El error solo aparece cuando SIMULTÁNEAMENTE F≠0 y ω_b≠0.
%   Esto apunta al término de producto cruzado en Traslacional_Dynamics:
%       CORRECTO:  V_dot = F/m - cross(omega_b, V_b)
%       ERROR:     V_dot = F/m + cross(omega_b, V_b)   <- signo invertido
%                  V_dot = F/m - cross(V_b, omega_b)   <- orden invertido
%
% Ejecutar como SCRIPT desde la carpeta que contiene validacion.slx.

clear; clc; close all;

mdl = 'validacion';
load_system(mdl);

%% -----------------------------------------------------------------
%  0. DETECCIÓN Y CORRECCIÓN DE COLISIONES DE NOMBRES
%  -----------------------------------------------------------------
fwBlocks = find_system(mdl, 'BlockType', 'FromWorkspace');
fprintf('Bloques From Workspace encontrados (%d):\n', numel(fwBlocks));
for i = 1:numel(fwBlocks)
    vn = get_param(fwBlocks{i}, 'VariableName');
    fprintf('  %-45s -> %s\n', fwBlocks{i}, vn);
end

% Renombrar variables que colisionan entre puerto y parámetro de máscara
renameFromWorkspaceVar(mdl, 'mass',   'mass_ws');
renameFromWorkspaceVar(mdl, 'I',      'I_ws');
renameFromWorkspaceVar(mdl, 'pos0',   'pos0_ws');
renameFromWorkspaceVar(mdl, 'vel0',   'vel0_ws');
renameFromWorkspaceVar(mdl, 'euler0', 'euler0_ws');
renameFromWorkspaceVar(mdl, 'omega0', 'omega0_ws');

% Variable de tiempo de muestreo requerida por los bloques del modelo
Ts = 0.01;
assignin('base','Ts',Ts);

%% -----------------------------------------------------------------
%  1. DEFINICIÓN DE CASOS DE PRUEBA
%  -----------------------------------------------------------------
% Campos requeridos por caso:
%   .nombre, .Tstop, .masa, .I (3x3), .pos0, .vel0, .euler0, .omega0,
%   .fuerzasFcn(t)->[Fx Fy Fz],  .momentosFcn(t)->[Mx My Mz]

casos = struct([]);

% --- Pruebas de REFERENCIA (deben dar error ≈ 0 siempre) ----------

casos(1).nombre      = 'P01_reposo_total';
casos(1).Tstop       = 10;
casos(1).masa        = 1.5;
casos(1).I           = diag([0.02 0.02 0.04]);
casos(1).pos0        = [0 0 -100];
casos(1).vel0        = [0 0 0];
casos(1).euler0      = [0 0 0];
casos(1).omega0      = [0 0 0];
casos(1).fuerzasFcn  = @(t) [0 0 0];
casos(1).momentosFcn = @(t) [0 0 0];

casos(2).nombre      = 'P02_empuje_puro_sin_rotacion';
casos(2).Tstop       = 10;
casos(2).masa        = 1.5;
casos(2).I           = diag([0.02 0.02 0.04]);
casos(2).pos0        = [0 0 -100];
casos(2).vel0        = [0 0 0];
casos(2).euler0      = [0 0 0];
casos(2).omega0      = [0 0 0];
casos(2).fuerzasFcn  = @(t) [5 0 0];
casos(2).momentosFcn = @(t) [0 0 0];

casos(3).nombre      = 'P03_momento_puro_sin_fuerza';
casos(3).Tstop       = 10;
casos(3).masa        = 1.5;
casos(3).I           = diag([0.02 0.02 0.04]);
casos(3).pos0        = [0 0 0];
casos(3).vel0        = [0 0 0];
casos(3).euler0      = [0 0 0];
casos(3).omega0      = [0 0 0];
casos(3).fuerzasFcn  = @(t) [0 0 0];
casos(3).momentosFcn = @(t) [0.05 0 0];

% --- Pruebas DIAGNÓSTICO del producto cruzado ω×V_b ---------------
% El error DEBE aparecer si cross(ω,V) tiene signo incorrecto.

casos(4).nombre      = 'D01_alabeo_con_empuje_x';
casos(4).Tstop       = 8;
casos(4).masa        = 1.5;
casos(4).I           = diag([0.02 0.02 0.04]);
casos(4).pos0        = [0 0 -100];
casos(4).vel0        = [0 0 0];
casos(4).euler0      = [0 0 0];
casos(4).omega0      = [0 0 0];
casos(4).fuerzasFcn  = @(t) [5 0 0];
casos(4).momentosFcn = @(t) [0.1 0 0];   % alabeo + empuje en x

casos(5).nombre      = 'D02_cabeceo_con_empuje_x';
casos(5).Tstop       = 8;
casos(5).masa        = 1.5;
casos(5).I           = diag([0.02 0.02 0.04]);
casos(5).pos0        = [0 0 -100];
casos(5).vel0        = [0 0 0];
casos(5).euler0      = [0 0 0];
casos(5).omega0      = [0 0 0];
casos(5).fuerzasFcn  = @(t) [5 0 0];
casos(5).momentosFcn = @(t) [0 0.1 0];   % cabeceo + empuje en x

casos(6).nombre      = 'D03_guinada_con_empuje_lateral';
casos(6).Tstop       = 8;
casos(6).masa        = 1.5;
casos(6).I           = diag([0.02 0.02 0.04]);
casos(6).pos0        = [0 0 -100];
casos(6).vel0        = [0 0 0];
casos(6).euler0      = [0 0 0];
casos(6).omega0      = [0 0 0];
casos(6).fuerzasFcn  = @(t) [0 3 0];
casos(6).momentosFcn = @(t) [0 0 0.1];   % guiñada + empuje lateral

casos(7).nombre      = 'D04_euler0_nonzero_sin_fuerza';
casos(7).Tstop       = 10;
casos(7).masa        = 1.5;
casos(7).I           = diag([0.02 0.02 0.04]);
casos(7).pos0        = [0 0 -100];
casos(7).vel0        = [0 0 0];
casos(7).euler0      = deg2rad([30 -15 45]);   % actitud inicial grande
casos(7).omega0      = [0 0 0];
casos(7).fuerzasFcn  = @(t) [0 0 0];
casos(7).momentosFcn = @(t) [0 0 0];   % solo actitud, sin fuerza

casos(8).nombre      = 'D05_euler0_nonzero_con_fuerza';
casos(8).Tstop       = 10;
casos(8).masa        = 1.5;
casos(8).I           = diag([0.02 0.02 0.04]);
casos(8).pos0        = [0 0 -100];
casos(8).vel0        = [0 0 0];
casos(8).euler0      = deg2rad([30 -15 45]);   % misma actitud que D04
casos(8).omega0      = [0 0 0];
casos(8).fuerzasFcn  = @(t) [5 0 0];
casos(8).momentosFcn = @(t) [0 0 0];   % fuerza sola, sin momento

% --- Pruebas GENERALES con condiciones más realistas ---------------

casos(9).nombre      = 'G01_condiciones_iniciales_combinadas';
casos(9).Tstop       = 10;
casos(9).masa        = 2.0;
casos(9).I           = [0.03 0 0.001; 0 0.035 0; 0.001 0 0.05];
casos(9).pos0        = [10 5 -50];
casos(9).vel0        = [1 0 0];
casos(9).euler0      = deg2rad([5 -3 10]);
casos(9).omega0      = [0 0 0];
casos(9).fuerzasFcn  = @(t) [2 1 -0.5];
casos(9).momentosFcn = @(t) [0.02 -0.01 0.03];

casos(10).nombre      = 'G02_entradas_sinusoidales';
casos(10).Tstop       = 15;
casos(10).masa        = 1.5;
casos(10).I           = diag([0.02 0.02 0.04]);
casos(10).pos0        = [0 0 -100];
casos(10).vel0        = [0 0 0];
casos(10).euler0      = [0 0 0];
casos(10).omega0      = [0 0 0];
casos(10).fuerzasFcn  = @(t) [3*sin(0.5*t) 2*cos(0.3*t) 0.5*sin(0.2*t)];
casos(10).momentosFcn = @(t) [0.03*sin(0.4*t) 0.02*cos(0.6*t) 0.01*sin(0.1*t)];

casos(11).nombre      = 'G03_maniobra_de_viraje';
casos(11).Tstop       = 12;
casos(11).masa        = 2.0;
casos(11).I           = diag([0.05 0.08 0.10]);
casos(11).pos0        = [0 0 -200];
casos(11).vel0        = [10 0 0];
casos(11).euler0      = [0 0 0];
casos(11).omega0      = [0 0 0];
casos(11).fuerzasFcn  = @(t) [0 0 0];
casos(11).momentosFcn = @(t) [0 0 0.2*min(t,3)];  % guiñada creciente

casos(12).nombre      = 'G04_ascenso_con_cabeceo';
casos(12).Tstop       = 10;
casos(12).masa        = 1.8;
casos(12).I           = diag([0.03 0.05 0.06]);
casos(12).pos0        = [0 0 -500];
casos(12).vel0        = [20 0 0];
casos(12).euler0      = [0 0 0];
casos(12).omega0      = [0 0 0];
casos(12).fuerzasFcn  = @(t) [10 0 -5];
casos(12).momentosFcn = @(t) [0 0.05 0];

casos(13).nombre      = 'G05_inercia_alta_giro_rapido';
casos(13).Tstop       = 8;
casos(13).masa        = 5.0;
casos(13).I           = diag([0.2 0.3 0.4]);
casos(13).pos0        = [0 0 -100];
casos(13).vel0        = [5 2 0];
casos(13).euler0      = deg2rad([10 5 -20]);
casos(13).omega0      = [0 0 0];
casos(13).fuerzasFcn  = @(t) [3*cos(t) 2*sin(t) 0];
casos(13).momentosFcn = @(t) [0.5*sin(2*t) 0.3*cos(t) 0.2*sin(0.5*t)];

%% -----------------------------------------------------------------
%  2. EJECUCIÓN DE PRUEBAS
%  -----------------------------------------------------------------
dt = 0.01;

resultados = table();
todosDatos = struct();

for k = 1:numel(casos)
    tc = casos(k);
    fprintf('--- Ejecutando %s ---\n', tc.nombre);

    t = (0:dt:tc.Tstop)';

    F = zeros(numel(t),3);
    M = zeros(numel(t),3);
    for i = 1:numel(t)
        F(i,:) = tc.fuerzasFcn(t(i));
        M(i,:) = tc.momentosFcn(t(i));
    end

    % Entradas compartidas: formato matricial [tiempo, datos]
    forces  = [t, F];
    moments = [t, M];

    % Variables planas para parámetros de máscara del bloque Aerospace
    mass   = tc.masa;
    I      = tc.I;
    pos0   = tc.pos0(:)';
    vel0   = tc.vel0(:)';
    euler0 = tc.euler0(:)';
    omega0 = tc.omega0(:)';

    % Variables con marca temporal para puertos From Workspace del bloque propio
    mass_ws   = constMatrix(tc.masa,    0, tc.Tstop);
    I_ws      = constMatrix3x3(tc.I,    0, tc.Tstop);
    pos0_ws   = constMatrix(tc.pos0,    0, tc.Tstop);
    vel0_ws   = constMatrix(tc.vel0,    0, tc.Tstop);
    euler0_ws = constMatrix(tc.euler0,  0, tc.Tstop);
    omega0_ws = constMatrix(tc.omega0,  0, tc.Tstop);

    % Asignar todo al espacio de trabajo base
    assignin('base','forces',   forces);
    assignin('base','moments',  moments);
    assignin('base','mass',     mass);
    assignin('base','mass_ws',  mass_ws);
    assignin('base','I',        I);
    assignin('base','I_ws',     I_ws);
    assignin('base','pos0',     pos0);
    assignin('base','pos0_ws',  pos0_ws);
    assignin('base','vel0',     vel0);
    assignin('base','vel0_ws',  vel0_ws);
    assignin('base','euler0',   euler0);
    assignin('base','euler0_ws',euler0_ws);
    assignin('base','omega0',   omega0);
    assignin('base','omega0_ws',omega0_ws);

    set_param(mdl, 'StopTime', num2str(tc.Tstop));
    out = sim(mdl);

    % Extraer salidas
    my_Ve    = getSimVar(out, 'my_Ve');
    my_Xe    = getSimVar(out, 'my_Xe');
    my_Euler = getSimVar(out, 'my_Euler');
    my_Vb    = getSimVar(out, 'my_Vb');
    my_Wb    = getSimVar(out, 'my_Wb');
    mat_Ve    = getSimVar(out, 'mat_Ve');
    mat_Xe    = getSimVar(out, 'mat_Xe');
    mat_Euler = getSimVar(out, 'mat_Euler');
    mat_Vb    = getSimVar(out, 'mat_Vb');
    mat_Wb    = getSimVar(out, 'mat_Wb');

    nombresSenal = {'Ve','Xe','Euler','Vb','Wb'};
    misVal  = {my_Ve, my_Xe, my_Euler, my_Vb, my_Wb};
    matVal  = {mat_Ve, mat_Xe, mat_Euler, mat_Vb, mat_Wb};

    testStruct = struct('nombre', tc.nombre);

    for s = 1:numel(nombresSenal)
        [tA, dA] = toTimeData(misVal{s});
        [tB, dB] = toTimeData(matVal{s});
        dB_i = interp1(tB, dB, tA, 'linear', 'extrap');
        err = dA - dB_i;

        rmse_eje   = sqrt(mean(err.^2, 1));
        maxerr_eje = max(abs(err), [], 1);
        rmse_norm  = sqrt(mean(sum(err.^2, 2)));

        fila = table(string(tc.nombre), string(nombresSenal{s}), ...
            rmse_eje(1), rmse_eje(2), rmse_eje(3), ...
            maxerr_eje(1), maxerr_eje(2), maxerr_eje(3), ...
            rmse_norm, ...
            'VariableNames', {'Prueba','Señal', ...
                'RMSE_x','RMSE_y','RMSE_z', ...
                'MaxErr_x','MaxErr_y','MaxErr_z', ...
                'RMSE_norm'});

        resultados = [resultados; fila]; %#ok<AGROW>

        testStruct.(nombresSenal{s}).t   = tA;
        testStruct.(nombresSenal{s}).mi  = dA;
        testStruct.(nombresSenal{s}).mat = dB_i;
        testStruct.(nombresSenal{s}).err = err;
    end

    todosDatos.(tc.nombre) = testStruct;
end

%% -----------------------------------------------------------------
%  3. TABLA RESUMEN
%  -----------------------------------------------------------------
fprintf('\n');
fprintf('╔══════════════════════════════════════════════════════════╗\n');
fprintf('║           RESUMEN DE RMSE Y ERROR MÁXIMO                ║\n');
fprintf('╚══════════════════════════════════════════════════════════╝\n');
disp(resultados);

writetable(resultados, 'validacion_resultados.csv');
fprintf('Resultados completos guardados en validacion_resultados.csv\n');

% Resumen diagnóstico por grupo
fprintf('\n--- DIAGNÓSTICO POR GRUPO ---\n');
grupos = {'P0','D0','G0'};
etiquetas = {'Referencia (deben ser ~0)', 'Diagnóstico (aislan cross product)', 'General'};
for g = 1:numel(grupos)
    idx = startsWith(resultados.Prueba, grupos{g});
    sub = resultados(idx, :);
    fprintf('\n%s [%s]:\n', etiquetas{g}, grupos{g});
    fprintf('  RMSE_norm máximo: %.6g\n', max(sub.RMSE_norm));
end

%% -----------------------------------------------------------------
%  4. GRÁFICAS
%  -----------------------------------------------------------------
nombresSenal = {'Ve','Xe','Euler','Vb','Wb'};
ejesLabel = {'x','y','z'};

for k = 1:numel(casos)
    tc = casos(k);
    td = todosDatos.(tc.nombre);
    figure('Name', tc.nombre, 'Position', [100 100 1200 800]);

    for s = 1:numel(nombresSenal)
        subplot(numel(nombresSenal), 1, s);
        d = td.(nombresSenal{s});
        plot(d.t, d.err(:,1), 'r', d.t, d.err(:,2), 'g', d.t, d.err(:,3), 'b');
        legend(ejesLabel, 'Location','best');
        ylabel(['Error ' nombresSenal{s}]);
        if s == 1
            title(strrep(tc.nombre,'_',' '), 'Interpreter','none');
        end
        if s == numel(nombresSenal)
            xlabel('Tiempo [s]');
        end
        grid on;
    end
end

fprintf('\nListo. %d casos de prueba ejecutados y comparados.\n', numel(casos));

%% ===================================================================
%  FUNCIONES LOCALES
%% ===================================================================
function renameFromWorkspaceVar(mdl, oldName, newName)
    fwBlocks = find_system(mdl, 'BlockType', 'FromWorkspace');
    for i = 1:numel(fwBlocks)
        if strcmp(get_param(fwBlocks{i}, 'VariableName'), oldName)
            set_param(fwBlocks{i}, 'VariableName', newName);
            fprintf('Renombrado %s: "%s" -> "%s"\n', fwBlocks{i}, oldName, newName);
            return;
        end
    end
end

function s = constMatrix3x3(M, t0, t1)
% Formato "estructura con tiempo" para señal 3x3.
% Simulink requiere signals.values de tamaño [3 x 3 x T] (tiempo al final).
    s.time = [t0; t1];
    s.signals.values = cat(3, M, M);
    s.signals.dimensions = [3 3];
end

function m = constMatrix(value, t0, t1)
% Formato matricial [tiempo, datos...] para escalar o vector constante.
    value = value(:)';
    m = [t0, value; t1, value];
end

function val = getSimVar(out, name)
    try val = out.get(name); return; catch; end
    try; val = out.(name);    return; catch; end
    try; val = evalin('base', name); return; catch
        error('No se encontró la variable "%s". Verificar nombres en bloques To Workspace.', name);
    end
end

function [t, data] = toTimeData(val)
    if isa(val, 'timeseries')
        t = val.Time;
        data = val.Data;
        if ndims(data) == 3; data = squeeze(data)'; end
    elseif isstruct(val) && isfield(val,'time') && isfield(val,'signals')
        t = val.time;
        data = val.signals.values;
        if ndims(data) == 3; data = squeeze(data)'; end
    elseif isnumeric(val)
        t = val(:,1);
        data = val(:,2:end);
    else
        error('Formato de salida no reconocido (clase: %s).', class(val));
    end
end