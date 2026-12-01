/*
 * CONTROL_F3.h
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

#ifndef CONTROL_F3_h_
#define CONTROL_F3_h_
#ifndef CONTROL_F3_COMMON_INCLUDES_
#define CONTROL_F3_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "rt_logging.h"
#include "rt_nonfinite.h"
#include "math.h"
#include "string.h"
#include "asynciocoder_api.hpp"
#include "coder_posix_time.h"
#endif                                 /* CONTROL_F3_COMMON_INCLUDES_ */

#include "CONTROL_F3_types.h"
#include "rtGetInf.h"
#include "rtGetNaN.h"
#include <math.h>
#include <float.h>
#include <string.h>
#include <stddef.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetContStateDisabled
#define rtmGetContStateDisabled(rtm)   ((rtm)->contStateDisabled)
#endif

#ifndef rtmSetContStateDisabled
#define rtmSetContStateDisabled(rtm, val) ((rtm)->contStateDisabled = (val))
#endif

#ifndef rtmGetContStates
#define rtmGetContStates(rtm)          ((rtm)->contStates)
#endif

#ifndef rtmSetContStates
#define rtmSetContStates(rtm, val)     ((rtm)->contStates = (val))
#endif

#ifndef rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag
#define rtmGetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm) ((rtm)->CTOutputIncnstWithState)
#endif

#ifndef rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag
#define rtmSetContTimeOutputInconsistentWithStateAtMajorStepFlag(rtm, val) ((rtm)->CTOutputIncnstWithState = (val))
#endif

#ifndef rtmGetDerivCacheNeedsReset
#define rtmGetDerivCacheNeedsReset(rtm) ((rtm)->derivCacheNeedsReset)
#endif

#ifndef rtmSetDerivCacheNeedsReset
#define rtmSetDerivCacheNeedsReset(rtm, val) ((rtm)->derivCacheNeedsReset = (val))
#endif

#ifndef rtmGetFinalTime
#define rtmGetFinalTime(rtm)           ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetIntgData
#define rtmGetIntgData(rtm)            ((rtm)->intgData)
#endif

#ifndef rtmSetIntgData
#define rtmSetIntgData(rtm, val)       ((rtm)->intgData = (val))
#endif

#ifndef rtmGetOdeDeltaY
#define rtmGetOdeDeltaY(rtm)           ((rtm)->OdeDeltaY)
#endif

#ifndef rtmSetOdeDeltaY
#define rtmSetOdeDeltaY(rtm, val)      ((rtm)->OdeDeltaY = (val))
#endif

#ifndef rtmGetOdeF
#define rtmGetOdeF(rtm)                ((rtm)->odeF)
#endif

#ifndef rtmSetOdeF
#define rtmSetOdeF(rtm, val)           ((rtm)->odeF = (val))
#endif

#ifndef rtmGetOdeX0
#define rtmGetOdeX0(rtm)               ((rtm)->odeX0)
#endif

#ifndef rtmSetOdeX0
#define rtmSetOdeX0(rtm, val)          ((rtm)->odeX0 = (val))
#endif

#ifndef rtmGetPeriodicContStateIndices
#define rtmGetPeriodicContStateIndices(rtm) ((rtm)->periodicContStateIndices)
#endif

#ifndef rtmSetPeriodicContStateIndices
#define rtmSetPeriodicContStateIndices(rtm, val) ((rtm)->periodicContStateIndices = (val))
#endif

#ifndef rtmGetPeriodicContStateRanges
#define rtmGetPeriodicContStateRanges(rtm) ((rtm)->periodicContStateRanges)
#endif

#ifndef rtmSetPeriodicContStateRanges
#define rtmSetPeriodicContStateRanges(rtm, val) ((rtm)->periodicContStateRanges = (val))
#endif

#ifndef rtmGetRTWLogInfo
#define rtmGetRTWLogInfo(rtm)          ((rtm)->rtwLogInfo)
#endif

#ifndef rtmGetZCCacheNeedsReset
#define rtmGetZCCacheNeedsReset(rtm)   ((rtm)->zCCacheNeedsReset)
#endif

#ifndef rtmSetZCCacheNeedsReset
#define rtmSetZCCacheNeedsReset(rtm, val) ((rtm)->zCCacheNeedsReset = (val))
#endif

#ifndef rtmGetdX
#define rtmGetdX(rtm)                  ((rtm)->derivs)
#endif

#ifndef rtmSetdX
#define rtmSetdX(rtm, val)             ((rtm)->derivs = (val))
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   (rtmGetTPtr((rtm))[0])
#endif

#ifndef rtmGetTFinal
#define rtmGetTFinal(rtm)              ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                ((rtm)->Timing.t)
#endif

#ifndef rtmGetTStart
#define rtmGetTStart(rtm)              ((rtm)->Timing.tStart)
#endif

/* Block signals for system '<S1>/MATLAB Function1' */
typedef struct {
  real_T m[9];                         /* '<S1>/MATLAB Function1' */
} B_MATLABFunction1_CONTROL_F3_T;

