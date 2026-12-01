%% ==========================================================
% init_6dof.m
% Initialization script for the 6DOF Simulink model
% ===========================================================

clearvars;
clc;

%% Simulation Parameters

Ts = 0.01;          % Sample time [s]
Tf = 5;            % Simulation time [s]

%% Vehicle Properties

mass = 2.5;         % Vehicle mass [kg]

I = [0.1147  0       0.0015;
     0       0.0576  0;
     0.0015  0       0.1712];

%% Initial Conditions

% Position in inertial frame [m]
pos0 = [0;
        0;
       -100];

% Velocity in body frame [m/s]
vel0 = [0;
        0;
        0];

% Euler angles [rad]
euler0 = deg2rad([0;
                  0;
                  0]);

% Body angular rates [rad/s]
omega0 = [0;
          0;
          0];

%% Inputs

% Constant forces [N]
forces = [0;
          0;
          0];

% Constant moments [N·m]
moments = [0;
           0;
           0];


%% Load variables into base workspace

assignin('base','Ts',Ts);
assignin('base','Tf',Tf);


assignin('base','mass',mass);
assignin('base','I',I);

assignin('base','pos0',pos0);
assignin('base','vel0',vel0);
assignin('base','euler0',euler0);
assignin('base','omega0',omega0);

assignin('base','forces',forces);
assignin('base','moments',moments);
assignin('base','ForcesMoments',ForcesMoments);

disp('6DOF model initialized successfully.');