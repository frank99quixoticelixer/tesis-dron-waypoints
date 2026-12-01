# Modelo propio de dinámica 6DOF

Este documento describe el bloque **Mi propio 6DOF**, un modelo de cuerpo rígido de seis grados de libertad construido con bloques de Simulink y funciones de MATLAB definidas por el usuario. El modelo se desarrolló originalmente en [simulink-6dof-dynamics](https://github.com/frank99quixoticelixer/simulink-6dof-dynamics) y aquí se integra como parte del sistema completo. Los archivos del bloque están en [`modelo/6dof_propio/`](../modelo/6dof_propio).

![Bloque Mi propio 6DOF](imagenes/bloque_6dof_propio.png)

## Arquitectura

La arquitectura separa **dinámica** y **cinemática**, con integración explícita de los estados y transformaciones entre marcos de referencia. Consta de tres subsistemas:

- **Dinámica traslacional**: movimiento lineal expresado en el marco del cuerpo.
- **Dinámica rotacional**: movimiento angular expresado en el marco del cuerpo.
- **Cinemática**: propagación de la orientación y transformación entre marcos.

Todas las derivadas de estado se integran con bloques *Integrator* de Simulink, de modo que las ecuaciones y el flujo de datos quedan visibles.

### Entradas y salidas del bloque

| Entradas | Salidas |
|---|---|
| `F` fuerzas en el cuerpo [N] | `V_e` velocidad en el marco inercial [m/s] |
| `m` masa [kg] | `X_e` posición en el marco inercial [m] |
| `I` matriz de inercia [kg·m²] | `Euler angles` ángulos de Euler [rad] |
| Posición inicial en el marco inercial | `V_b` velocidad en el cuerpo [m/s] |
| Velocidad lineal inicial en ejes del cuerpo | `W_b` velocidad angular en el cuerpo [rad/s] |
| Orientación angular inicial | `Wb_dot` aceleración angular en el cuerpo |
| Velocidades angulares iniciales del cuerpo | `Rot` matriz de rotación cuerpo → inercial |
| `M` momentos en el cuerpo [N·m] | |

## Dinámica traslacional

Calcula la derivada de la velocidad lineal en el marco del cuerpo, incluyendo el término de Coriolis que resulta del movimiento angular:

$$
\dot{\mathbf{V}}_b = \frac{1}{m}\mathbf{F} - \boldsymbol{\omega}_b \times \mathbf{V}_b
$$

- **F**: fuerza aplicada, en el marco del cuerpo.
- **m**: masa del vehículo.
- **V_b**: velocidad lineal en el marco del cuerpo.
- **ω_b**: velocidad angular en el marco del cuerpo.

Además se calcula la matriz de rotación del marco del cuerpo al inercial a partir de los ángulos de Euler.

```matlab
function V_dot = Traslational_Dynamics(F, V_b, w_b, m, e)

    % Force inputs into a column vector
    F   = F(:);
    V_b = V_b(:);
    w_b = w_b(:);

    % Coriolis effect 
    cross_term = cross(w_b, V_b);

    phi = e(1);
    theta = e(2);
    psi = e(3);

    % --- Rotation Matrix ---
    cpsi = cos(psi); spsi = sin(psi);
    cth = cos(theta); sth = sin(theta);
    cphi = cos(phi); sphi = sin(phi);

    R_eb = [ ...
        cth*cpsi,  sphi*sth*cpsi - cphi*spsi,  cphi*sth*cpsi + sphi*spsi;
        cth*spsi,  sphi*sth*spsi + cphi*cpsi,  cphi*sth*spsi - sphi*cpsi;
        -sth,       sphi*cth,                 cphi*cth ];

    Rot = R_eb

    % Traslational Dynamics
    V_dot = (F / m) - cross_term;

end
```

## Dinámica rotacional

Las ecuaciones de Euler para el cuerpo rígido, expresadas en el marco del cuerpo:

$$
\dot{\boldsymbol{\omega}}_b = \mathbf{I}^{-1}
\left(
\mathbf{M} - \boldsymbol{\omega}_b \times (\mathbf{I}\boldsymbol{\omega}_b)
\right)
$$

- **M**: momento aplicado.
- **I**: matriz de inercia.
- **ω_b**: velocidad angular en el marco del cuerpo.

El producto cruz representa el acoplamiento giroscópico entre los ejes.

```matlab
function w_dot = Rotational_Dynamics(M, w_b, I)

    % Force inputs into a column vector
    M   = M(:);
    w_b = w_b(:);

    % Dot procut for the Inertia term
    Iw_b = I * w_b;

    % Cross product
    cross_term = cross(w_b, Iw_b);

    % Rotational Dynamics op
    w_dot = I \ (M - cross_term);
end
```

## Cinemática

El bloque de cinemática se encarga de:

- Propagar los ángulos de Euler.
- Transformar la velocidad lineal del marco del cuerpo al inercial.
- Calcular la matriz de rotación.

Las razones de cambio de los ángulos de Euler se obtienen con la matriz de transformación estándar:

$$
\dot{\mathbf{e}} = \mathbf{J}(\mathbf{e}) \, \boldsymbol{\omega}_b
$$

La velocidad en el marco inercial es:

$$
\mathbf{V}_e = \mathbf{R}_{eb} \, \mathbf{V}_b
$$

- **e**: vector de ángulos de Euler.
- **J(e)**: matriz de transformación de razones de Euler.
- **ω_b**: velocidad angular en el cuerpo.
- **V_b**: velocidad lineal en el cuerpo.
- **R_eb**: matriz de rotación cuerpo → inercial, calculada directamente de los ángulos de Euler.

```matlab
function [e_dot, V_e, Rot] = Kinematics(w_b, V_b, e)

    % Force inputs into a column vectora
    w_b = w_b(:);
    V_b = V_b(:);
    e   = e(:);

    phi = e(1);
    theta = e(2);
    psi = e(3);

    % --- J Matrix ---
    J_e = [ ...
        1, sin(phi)*tan(theta),  cos(phi)*tan(theta);
        0,      cos(phi),       -sin(phi);
        0, sin(phi)/cos(theta),  cos(phi)/cos(theta) ];

    % Euler Derivation
    e_dot = J_e * w_b;   % → 3x1

    % --- Rotation Matrix ---
    cpsi = cos(psi); spsi = sin(psi);
    cth = cos(theta); sth = sin(theta);
    cphi = cos(phi); sphi = sin(phi);

    R_eb = [ ...
        cth*cpsi,  sphi*sth*cpsi - cphi*spsi,  cphi*sth*cpsi + sphi*spsi;
        cth*spsi,  sphi*sth*spsi + cphi*cpsi,  cphi*sth*spsi - sphi*cpsi;
        -sth,       sphi*cth,                 cphi*cth ];

    Rot = R_eb

    % Inertial rates
    V_e = R_eb * V_b;   % → 3x1

end
```

## Ajuste de los ángulos de Euler

Para evitar deriva numérica y discontinuidades, los ángulos de Euler se llevan al intervalo [−π, π] después de integrar los estados:

$$
\mathbf{e} = \operatorname{atan2}\!\left(\sin(\mathbf{e}),\, \cos(\mathbf{e})\right)
$$

Esto mantiene la orientación acotada y bien definida en simulaciones largas.

## Integración en el lazo de control

El detalle del lazo cerrado, con ganancias y retroalimentación, está en [lazo_de_control.md](lazo_de_control.md). El bloque 6DOF se cierra con el controlador en cascada y el bloque de fuerza y entorno. El controlador recibe el error de posición XYZ, las velocidades VXYZ, los ángulos de Euler y el error de guiñada, y entrega el empuje y los momentos en el cuerpo. El bloque *Force and Environment* convierte el empuje y la orientación en la fuerza `F` en el marco del cuerpo.

| Controlador | Fuerza y entorno |
|---|---|
| ![Controlador](imagenes/bloque_controlador.png) | ![Fuerza y entorno](imagenes/bloque_fuerza_y_entorno.png) |

![Lazo completo](imagenes/lazo_completo.png)

## Validación

Este bloque se validó contra el bloque *6DOF (Euler Angles)* del Aerospace Toolbox; ver [`validacion/`](../validacion).