/* Block signals (default storage) */
typedef struct {
  char_T b_devicePluginPath_data[4097];
  char_T b_devicePluginPath_data_m[4097];
  char_T b_converterPluginPath_data[4097];
  char_T b_devicePluginPath_data_c[4097];
  char_T b_devicePluginPath_data_k[4097];
  char_T b_converterPluginPath_data_c[4097];
  real_T Constant2[3];                 /* '<Root>/Constant2' */
  real_T Constant13[3];                /* '<Root>/Constant13' */
  real_T w_b[3];                       /* '<S3>/Integrator1' */
  real_T Constant1[3];                 /* '<Root>/Constant1' */
  real_T Integrator3[3];               /* '<S3>/Integrator3' */
  real_T ByteUnpack_o1;                /* '<Root>/Byte Unpack' */
  real_T ByteUnpack_o2;                /* '<Root>/Byte Unpack' */
  real_T ByteUnpack_o3;                /* '<Root>/Byte Unpack' */
  real_T Sum4[3];                      /* '<Root>/Sum4' */
  real_T Sum;                          /* '<S438>/Sum' */
  real_T Sum3;                         /* '<S10>/Sum3' */
  real_T Thrust;                       /* '<S10>/Saturation2' */
  real_T Sum_b[3];                     /* '<S2>/Sum' */
  real_T Gain1;                        /* '<S9>/Gain1' */
  real_T Sum_d;                        /* '<S228>/Sum' */
  real_T Sum1;                         /* '<S9>/Sum1' */
  real_T Refphi;                       /* '<S9>/ angle limit' */
  real_T Sum3_f;                       /* '<S9>/Sum3' */
  real_T Torqulimit1;                  /* '<S9>/Torqu limit1' */
  real_T Sum_j;                        /* '<S173>/Sum' */
  real_T Sum2;                         /* '<S8>/Sum2' */
  real_T anglelimit;                   /* '<S8>/angle limit' */
  real_T Sum1_h;                       /* '<S8>/Sum1' */
  real_T Torqulimit;                   /* '<S8>/Torqu limit' */
  real_T Torqulimit_o;                 /* '<S11>/Torqu limit' */
  real_T Gain;                         /* '<S7>/Gain' */
  real_T e_wrapped[3];                 /* '<S3>/MATLAB Function3' */
  real_T e_dot[3];                     /* '<S3>/MATLAB Function2' */
  real_T V_e[3];                       /* '<S3>/MATLAB Function2' */
  real_T Rot[9];                       /* '<S3>/MATLAB Function2' */
  real_T w_dot[3];                     /* '<S3>/MATLAB Function1' */
  real_T V_dot[3];                     /* '<S3>/MATLAB Function' */
  real_T xb;                           /* '<S1>/MATLAB Function' */
  B_MATLABFunction1_CONTROL_F3_T sf_MATLABFunction1_d;/* '<S2>/MATLAB Function1' */
  B_MATLABFunction1_CONTROL_F3_T sf_MATLABFunction1;/* '<S1>/MATLAB Function1' */
} B_CONTROL_F3_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  instrument_system_UDPReceive__T obj; /* '<Root>/UDP Receive1' */
  instrument_system_UDPSend_CON_T obj_g;/* '<Root>/UDP Send3' */
  real_T Filter_DSTATE;                /* '<S424>/Filter' */
  real_T Integrator_DSTATE;            /* '<S377>/Integrator' */
  real_T Filter_DSTATE_d;              /* '<S372>/Filter' */
  real_T Filter_DSTATE_n;              /* '<S214>/Filter' */
  real_T Integrator_DSTATE_p;          /* '<S271>/Integrator' */
  real_T Filter_DSTATE_k;              /* '<S266>/Filter' */
  real_T Integrator_DSTATE_n;          /* '<S323>/Integrator' */
  real_T Filter_DSTATE_j;              /* '<S318>/Filter' */
  real_T Integrator_DSTATE_h;          /* '<S164>/Integrator' */
  real_T Filter_DSTATE_l;              /* '<S159>/Filter' */
  real_T Integrator_DSTATE_m;          /* '<S112>/Integrator' */
  real_T Filter_DSTATE_dh;             /* '<S107>/Filter' */
  real_T Filter_DSTATE_a;              /* '<S55>/Filter' */
  real_T Filter_DSTATE_n5;             /* '<S477>/Filter' */
  real_T freq;                         /* '<Root>/UDP Send3' */
  real_T freq_l;                       /* '<Root>/UDP Receive1' */
  uint8_T pauseState;                  /* '<Root>/UDP Send3' */
  uint8_T pauseState_n;                /* '<Root>/UDP Receive1' */
  boolean_T Integrator2_DWORK1;        /* '<S3>/Integrator2' */
  boolean_T Integrator1_DWORK1;        /* '<S3>/Integrator1' */
  boolean_T Integrator_DWORK1;         /* '<S3>/Integrator' */
  boolean_T Integrator3_DWORK1;        /* '<S3>/Integrator3' */
  boolean_T objisempty;                /* '<Root>/UDP Send3' */
  boolean_T freq_not_empty;            /* '<Root>/UDP Send3' */
  boolean_T pauseState_not_empty;      /* '<Root>/UDP Send3' */
  boolean_T objisempty_l;              /* '<Root>/UDP Receive1' */
  boolean_T freq_not_empty_k;          /* '<Root>/UDP Receive1' */
  boolean_T pauseState_not_empty_f;    /* '<Root>/UDP Receive1' */
} DW_CONTROL_F3_T;

/* Continuous states (default storage) */
typedef struct {
  real_T Integrator2_CSTATE[3];        /* '<S3>/Integrator2' */
  real_T Integrator1_CSTATE[3];        /* '<S3>/Integrator1' */
  real_T Integrator_CSTATE[3];         /* '<S3>/Integrator' */
  real_T Integrator3_CSTATE[3];        /* '<S3>/Integrator3' */
} X_CONTROL_F3_T;

/* State derivatives (default storage) */
typedef struct {
  real_T Integrator2_CSTATE[3];        /* '<S3>/Integrator2' */
  real_T Integrator1_CSTATE[3];        /* '<S3>/Integrator1' */
  real_T Integrator_CSTATE[3];         /* '<S3>/Integrator' */
  real_T Integrator3_CSTATE[3];        /* '<S3>/Integrator3' */
} XDot_CONTROL_F3_T;

/* State disabled  */
typedef struct {
  boolean_T Integrator2_CSTATE[3];     /* '<S3>/Integrator2' */
  boolean_T Integrator1_CSTATE[3];     /* '<S3>/Integrator1' */
  boolean_T Integrator_CSTATE[3];      /* '<S3>/Integrator' */
  boolean_T Integrator3_CSTATE[3];     /* '<S3>/Integrator3' */
} XDis_CONTROL_F3_T;

#ifndef ODE8_INTG
#define ODE8_INTG

/* ODE8 Integration Data */
typedef struct {
  real_T *deltaY;                      /* output diff */
  real_T *f[13];                       /* derivatives */
  real_T *x0;                          /* Initial State */
} ODE8_IntgData;

#endif

