/*
 * CONTROL_F3_data.c
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "CONTROL_F3".
 *
 * Model version              : 1.3
 * Simulink Coder version : 25.2 (R2025b) 28-Jul-2025
 * C source code generated on : Fri Jun 19 17:43:33 2026
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "CONTROL_F3.h"

/* Block parameters (default storage) */
P_CONTROL_F3_T CONTROL_F3_P = {
  /* Mask Parameter: PIDController4_D
   * Referenced by: '<S422>/Derivative Gain'
   */
  3.38247908465728,

  /* Mask Parameter: PIDController3_D
   * Referenced by: '<S370>/Derivative Gain'
   */
  0.166053179060341,

  /* Mask Parameter: PIDController1_D
   * Referenced by: '<S212>/Derivative Gain'
   */
  0.184093538369844,

  /* Mask Parameter: PIDController3_D_i
   * Referenced by: '<S264>/Derivative Gain'
   */
  0.390766760528249,

  /* Mask Parameter: PIDController4_D_g
   * Referenced by: '<S316>/Derivative Gain'
   */
  1.54023733080186,

  /* Mask Parameter: PIDController4_D_h
   * Referenced by: '<S157>/Derivative Gain'
   */
  -0.25177727963802,

  /* Mask Parameter: PIDController11_D
   * Referenced by: '<S105>/Derivative Gain'
   */
  0.260153212277331,

  /* Mask Parameter: PIDController1_D_h
   * Referenced by: '<S53>/Derivative Gain'
   */
  1.89766990648851,

  /* Mask Parameter: PIDController1_D_m
   * Referenced by: '<S475>/Derivative Gain'
   */
  -0.793706839985733,

  /* Mask Parameter: PIDController11_I
   * Referenced by: '<S109>/Integral Gain'
   */
  4.87493267322624,

  /* Mask Parameter: PIDController4_I
   * Referenced by: '<S161>/Integral Gain'
   */
  0.0949491146262756,

  /* Mask Parameter: PIDController3_I
   * Referenced by: '<S268>/Integral Gain'
   */
  0.197666984965891,

  /* Mask Parameter: PIDController4_I_k
   * Referenced by: '<S320>/Integral Gain'
   */
  4.68871103162104,

  /* Mask Parameter: PIDController3_I_p
   * Referenced by: '<S374>/Integral Gain'
   */
  0.0248785480925108,

  /* Mask Parameter: PIDController4_InitialCondition
   * Referenced by: '<S424>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController3_InitialCondition
   * Referenced by: '<S372>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController1_InitialCondition
   * Referenced by: '<S214>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController3_InitialConditi_e
   * Referenced by: '<S266>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController4_InitialConditi_d
   * Referenced by: '<S318>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController4_InitialConditi_p
   * Referenced by: '<S159>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController11_InitialConditio
   * Referenced by: '<S107>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController1_InitialConditi_l
   * Referenced by: '<S55>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController1_InitialConditi_i
   * Referenced by: '<S477>/Filter'
   */
  0.0,

  /* Mask Parameter: PIDController3_InitialConditi_n
   * Referenced by: '<S377>/Integrator'
   */
  0.0,

  /* Mask Parameter: PIDController3_InitialConditi_o
   * Referenced by: '<S271>/Integrator'
   */
  0.0,

  /* Mask Parameter: PIDController4_InitialConditi_a
   * Referenced by: '<S323>/Integrator'
   */
  0.0,

  /* Mask Parameter: PIDController4_InitialConditi_g
   * Referenced by: '<S164>/Integrator'
   */
  0.0,

  /* Mask Parameter: PIDController11_InitialCondit_d
   * Referenced by: '<S112>/Integrator'
   */
  0.0,

  /* Mask Parameter: PIDController4_N
   * Referenced by: '<S432>/Filter Coefficient'
   */
  170.143176323647,

  /* Mask Parameter: PIDController3_N
   * Referenced by: '<S380>/Filter Coefficient'
   */
  2.22880340479985,

  /* Mask Parameter: PIDController1_N
   * Referenced by: '<S222>/Filter Coefficient'
   */
  0.635997450912573,

  /* Mask Parameter: PIDController3_N_j
   * Referenced by: '<S274>/Filter Coefficient'
   */
  183.360453752329,

  /* Mask Parameter: PIDController4_N_g
   * Referenced by: '<S326>/Filter Coefficient'
   */
  90.3704236532143,

  /* Mask Parameter: PIDController4_N_l
   * Referenced by: '<S167>/Filter Coefficient'
   */
  2.63385605937397,

  /* Mask Parameter: PIDController11_N
   * Referenced by: '<S115>/Filter Coefficient'
   */
  128.848976058437,

  /* Mask Parameter: PIDController1_N_a
   * Referenced by: '<S63>/Filter Coefficient'
   */
  170.169219208605,

  /* Mask Parameter: PIDController1_N_f
   * Referenced by: '<S485>/Filter Coefficient'
   */
  170.233251187192,

  /* Mask Parameter: PIDController4_P
   * Referenced by: '<S434>/Proportional Gain'
   */
  23.8498454206982,

  /* Mask Parameter: PIDController3_P
   * Referenced by: '<S382>/Proportional Gain'
   */
  0.144355571049602,

  /* Mask Parameter: PIDController1_P
   * Referenced by: '<S224>/Proportional Gain'
   */
  0.479021497690224,

  /* Mask Parameter: PIDController3_P_o
   * Referenced by: '<S276>/Proportional Gain'
   */
  1.23832399010151,

  /* Mask Parameter: PIDController4_P_k
   * Referenced by: '<S328>/Proportional Gain'
   */
  7.97425354764127,

  /* Mask Parameter: PIDController4_P_g
   * Referenced by: '<S169>/Proportional Gain'
   */
  0.672469547059235,

  /* Mask Parameter: PIDController11_P
   * Referenced by: '<S117>/Proportional Gain'
   */
  2.36957749531244,

  /* Mask Parameter: PIDController1_P_p
   * Referenced by: '<S65>/Proportional Gain'
   */
  17.6921756246354,

  /* Mask Parameter: PIDController1_P_p4
   * Referenced by: '<S487>/Proportional Gain'
   */
  -0.910739362276846,

  /* Expression: [0;0;0]
   * Referenced by: '<Root>/Constant2'
   */
  { 0.0, 0.0, 0.0 },

  /* Expression: [0;0;0]
   * Referenced by: '<Root>/Constant13'
   */
  { 0.0, 0.0, 0.0 },

  /* Expression: [0;0;1]
   * Referenced by: '<Root>/Constant1'
   */
  { 0.0, 0.0, 1.0 },

  /* Computed Parameter: Filter_gainval
   * Referenced by: '<S424>/Filter'
   */
  0.01,

  /* Computed Parameter: Integrator_gainval
   * Referenced by: '<S377>/Integrator'
   */
  0.01,

  /* Computed Parameter: Filter_gainval_j
   * Referenced by: '<S372>/Filter'
   */
  0.01,

  /* Expression: .2
   * Referenced by: '<S10>/Constant'
   */
  0.2,

  /* Expression: 9.8
   * Referenced by: '<S10>/Constant1'
   */
  9.8,

  /* Expression: 30
   * Referenced by: '<S10>/Saturation2'
   */
  30.0,

  /* Expression: -30
   * Referenced by: '<S10>/Saturation2'
   */
  -30.0,

  /* Expression: 0
   * Referenced by: '<S2>/Constant5'
   */
  0.0,

  /* Expression: [0;0;-9.81]
   * Referenced by: '<S2>/Constant4'
   */
  { 0.0, 0.0, -9.81 },

  /* Expression: .2
   * Referenced by: '<S2>/Gain'
   */
  0.2,

  /* Expression: -1
   * Referenced by: '<S9>/Gain1'
   */
  -1.0,

  /* Computed Parameter: Filter_gainval_n
   * Referenced by: '<S214>/Filter'
   */
  0.01,

  /* Expression: -1
   * Referenced by: '<S9>/Gain2'
   */
  -1.0,

  /* Computed Parameter: Integrator_gainval_n
   * Referenced by: '<S271>/Integrator'
   */
  0.01,

  /* Computed Parameter: Filter_gainval_f
   * Referenced by: '<S266>/Filter'
   */
  0.01,

  /* Expression: 1.05
   * Referenced by: '<S9>/ angle limit'
   */
  1.05,

  /* Expression: -1.05
   * Referenced by: '<S9>/ angle limit'
   */
  -1.05,

  /* Computed Parameter: Integrator_gainval_p
   * Referenced by: '<S323>/Integrator'
   */
  0.01,

  /* Computed Parameter: Filter_gainval_d
   * Referenced by: '<S318>/Filter'
   */
  0.01,

  /* Expression: 2
   * Referenced by: '<S9>/Torqu limit1'
   */
  2.0,

  /* Expression: -2
   * Referenced by: '<S9>/Torqu limit1'
   */
  -2.0,

  /* Computed Parameter: Integrator_gainval_d
   * Referenced by: '<S164>/Integrator'
   */
  0.01,

  /* Computed Parameter: Filter_gainval_k
   * Referenced by: '<S159>/Filter'
   */
  0.01,

  /* Computed Parameter: Integrator_gainval_e
   * Referenced by: '<S112>/Integrator'
   */
  0.01,

  /* Computed Parameter: Filter_gainval_h
   * Referenced by: '<S107>/Filter'
   */
  0.01,

  /* Expression: 1.05
   * Referenced by: '<S8>/angle limit'
   */
  1.05,

  /* Expression: -1.05
   * Referenced by: '<S8>/angle limit'
   */
  -1.05,

  /* Computed Parameter: Filter_gainval_hv
   * Referenced by: '<S55>/Filter'
   */
  0.01,

  /* Expression: 2
   * Referenced by: '<S8>/Torqu limit'
   */
  2.0,

  /* Expression: -2
   * Referenced by: '<S8>/Torqu limit'
   */
  -2.0,

  /* Computed Parameter: Filter_gainval_a
   * Referenced by: '<S477>/Filter'
   */
  0.01,

  /* Expression: 5
   * Referenced by: '<S11>/Torqu limit'
   */
  5.0,

  /* Expression: -5
   * Referenced by: '<S11>/Torqu limit'
   */
  -5.0,

  /* Expression: .2
   * Referenced by: '<Root>/Constant3'
   */
  0.2,

  /* Expression: [[0.1,0,0];[0,0.1,0];[0,0,0.08]]
   * Referenced by: '<Root>/Constant4'
   */
  { 0.1, 0.0, 0.0, 0.0, 0.1, 0.0, 0.0, 0.0, 0.08 },

  /* Expression: 180/pi
   * Referenced by: '<S7>/Gain'
   */
  57.295779513082323
};