/* Parameters (default storage) */
struct P_CONTROL_F3_T_ {
  real_T PIDController4_D;             /* Mask Parameter: PIDController4_D
                                        * Referenced by: '<S422>/Derivative Gain'
                                        */
  real_T PIDController3_D;             /* Mask Parameter: PIDController3_D
                                        * Referenced by: '<S370>/Derivative Gain'
                                        */
  real_T PIDController1_D;             /* Mask Parameter: PIDController1_D
                                        * Referenced by: '<S212>/Derivative Gain'
                                        */
  real_T PIDController3_D_i;           /* Mask Parameter: PIDController3_D_i
                                        * Referenced by: '<S264>/Derivative Gain'
                                        */
  real_T PIDController4_D_g;           /* Mask Parameter: PIDController4_D_g
                                        * Referenced by: '<S316>/Derivative Gain'
                                        */
  real_T PIDController4_D_h;           /* Mask Parameter: PIDController4_D_h
                                        * Referenced by: '<S157>/Derivative Gain'
                                        */
  real_T PIDController11_D;            /* Mask Parameter: PIDController11_D
                                        * Referenced by: '<S105>/Derivative Gain'
                                        */
  real_T PIDController1_D_h;           /* Mask Parameter: PIDController1_D_h
                                        * Referenced by: '<S53>/Derivative Gain'
                                        */
  real_T PIDController1_D_m;           /* Mask Parameter: PIDController1_D_m
                                        * Referenced by: '<S475>/Derivative Gain'
                                        */
  real_T PIDController11_I;            /* Mask Parameter: PIDController11_I
                                        * Referenced by: '<S109>/Integral Gain'
                                        */
  real_T PIDController4_I;             /* Mask Parameter: PIDController4_I
                                        * Referenced by: '<S161>/Integral Gain'
                                        */
  real_T PIDController3_I;             /* Mask Parameter: PIDController3_I
                                        * Referenced by: '<S268>/Integral Gain'
                                        */
  real_T PIDController4_I_k;           /* Mask Parameter: PIDController4_I_k
                                        * Referenced by: '<S320>/Integral Gain'
                                        */
  real_T PIDController3_I_p;           /* Mask Parameter: PIDController3_I_p
                                        * Referenced by: '<S374>/Integral Gain'
                                        */
  real_T PIDController4_InitialCondition;
                              /* Mask Parameter: PIDController4_InitialCondition
                               * Referenced by: '<S424>/Filter'
                               */
  real_T PIDController3_InitialCondition;
                              /* Mask Parameter: PIDController3_InitialCondition
                               * Referenced by: '<S372>/Filter'
                               */
  real_T PIDController1_InitialCondition;
                              /* Mask Parameter: PIDController1_InitialCondition
                               * Referenced by: '<S214>/Filter'
                               */
  real_T PIDController3_InitialConditi_e;
                              /* Mask Parameter: PIDController3_InitialConditi_e
                               * Referenced by: '<S266>/Filter'
                               */
  real_T PIDController4_InitialConditi_d;
                              /* Mask Parameter: PIDController4_InitialConditi_d
                               * Referenced by: '<S318>/Filter'
                               */
  real_T PIDController4_InitialConditi_p;
                              /* Mask Parameter: PIDController4_InitialConditi_p
                               * Referenced by: '<S159>/Filter'
                               */
  real_T PIDController11_InitialConditio;
                              /* Mask Parameter: PIDController11_InitialConditio
                               * Referenced by: '<S107>/Filter'
                               */
  real_T PIDController1_InitialConditi_l;
                              /* Mask Parameter: PIDController1_InitialConditi_l
                               * Referenced by: '<S55>/Filter'
                               */
  real_T PIDController1_InitialConditi_i;
                              /* Mask Parameter: PIDController1_InitialConditi_i
                               * Referenced by: '<S477>/Filter'
                               */
  real_T PIDController3_InitialConditi_n;
                              /* Mask Parameter: PIDController3_InitialConditi_n
                               * Referenced by: '<S377>/Integrator'
                               */
  real_T PIDController3_InitialConditi_o;
                              /* Mask Parameter: PIDController3_InitialConditi_o
                               * Referenced by: '<S271>/Integrator'
                               */
  real_T PIDController4_InitialConditi_a;
                              /* Mask Parameter: PIDController4_InitialConditi_a
                               * Referenced by: '<S323>/Integrator'
                               */
  real_T PIDController4_InitialConditi_g;
                              /* Mask Parameter: PIDController4_InitialConditi_g
                               * Referenced by: '<S164>/Integrator'
                               */
  real_T PIDController11_InitialCondit_d;
                              /* Mask Parameter: PIDController11_InitialCondit_d
                               * Referenced by: '<S112>/Integrator'
                               */
  real_T PIDController4_N;             /* Mask Parameter: PIDController4_N
                                        * Referenced by: '<S432>/Filter Coefficient'
                                        */
  real_T PIDController3_N;             /* Mask Parameter: PIDController3_N
                                        * Referenced by: '<S380>/Filter Coefficient'
                                        */
  real_T PIDController1_N;             /* Mask Parameter: PIDController1_N
                                        * Referenced by: '<S222>/Filter Coefficient'
                                        */
  real_T PIDController3_N_j;           /* Mask Parameter: PIDController3_N_j
                                        * Referenced by: '<S274>/Filter Coefficient'
                                        */
  real_T PIDController4_N_g;           /* Mask Parameter: PIDController4_N_g
                                        * Referenced by: '<S326>/Filter Coefficient'
                                        */
  real_T PIDController4_N_l;           /* Mask Parameter: PIDController4_N_l
                                        * Referenced by: '<S167>/Filter Coefficient'
                                        */
  real_T PIDController11_N;            /* Mask Parameter: PIDController11_N
                                        * Referenced by: '<S115>/Filter Coefficient'
                                        */
  real_T PIDController1_N_a;           /* Mask Parameter: PIDController1_N_a
                                        * Referenced by: '<S63>/Filter Coefficient'
                                        */
  real_T PIDController1_N_f;           /* Mask Parameter: PIDController1_N_f
                                        * Referenced by: '<S485>/Filter Coefficient'
                                        */
  real_T PIDController4_P;             /* Mask Parameter: PIDController4_P
                                        * Referenced by: '<S434>/Proportional Gain'
                                        */
  real_T PIDController3_P;             /* Mask Parameter: PIDController3_P
                                        * Referenced by: '<S382>/Proportional Gain'
                                        */
  real_T PIDController1_P;             /* Mask Parameter: PIDController1_P
                                        * Referenced by: '<S224>/Proportional Gain'
                                        */
  real_T PIDController3_P_o;           /* Mask Parameter: PIDController3_P_o
                                        * Referenced by: '<S276>/Proportional Gain'
                                        */
  real_T PIDController4_P_k;           /* Mask Parameter: PIDController4_P_k
                                        * Referenced by: '<S328>/Proportional Gain'
                                        */
  real_T PIDController4_P_g;           /* Mask Parameter: PIDController4_P_g
                                        * Referenced by: '<S169>/Proportional Gain'
                                        */
  real_T PIDController11_P;            /* Mask Parameter: PIDController11_P
                                        * Referenced by: '<S117>/Proportional Gain'
                                        */
  real_T PIDController1_P_p;           /* Mask Parameter: PIDController1_P_p
                                        * Referenced by: '<S65>/Proportional Gain'
                                        */
  real_T PIDController1_P_p4;          /* Mask Parameter: PIDController1_P_p4
                                        * Referenced by: '<S487>/Proportional Gain'
                                        */
  real_T Constant2_Value[3];           /* Expression: [0;0;0]
                                        * Referenced by: '<Root>/Constant2'
                                        */
  real_T Constant13_Value[3];          /* Expression: [0;0;0]
                                        * Referenced by: '<Root>/Constant13'
                                        */
  real_T Constant1_Value[3];           /* Expression: [0;0;1]
                                        * Referenced by: '<Root>/Constant1'
                                        */
  real_T Filter_gainval;               /* Computed Parameter: Filter_gainval
                                        * Referenced by: '<S424>/Filter'
                                        */
  real_T Integrator_gainval;           /* Computed Parameter: Integrator_gainval
                                        * Referenced by: '<S377>/Integrator'
                                        */
  real_T Filter_gainval_j;             /* Computed Parameter: Filter_gainval_j
                                        * Referenced by: '<S372>/Filter'
                                        */
  real_T Constant_Value;               /* Expression: .2
                                        * Referenced by: '<S10>/Constant'
                                        */
  real_T Constant1_Value_g;            /* Expression: 9.8
                                        * Referenced by: '<S10>/Constant1'
                                        */
  real_T Saturation2_UpperSat;         /* Expression: 30
                                        * Referenced by: '<S10>/Saturation2'
                                        */
  real_T Saturation2_LowerSat;         /* Expression: -30
                                        * Referenced by: '<S10>/Saturation2'
                                        */
  real_T Constant5_Value;              /* Expression: 0
                                        * Referenced by: '<S2>/Constant5'
                                        */
  real_T Constant4_Value[3];           /* Expression: [0;0;-9.81]
                                        * Referenced by: '<S2>/Constant4'
                                        */
  real_T Gain_Gain;                    /* Expression: .2
                                        * Referenced by: '<S2>/Gain'
                                        */
  real_T Gain1_Gain;                   /* Expression: -1
                                        * Referenced by: '<S9>/Gain1'
                                        */
  real_T Filter_gainval_n;             /* Computed Parameter: Filter_gainval_n
                                        * Referenced by: '<S214>/Filter'
                                        */
  real_T Gain2_Gain;                   /* Expression: -1
                                        * Referenced by: '<S9>/Gain2'
                                        */
  real_T Integrator_gainval_n;       /* Computed Parameter: Integrator_gainval_n
                                      * Referenced by: '<S271>/Integrator'
                                      */
  real_T Filter_gainval_f;             /* Computed Parameter: Filter_gainval_f
                                        * Referenced by: '<S266>/Filter'
                                        */
  real_T anglelimit_UpperSat;          /* Expression: 1.05
                                        * Referenced by: '<S9>/ angle limit'
                                        */
  real_T anglelimit_LowerSat;          /* Expression: -1.05
                                        * Referenced by: '<S9>/ angle limit'
                                        */
  real_T Integrator_gainval_p;       /* Computed Parameter: Integrator_gainval_p
                                      * Referenced by: '<S323>/Integrator'
                                      */
  real_T Filter_gainval_d;             /* Computed Parameter: Filter_gainval_d
                                        * Referenced by: '<S318>/Filter'
                                        */
  real_T Torqulimit1_UpperSat;         /* Expression: 2
                                        * Referenced by: '<S9>/Torqu limit1'
                                        */
  real_T Torqulimit1_LowerSat;         /* Expression: -2
                                        * Referenced by: '<S9>/Torqu limit1'
                                        */
  real_T Integrator_gainval_d;       /* Computed Parameter: Integrator_gainval_d
                                      * Referenced by: '<S164>/Integrator'
                                      */
  real_T Filter_gainval_k;             /* Computed Parameter: Filter_gainval_k
                                        * Referenced by: '<S159>/Filter'
                                        */
  real_T Integrator_gainval_e;       /* Computed Parameter: Integrator_gainval_e
                                      * Referenced by: '<S112>/Integrator'
                                      */
  real_T Filter_gainval_h;             /* Computed Parameter: Filter_gainval_h
                                        * Referenced by: '<S107>/Filter'
                                        */
  real_T anglelimit_UpperSat_i;        /* Expression: 1.05
                                        * Referenced by: '<S8>/angle limit'
                                        */
  real_T anglelimit_LowerSat_d;        /* Expression: -1.05
                                        * Referenced by: '<S8>/angle limit'
                                        */
  real_T Filter_gainval_hv;            /* Computed Parameter: Filter_gainval_hv
                                        * Referenced by: '<S55>/Filter'
                                        */
  real_T Torqulimit_UpperSat;          /* Expression: 2
                                        * Referenced by: '<S8>/Torqu limit'
                                        */
  real_T Torqulimit_LowerSat;          /* Expression: -2
                                        * Referenced by: '<S8>/Torqu limit'
                                        */
  real_T Filter_gainval_a;             /* Computed Parameter: Filter_gainval_a
                                        * Referenced by: '<S477>/Filter'
                                        */
  real_T Torqulimit_UpperSat_j;        /* Expression: 5
                                        * Referenced by: '<S11>/Torqu limit'
                                        */
  real_T Torqulimit_LowerSat_e;        /* Expression: -5
                                        * Referenced by: '<S11>/Torqu limit'
                                        */
  real_T Constant3_Value;              /* Expression: .2
                                        * Referenced by: '<Root>/Constant3'
                                        */
  real_T Constant4_Value_e[9];   /* Expression: [[0.1,0,0];[0,0.1,0];[0,0,0.08]]
                                  * Referenced by: '<Root>/Constant4'
                                  */
  real_T Gain_Gain_n;                  /* Expression: 180/pi
                                        * Referenced by: '<S7>/Gain'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_CONTROL_F3_T {
  const char_T *errorStatus;
  RTWLogInfo *rtwLogInfo;
  RTWSolverInfo solverInfo;
  X_CONTROL_F3_T *contStates;
  int_T *periodicContStateIndices;
  real_T *periodicContStateRanges;
  real_T *derivs;
  XDis_CONTROL_F3_T *contStateDisabled;
  boolean_T zCCacheNeedsReset;
  boolean_T derivCacheNeedsReset;
  boolean_T CTOutputIncnstWithState;
  real_T OdeDeltaY[12];
  real_T odeF[13][12];
  real_T odeX0[12];
  ODE8_IntgData intgData;

  /*
   * Sizes:
   * The following substructure contains sizes information
   * for many of the model attributes such as inputs, outputs,
   * dwork, sample times, etc.
   */
  struct {
    int_T numContStates;
    int_T numPeriodicContStates;
    int_T numSampTimes;
  } Sizes;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    uint32_T clockTick1;
    uint32_T clockTickH1;
    boolean_T firstInitCondFlag;
    time_T tStart;
    time_T tFinal;
    SimTimeStep simTimeStep;
    boolean_T stopRequestedFlag;
    time_T *t;
    time_T tArray[2];
  } Timing;
};

/* Block parameters (default storage) */
extern P_CONTROL_F3_T CONTROL_F3_P;

/* Block signals (default storage) */
extern B_CONTROL_F3_T CONTROL_F3_B;

/* Continuous states (default storage) */
extern X_CONTROL_F3_T CONTROL_F3_X;

/* Disabled states (default storage) */
extern XDis_CONTROL_F3_T CONTROL_F3_XDis;

/* Block states (default storage) */
extern DW_CONTROL_F3_T CONTROL_F3_DW;

/* Model entry point functions */
extern void CONTROL_F3_initialize(void);
extern void CONTROL_F3_step(void);
extern void CONTROL_F3_terminate(void);

/* Real-time Model object */
extern RT_MODEL_CONTROL_F3_T *const CONTROL_F3_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'CONTROL_F3'
 * '<S1>'   : 'CONTROL_F3/Controller1'
 * '<S2>'   : 'CONTROL_F3/Force and Environment1'
 * '<S3>'   : 'CONTROL_F3/Mi propio 6DOF'
 * '<S4>'   : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control'
 * '<S5>'   : 'CONTROL_F3/Controller1/MATLAB Function'
 * '<S6>'   : 'CONTROL_F3/Controller1/MATLAB Function1'
 * '<S7>'   : 'CONTROL_F3/Controller1/Radians to Degrees'
 * '<S8>'   : 'CONTROL_F3/Controller1/X controller (current pitch)'
 * '<S9>'   : 'CONTROL_F3/Controller1/Y controller (phi)'
 * '<S10>'  : 'CONTROL_F3/Controller1/Z controller'
 * '<S11>'  : 'CONTROL_F3/Controller1/yaw controller '
 * '<S12>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC'
 * '<S13>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/error feedback'
 * '<S14>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/extended state observer'
 * '<S15>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/input saturation'
 * '<S16>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/rZOH'
 * '<S17>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/yZOH'
 * '<S18>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/error feedback/first order'
 * '<S19>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/extended state observer/discrete time'
 * '<S20>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/input saturation/passthrough'
 * '<S21>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/rZOH/enabled'
 * '<S22>'  : 'CONTROL_F3/Controller1/Active Disturbance Rejection Control/ADRC/yZOH/enabled'
 * '<S23>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1'
 * '<S24>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11'
 * '<S25>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4'
 * '<S26>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Anti-windup'
 * '<S27>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/D Gain'
 * '<S28>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/External Derivative'
 * '<S29>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Filter'
 * '<S30>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Filter ICs'
 * '<S31>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/I Gain'
 * '<S32>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Ideal P Gain'
 * '<S33>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Ideal P Gain Fdbk'
 * '<S34>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Integrator'
 * '<S35>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Integrator ICs'
 * '<S36>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/N Copy'
 * '<S37>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/N Gain'
 * '<S38>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/P Copy'
 * '<S39>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Parallel P Gain'
 * '<S40>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Reset Signal'
 * '<S41>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Saturation'
 * '<S42>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Saturation Fdbk'
 * '<S43>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Sum'
 * '<S44>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Sum Fdbk'
 * '<S45>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Tracking Mode'
 * '<S46>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Tracking Mode Sum'
 * '<S47>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Tsamp - Integral'
 * '<S48>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Tsamp - Ngain'
 * '<S49>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/postSat Signal'
 * '<S50>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/preInt Signal'
 * '<S51>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/preSat Signal'
 * '<S52>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Anti-windup/Disabled'
 * '<S53>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/D Gain/Internal Parameters'
 * '<S54>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/External Derivative/Error'
 * '<S55>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Filter/Disc. Forward Euler Filter'
 * '<S56>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Filter ICs/Internal IC - Filter'
 * '<S57>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/I Gain/Disabled'
 * '<S58>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Ideal P Gain/Passthrough'
 * '<S59>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Ideal P Gain Fdbk/Disabled'
 * '<S60>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Integrator/Disabled'
 * '<S61>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Integrator ICs/Disabled'
 * '<S62>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/N Copy/Disabled'
 * '<S63>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/N Gain/Internal Parameters'
 * '<S64>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/P Copy/Disabled'
 * '<S65>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Parallel P Gain/Internal Parameters'
 * '<S66>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Reset Signal/Disabled'
 * '<S67>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Saturation/Passthrough'
 * '<S68>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Saturation Fdbk/Disabled'
 * '<S69>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Sum/Sum_PD'
 * '<S70>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Sum Fdbk/Disabled'
 * '<S71>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Tracking Mode/Disabled'
 * '<S72>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Tracking Mode Sum/Passthrough'
 * '<S73>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Tsamp - Integral/TsSignalSpecification'
 * '<S74>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/Tsamp - Ngain/Passthrough'
 * '<S75>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/postSat Signal/Forward_Path'
 * '<S76>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/preInt Signal/Internal PreInt'
 * '<S77>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller1/preSat Signal/Forward_Path'
 * '<S78>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Anti-windup'
 * '<S79>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/D Gain'
 * '<S80>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/External Derivative'
 * '<S81>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Filter'
 * '<S82>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Filter ICs'
 * '<S83>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/I Gain'
 * '<S84>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Ideal P Gain'
 * '<S85>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Ideal P Gain Fdbk'
 * '<S86>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Integrator'
 * '<S87>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Integrator ICs'
 * '<S88>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/N Copy'
 * '<S89>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/N Gain'
 * '<S90>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/P Copy'
 * '<S91>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Parallel P Gain'
 * '<S92>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Reset Signal'
 * '<S93>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Saturation'
 * '<S94>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Saturation Fdbk'
 * '<S95>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Sum'
 * '<S96>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Sum Fdbk'
 * '<S97>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Tracking Mode'
 * '<S98>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Tracking Mode Sum'
 * '<S99>'  : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Tsamp - Integral'
 * '<S100>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Tsamp - Ngain'
 * '<S101>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/postSat Signal'
 * '<S102>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/preInt Signal'
 * '<S103>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/preSat Signal'
 * '<S104>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Anti-windup/Passthrough'
 * '<S105>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/D Gain/Internal Parameters'
 * '<S106>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/External Derivative/Error'
 * '<S107>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Filter/Disc. Forward Euler Filter'
 * '<S108>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Filter ICs/Internal IC - Filter'
 * '<S109>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/I Gain/Internal Parameters'
 * '<S110>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Ideal P Gain/Passthrough'
 * '<S111>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Ideal P Gain Fdbk/Disabled'
 * '<S112>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Integrator/Discrete'
 * '<S113>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Integrator ICs/Internal IC'
 * '<S114>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/N Copy/Disabled'
 * '<S115>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/N Gain/Internal Parameters'
 * '<S116>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/P Copy/Disabled'
 * '<S117>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Parallel P Gain/Internal Parameters'
 * '<S118>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Reset Signal/Disabled'
 * '<S119>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Saturation/Passthrough'
 * '<S120>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Saturation Fdbk/Disabled'
 * '<S121>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Sum/Sum_PID'
 * '<S122>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Sum Fdbk/Disabled'
 * '<S123>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Tracking Mode/Disabled'
 * '<S124>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Tracking Mode Sum/Passthrough'
 * '<S125>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Tsamp - Integral/TsSignalSpecification'
 * '<S126>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/Tsamp - Ngain/Passthrough'
 * '<S127>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/postSat Signal/Forward_Path'
 * '<S128>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/preInt Signal/Internal PreInt'
 * '<S129>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller11/preSat Signal/Forward_Path'
 * '<S130>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Anti-windup'
 * '<S131>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/D Gain'
 * '<S132>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/External Derivative'
 * '<S133>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Filter'
 * '<S134>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Filter ICs'
 * '<S135>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/I Gain'
 * '<S136>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Ideal P Gain'
 * '<S137>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Ideal P Gain Fdbk'
 * '<S138>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Integrator'
 * '<S139>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Integrator ICs'
 * '<S140>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/N Copy'
 * '<S141>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/N Gain'
 * '<S142>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/P Copy'
 * '<S143>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Parallel P Gain'
 * '<S144>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Reset Signal'
 * '<S145>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Saturation'
 * '<S146>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Saturation Fdbk'
 * '<S147>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Sum'
 * '<S148>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Sum Fdbk'
 * '<S149>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Tracking Mode'
 * '<S150>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Tracking Mode Sum'
 * '<S151>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Tsamp - Integral'
 * '<S152>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Tsamp - Ngain'
 * '<S153>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/postSat Signal'
 * '<S154>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/preInt Signal'
 * '<S155>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/preSat Signal'
 * '<S156>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Anti-windup/Passthrough'
 * '<S157>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/D Gain/Internal Parameters'
 * '<S158>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/External Derivative/Error'
 * '<S159>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Filter/Disc. Forward Euler Filter'
 * '<S160>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Filter ICs/Internal IC - Filter'
 * '<S161>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/I Gain/Internal Parameters'
 * '<S162>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Ideal P Gain/Passthrough'
 * '<S163>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Ideal P Gain Fdbk/Disabled'
 * '<S164>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Integrator/Discrete'
 * '<S165>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Integrator ICs/Internal IC'
 * '<S166>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/N Copy/Disabled'
 * '<S167>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/N Gain/Internal Parameters'
 * '<S168>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/P Copy/Disabled'
 * '<S169>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Parallel P Gain/Internal Parameters'
 * '<S170>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Reset Signal/Disabled'
 * '<S171>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Saturation/Passthrough'
 * '<S172>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Saturation Fdbk/Disabled'
 * '<S173>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Sum/Sum_PID'
 * '<S174>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Sum Fdbk/Disabled'
 * '<S175>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Tracking Mode/Disabled'
 * '<S176>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Tracking Mode Sum/Passthrough'
 * '<S177>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Tsamp - Integral/TsSignalSpecification'
 * '<S178>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/Tsamp - Ngain/Passthrough'
 * '<S179>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/postSat Signal/Forward_Path'
 * '<S180>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/preInt Signal/Internal PreInt'
 * '<S181>' : 'CONTROL_F3/Controller1/X controller (current pitch)/PID Controller4/preSat Signal/Forward_Path'
 * '<S182>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1'
 * '<S183>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3'
 * '<S184>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4'
 * '<S185>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Anti-windup'
 * '<S186>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/D Gain'
 * '<S187>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/External Derivative'
 * '<S188>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Filter'
 * '<S189>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Filter ICs'
 * '<S190>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/I Gain'
 * '<S191>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Ideal P Gain'
 * '<S192>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Ideal P Gain Fdbk'
 * '<S193>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Integrator'
 * '<S194>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Integrator ICs'
 * '<S195>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/N Copy'
 * '<S196>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/N Gain'
 * '<S197>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/P Copy'
 * '<S198>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Parallel P Gain'
 * '<S199>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Reset Signal'
 * '<S200>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Saturation'
 * '<S201>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Saturation Fdbk'
 * '<S202>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Sum'
 * '<S203>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Sum Fdbk'
 * '<S204>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Tracking Mode'
 * '<S205>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Tracking Mode Sum'
 * '<S206>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Tsamp - Integral'
 * '<S207>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Tsamp - Ngain'
 * '<S208>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/postSat Signal'
 * '<S209>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/preInt Signal'
 * '<S210>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/preSat Signal'
 * '<S211>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Anti-windup/Disabled'
 * '<S212>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/D Gain/Internal Parameters'
 * '<S213>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/External Derivative/Error'
 * '<S214>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Filter/Disc. Forward Euler Filter'
 * '<S215>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Filter ICs/Internal IC - Filter'
 * '<S216>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/I Gain/Disabled'
 * '<S217>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Ideal P Gain/Passthrough'
 * '<S218>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Ideal P Gain Fdbk/Disabled'
 * '<S219>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Integrator/Disabled'
 * '<S220>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Integrator ICs/Disabled'
 * '<S221>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/N Copy/Disabled'
 * '<S222>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/N Gain/Internal Parameters'
 * '<S223>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/P Copy/Disabled'
 * '<S224>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Parallel P Gain/Internal Parameters'
 * '<S225>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Reset Signal/Disabled'
 * '<S226>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Saturation/Passthrough'
 * '<S227>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Saturation Fdbk/Disabled'
 * '<S228>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Sum/Sum_PD'
 * '<S229>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Sum Fdbk/Disabled'
 * '<S230>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Tracking Mode/Disabled'
 * '<S231>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Tracking Mode Sum/Passthrough'
 * '<S232>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Tsamp - Integral/TsSignalSpecification'
 * '<S233>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/Tsamp - Ngain/Passthrough'
 * '<S234>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/postSat Signal/Forward_Path'
 * '<S235>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/preInt Signal/Internal PreInt'
 * '<S236>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller1/preSat Signal/Forward_Path'
 * '<S237>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Anti-windup'
 * '<S238>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/D Gain'
 * '<S239>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/External Derivative'
 * '<S240>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Filter'
 * '<S241>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Filter ICs'
 * '<S242>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/I Gain'
 * '<S243>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Ideal P Gain'
 * '<S244>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Ideal P Gain Fdbk'
 * '<S245>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Integrator'
 * '<S246>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Integrator ICs'
 * '<S247>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/N Copy'
 * '<S248>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/N Gain'
 * '<S249>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/P Copy'
 * '<S250>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Parallel P Gain'
 * '<S251>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Reset Signal'
 * '<S252>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Saturation'
 * '<S253>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Saturation Fdbk'
 * '<S254>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Sum'
 * '<S255>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Sum Fdbk'
 * '<S256>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Tracking Mode'
 * '<S257>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Tracking Mode Sum'
 * '<S258>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Tsamp - Integral'
 * '<S259>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Tsamp - Ngain'
 * '<S260>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/postSat Signal'
 * '<S261>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/preInt Signal'
 * '<S262>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/preSat Signal'
 * '<S263>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Anti-windup/Passthrough'
 * '<S264>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/D Gain/Internal Parameters'
 * '<S265>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/External Derivative/Error'
 * '<S266>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Filter/Disc. Forward Euler Filter'
 * '<S267>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Filter ICs/Internal IC - Filter'
 * '<S268>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/I Gain/Internal Parameters'
 * '<S269>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Ideal P Gain/Passthrough'
 * '<S270>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Ideal P Gain Fdbk/Disabled'
 * '<S271>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Integrator/Discrete'
 * '<S272>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Integrator ICs/Internal IC'
 * '<S273>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/N Copy/Disabled'
 * '<S274>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/N Gain/Internal Parameters'
 * '<S275>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/P Copy/Disabled'
 * '<S276>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Parallel P Gain/Internal Parameters'
 * '<S277>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Reset Signal/Disabled'
 * '<S278>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Saturation/Passthrough'
 * '<S279>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Saturation Fdbk/Disabled'
 * '<S280>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Sum/Sum_PID'
 * '<S281>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Sum Fdbk/Disabled'
 * '<S282>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Tracking Mode/Disabled'
 * '<S283>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Tracking Mode Sum/Passthrough'
 * '<S284>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Tsamp - Integral/TsSignalSpecification'
 * '<S285>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/Tsamp - Ngain/Passthrough'
 * '<S286>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/postSat Signal/Forward_Path'
 * '<S287>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/preInt Signal/Internal PreInt'
 * '<S288>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller3/preSat Signal/Forward_Path'
 * '<S289>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Anti-windup'
 * '<S290>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/D Gain'
 * '<S291>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/External Derivative'
 * '<S292>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Filter'
 * '<S293>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Filter ICs'
 * '<S294>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/I Gain'
 * '<S295>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Ideal P Gain'
 * '<S296>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Ideal P Gain Fdbk'
 * '<S297>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Integrator'
 * '<S298>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Integrator ICs'
 * '<S299>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/N Copy'
 * '<S300>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/N Gain'
 * '<S301>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/P Copy'
 * '<S302>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Parallel P Gain'
 * '<S303>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Reset Signal'
 * '<S304>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Saturation'
 * '<S305>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Saturation Fdbk'
 * '<S306>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Sum'
 * '<S307>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Sum Fdbk'
 * '<S308>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Tracking Mode'
 * '<S309>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Tracking Mode Sum'
 * '<S310>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Tsamp - Integral'
 * '<S311>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Tsamp - Ngain'
 * '<S312>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/postSat Signal'
 * '<S313>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/preInt Signal'
 * '<S314>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/preSat Signal'
 * '<S315>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Anti-windup/Passthrough'
 * '<S316>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/D Gain/Internal Parameters'
 * '<S317>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/External Derivative/Error'
 * '<S318>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Filter/Disc. Forward Euler Filter'
 * '<S319>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Filter ICs/Internal IC - Filter'
 * '<S320>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/I Gain/Internal Parameters'
 * '<S321>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Ideal P Gain/Passthrough'
 * '<S322>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Ideal P Gain Fdbk/Disabled'
 * '<S323>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Integrator/Discrete'
 * '<S324>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Integrator ICs/Internal IC'
 * '<S325>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/N Copy/Disabled'
 * '<S326>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/N Gain/Internal Parameters'
 * '<S327>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/P Copy/Disabled'
 * '<S328>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Parallel P Gain/Internal Parameters'
 * '<S329>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Reset Signal/Disabled'
 * '<S330>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Saturation/Passthrough'
 * '<S331>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Saturation Fdbk/Disabled'
 * '<S332>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Sum/Sum_PID'
 * '<S333>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Sum Fdbk/Disabled'
 * '<S334>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Tracking Mode/Disabled'
 * '<S335>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Tracking Mode Sum/Passthrough'
 * '<S336>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Tsamp - Integral/TsSignalSpecification'
 * '<S337>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/Tsamp - Ngain/Passthrough'
 * '<S338>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/postSat Signal/Forward_Path'
 * '<S339>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/preInt Signal/Internal PreInt'
 * '<S340>' : 'CONTROL_F3/Controller1/Y controller (phi)/PID Controller4/preSat Signal/Forward_Path'
 * '<S341>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3'
 * '<S342>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4'
 * '<S343>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Anti-windup'
 * '<S344>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/D Gain'
 * '<S345>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/External Derivative'
 * '<S346>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Filter'
 * '<S347>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Filter ICs'
 * '<S348>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/I Gain'
 * '<S349>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Ideal P Gain'
 * '<S350>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Ideal P Gain Fdbk'
 * '<S351>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Integrator'
 * '<S352>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Integrator ICs'
 * '<S353>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/N Copy'
 * '<S354>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/N Gain'
 * '<S355>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/P Copy'
 * '<S356>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Parallel P Gain'
 * '<S357>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Reset Signal'
 * '<S358>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Saturation'
 * '<S359>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Saturation Fdbk'
 * '<S360>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Sum'
 * '<S361>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Sum Fdbk'
 * '<S362>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Tracking Mode'
 * '<S363>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Tracking Mode Sum'
 * '<S364>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Tsamp - Integral'
 * '<S365>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Tsamp - Ngain'
 * '<S366>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/postSat Signal'
 * '<S367>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/preInt Signal'
 * '<S368>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/preSat Signal'
 * '<S369>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Anti-windup/Passthrough'
 * '<S370>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/D Gain/Internal Parameters'
 * '<S371>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/External Derivative/Error'
 * '<S372>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Filter/Disc. Forward Euler Filter'
 * '<S373>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Filter ICs/Internal IC - Filter'
 * '<S374>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/I Gain/Internal Parameters'
 * '<S375>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Ideal P Gain/Passthrough'
 * '<S376>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Ideal P Gain Fdbk/Disabled'
 * '<S377>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Integrator/Discrete'
 * '<S378>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Integrator ICs/Internal IC'
 * '<S379>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/N Copy/Disabled'
 * '<S380>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/N Gain/Internal Parameters'
 * '<S381>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/P Copy/Disabled'
 * '<S382>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Parallel P Gain/Internal Parameters'
 * '<S383>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Reset Signal/Disabled'
 * '<S384>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Saturation/Passthrough'
 * '<S385>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Saturation Fdbk/Disabled'
 * '<S386>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Sum/Sum_PID'
 * '<S387>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Sum Fdbk/Disabled'
 * '<S388>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Tracking Mode/Disabled'
 * '<S389>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Tracking Mode Sum/Passthrough'
 * '<S390>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Tsamp - Integral/TsSignalSpecification'
 * '<S391>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/Tsamp - Ngain/Passthrough'
 * '<S392>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/postSat Signal/Forward_Path'
 * '<S393>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/preInt Signal/Internal PreInt'
 * '<S394>' : 'CONTROL_F3/Controller1/Z controller/PID Controller3/preSat Signal/Forward_Path'
 * '<S395>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Anti-windup'
 * '<S396>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/D Gain'
 * '<S397>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/External Derivative'
 * '<S398>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Filter'
 * '<S399>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Filter ICs'
 * '<S400>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/I Gain'
 * '<S401>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Ideal P Gain'
 * '<S402>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Ideal P Gain Fdbk'
 * '<S403>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Integrator'
 * '<S404>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Integrator ICs'
 * '<S405>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/N Copy'
 * '<S406>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/N Gain'
 * '<S407>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/P Copy'
 * '<S408>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Parallel P Gain'
 * '<S409>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Reset Signal'
 * '<S410>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Saturation'
 * '<S411>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Saturation Fdbk'
 * '<S412>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Sum'
 * '<S413>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Sum Fdbk'
 * '<S414>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Tracking Mode'
 * '<S415>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Tracking Mode Sum'
 * '<S416>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Tsamp - Integral'
 * '<S417>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Tsamp - Ngain'
 * '<S418>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/postSat Signal'
 * '<S419>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/preInt Signal'
 * '<S420>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/preSat Signal'
 * '<S421>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Anti-windup/Disabled'
 * '<S422>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/D Gain/Internal Parameters'
 * '<S423>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/External Derivative/Error'
 * '<S424>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Filter/Disc. Forward Euler Filter'
 * '<S425>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Filter ICs/Internal IC - Filter'
 * '<S426>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/I Gain/Disabled'
 * '<S427>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Ideal P Gain/Passthrough'
 * '<S428>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Ideal P Gain Fdbk/Disabled'
 * '<S429>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Integrator/Disabled'
 * '<S430>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Integrator ICs/Disabled'
 * '<S431>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/N Copy/Disabled'
 * '<S432>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/N Gain/Internal Parameters'
 * '<S433>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/P Copy/Disabled'
 * '<S434>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Parallel P Gain/Internal Parameters'
 * '<S435>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Reset Signal/Disabled'
 * '<S436>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Saturation/Passthrough'
 * '<S437>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Saturation Fdbk/Disabled'
 * '<S438>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Sum/Sum_PD'
 * '<S439>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Sum Fdbk/Disabled'
 * '<S440>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Tracking Mode/Disabled'
 * '<S441>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Tracking Mode Sum/Passthrough'
 * '<S442>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Tsamp - Integral/TsSignalSpecification'
 * '<S443>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/Tsamp - Ngain/Passthrough'
 * '<S444>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/postSat Signal/Forward_Path'
 * '<S445>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/preInt Signal/Internal PreInt'
 * '<S446>' : 'CONTROL_F3/Controller1/Z controller/PID Controller4/preSat Signal/Forward_Path'
 * '<S447>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1'
 * '<S448>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Anti-windup'
 * '<S449>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/D Gain'
 * '<S450>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/External Derivative'
 * '<S451>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Filter'
 * '<S452>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Filter ICs'
 * '<S453>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/I Gain'
 * '<S454>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Ideal P Gain'
 * '<S455>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Ideal P Gain Fdbk'
 * '<S456>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Integrator'
 * '<S457>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Integrator ICs'
 * '<S458>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/N Copy'
 * '<S459>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/N Gain'
 * '<S460>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/P Copy'
 * '<S461>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Parallel P Gain'
 * '<S462>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Reset Signal'
 * '<S463>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Saturation'
 * '<S464>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Saturation Fdbk'
 * '<S465>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Sum'
 * '<S466>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Sum Fdbk'
 * '<S467>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Tracking Mode'
 * '<S468>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Tracking Mode Sum'
 * '<S469>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Tsamp - Integral'
 * '<S470>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Tsamp - Ngain'
 * '<S471>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/postSat Signal'
 * '<S472>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/preInt Signal'
 * '<S473>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/preSat Signal'
 * '<S474>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Anti-windup/Disabled'
 * '<S475>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/D Gain/Internal Parameters'
 * '<S476>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/External Derivative/Error'
 * '<S477>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Filter/Disc. Forward Euler Filter'
 * '<S478>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Filter ICs/Internal IC - Filter'
 * '<S479>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/I Gain/Disabled'
 * '<S480>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Ideal P Gain/Passthrough'
 * '<S481>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Ideal P Gain Fdbk/Disabled'
 * '<S482>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Integrator/Disabled'
 * '<S483>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Integrator ICs/Disabled'
 * '<S484>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/N Copy/Disabled'
 * '<S485>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/N Gain/Internal Parameters'
 * '<S486>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/P Copy/Disabled'
 * '<S487>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Parallel P Gain/Internal Parameters'
 * '<S488>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Reset Signal/Disabled'
 * '<S489>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Saturation/Passthrough'
 * '<S490>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Saturation Fdbk/Disabled'
 * '<S491>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Sum/Sum_PD'
 * '<S492>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Sum Fdbk/Disabled'
 * '<S493>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Tracking Mode/Disabled'
 * '<S494>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Tracking Mode Sum/Passthrough'
 * '<S495>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Tsamp - Integral/TsSignalSpecification'
 * '<S496>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/Tsamp - Ngain/Passthrough'
 * '<S497>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/postSat Signal/Forward_Path'
 * '<S498>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/preInt Signal/Internal PreInt'
 * '<S499>' : 'CONTROL_F3/Controller1/yaw controller /PID Controller1/preSat Signal/Forward_Path'
 * '<S500>' : 'CONTROL_F3/Force and Environment1/MATLAB Function1'
 * '<S501>' : 'CONTROL_F3/Mi propio 6DOF/MATLAB Function'
 * '<S502>' : 'CONTROL_F3/Mi propio 6DOF/MATLAB Function1'
 * '<S503>' : 'CONTROL_F3/Mi propio 6DOF/MATLAB Function2'
 * '<S504>' : 'CONTROL_F3/Mi propio 6DOF/MATLAB Function3'
 */
#endif                                 /* CONTROL_F3_h_ */
