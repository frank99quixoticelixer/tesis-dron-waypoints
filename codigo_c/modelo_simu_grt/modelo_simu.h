/*
 * modelo_simu.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "modelo_simu".
 *
 * Model version              : 1.5
 * Simulink Coder version : 25.2 (R2025b) 28-Jul-2025
 * C source code generated on : Tue Jun 23 11:15:50 2026
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objective: Debugging
 * Validation result: Not run
 */

#ifndef modelo_simu_h_
#define modelo_simu_h_
#ifndef modelo_simu_COMMON_INCLUDES_
#define modelo_simu_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "rt_logging.h"
#include "rt_nonfinite.h"
#include "math.h"
#endif                                 /* modelo_simu_COMMON_INCLUDES_ */

#include "modelo_simu_types.h"
#include "rtGetNaN.h"
#include "rtw_modelmap.h"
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

#ifndef rtmGetDataMapInfo
#define rtmGetDataMapInfo(rtm)         ((rtm)->DataMapInfo)
#endif

#ifndef rtmSetDataMapInfo
#define rtmSetDataMapInfo(rtm, val)    ((rtm)->DataMapInfo = (val))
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

#ifndef rtmGetOdeF
#define rtmGetOdeF(rtm)                ((rtm)->odeF)
#endif

#ifndef rtmSetOdeF
#define rtmSetOdeF(rtm, val)           ((rtm)->odeF = (val))
#endif

#ifndef rtmGetOdeY
#define rtmGetOdeY(rtm)                ((rtm)->odeY)
#endif

#ifndef rtmSetOdeY
#define rtmSetOdeY(rtm, val)           ((rtm)->odeY = (val))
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
} B_MATLABFunction1_modelo_simu_T;

/* Block signals (default storage) */
typedef struct {
  real_T Constant1[3];                 /* '<Root>/Constant1' */
  real_T Integrator3[3];               /* '<S3>/Integrator3' */
  real_T Constant2[3];                 /* '<Root>/Constant2' */
  real_T Integrator2[3];               /* '<S3>/Integrator2' */
  real_T Sum4[3];                      /* '<Root>/Sum4' */
  real_T ProportionalGain;             /* '<S434>/Proportional Gain' */
  real_T DerivativeGain;               /* '<S422>/Derivative Gain' */
  real_T Filter;                       /* '<S424>/Filter' */
  real_T SumD;                         /* '<S424>/SumD' */
  real_T FilterCoefficient;            /* '<S432>/Filter Coefficient' */
  real_T Sum;                          /* '<S438>/Sum' */
  real_T Constant13[3];                /* '<Root>/Constant13' */
  real_T w_b[3];                       /* '<S3>/Integrator1' */
  real_T V_b[3];                       /* '<S3>/Integrator' */
  real_T Sum3;                         /* '<S10>/Sum3' */
  real_T ProportionalGain_m;           /* '<S382>/Proportional Gain' */
  real_T Integrator;                   /* '<S377>/Integrator' */
  real_T DerivativeGain_e;             /* '<S370>/Derivative Gain' */
  real_T Filter_n;                     /* '<S372>/Filter' */
  real_T SumD_d;                       /* '<S372>/SumD' */
  real_T FilterCoefficient_m;          /* '<S380>/Filter Coefficient' */
  real_T Sum_k;                        /* '<S386>/Sum' */
  real_T Product;                      /* '<S10>/Product' */
  real_T Sum_kp;                       /* '<S10>/Sum' */
  real_T Thrust;                       /* '<S10>/Saturation2' */
  real_T MatrixMultiply[3];            /* '<S2>/Matrix Multiply' */
  real_T Gain[3];                      /* '<S2>/Gain' */
  real_T Sum_o[3];                     /* '<S2>/Sum' */
  real_T Atan2;                        /* '<S1>/Atan2' */
  real_T Gain_c;                       /* '<S7>/Gain' */
  real_T vxyzbody[3];                  /* '<S1>/Matrix Multiply' */
  real_T ProportionalGain_f;           /* '<S169>/Proportional Gain' */
  real_T Integrator_d;                 /* '<S164>/Integrator' */
  real_T DerivativeGain_e2;            /* '<S157>/Derivative Gain' */
  real_T Filter_j;                     /* '<S159>/Filter' */
  real_T SumD_h;                       /* '<S159>/SumD' */
  real_T FilterCoefficient_p;          /* '<S167>/Filter Coefficient' */
  real_T Sum_a;                        /* '<S173>/Sum' */
  real_T Sum2;                         /* '<S8>/Sum2' */
  real_T ProportionalGain_e;           /* '<S117>/Proportional Gain' */
  real_T Integrator_i;                 /* '<S112>/Integrator' */
  real_T DerivativeGain_k;             /* '<S105>/Derivative Gain' */
  real_T Filter_nv;                    /* '<S107>/Filter' */
  real_T SumD_g;                       /* '<S107>/SumD' */
  real_T FilterCoefficient_h;          /* '<S115>/Filter Coefficient' */
  real_T Sum_b;                        /* '<S121>/Sum' */
  real_T anglelimit;                   /* '<S8>/angle limit' */
  real_T Sum1;                         /* '<S8>/Sum1' */
  real_T ProportionalGain_fi;          /* '<S65>/Proportional Gain' */
  real_T DerivativeGain_f;             /* '<S53>/Derivative Gain' */
  real_T Filter_k;                     /* '<S55>/Filter' */
  real_T SumD_hy;                      /* '<S55>/SumD' */
  real_T FilterCoefficient_hr;         /* '<S63>/Filter Coefficient' */
  real_T Sum_o4;                       /* '<S69>/Sum' */
  real_T Torqulimit;                   /* '<S8>/Torqu limit' */
  real_T IntegralGain;                 /* '<S109>/Integral Gain' */
  real_T IntegralGain_i;               /* '<S161>/Integral Gain' */
  real_T Gain1;                        /* '<S9>/Gain1' */
  real_T ProportionalGain_p;           /* '<S224>/Proportional Gain' */
  real_T DerivativeGain_k2;            /* '<S212>/Derivative Gain' */
  real_T Filter_b;                     /* '<S214>/Filter' */
  real_T SumD_b;                       /* '<S214>/SumD' */
  real_T FilterCoefficient_b;          /* '<S222>/Filter Coefficient' */
  real_T Sum_kc;                       /* '<S228>/Sum' */
  real_T Gain2;                        /* '<S9>/Gain2' */
  real_T Sum1_h;                       /* '<S9>/Sum1' */
  real_T ProportionalGain_h;           /* '<S276>/Proportional Gain' */
  real_T Integrator_e;                 /* '<S271>/Integrator' */
  real_T DerivativeGain_i;             /* '<S264>/Derivative Gain' */
  real_T Filter_h;                     /* '<S266>/Filter' */
  real_T SumD_m;                       /* '<S266>/SumD' */
  real_T FilterCoefficient_k;          /* '<S274>/Filter Coefficient' */
  real_T Sum_m;                        /* '<S280>/Sum' */
  real_T Refphi;                       /* '<S9>/ angle limit' */
  real_T Sum3_l;                       /* '<S9>/Sum3' */
  real_T ProportionalGain_ea;          /* '<S328>/Proportional Gain' */
  real_T Integrator_n;                 /* '<S323>/Integrator' */
  real_T DerivativeGain_c;             /* '<S316>/Derivative Gain' */
  real_T Filter_jl;                    /* '<S318>/Filter' */
  real_T SumD_dh;                      /* '<S318>/SumD' */
  real_T FilterCoefficient_kr;         /* '<S326>/Filter Coefficient' */
  real_T Sum_ox;                       /* '<S332>/Sum' */
  real_T Torqulimit1;                  /* '<S9>/Torqu limit1' */
  real_T IntegralGain_a;               /* '<S268>/Integral Gain' */
  real_T IntegralGain_f;               /* '<S320>/Integral Gain' */
  real_T IntegralGain_h;               /* '<S374>/Integral Gain' */
  real_T ProportionalGain_b;           /* '<S487>/Proportional Gain' */
  real_T DerivativeGain_o;             /* '<S475>/Derivative Gain' */
  real_T Filter_a;                     /* '<S477>/Filter' */
  real_T SumD_i;                       /* '<S477>/SumD' */
  real_T FilterCoefficient_hb;         /* '<S485>/Filter Coefficient' */
  real_T Sum_d;                        /* '<S491>/Sum' */
  real_T Torqulimit_p;                 /* '<S11>/Torqu limit' */
  real_T e_wrapped[3];                 /* '<S3>/MATLAB Function3' */
  real_T e_dot[3];                     /* '<S3>/MATLAB Function2' */
  real_T V_e[3];                       /* '<S3>/MATLAB Function2' */
  real_T Rot[9];                       /* '<S3>/MATLAB Function2' */
  real_T TmpSignalConversionAtSFunctionI[3];/* '<S3>/MATLAB Function1' */
  real_T w_dot[3];                     /* '<S3>/MATLAB Function1' */
  real_T V_dot[3];                     /* '<S3>/MATLAB Function' */
  real_T xb;                           /* '<S1>/MATLAB Function' */
  real_T yb;                           /* '<S1>/MATLAB Function' */
  B_MATLABFunction1_modelo_simu_T sf_MATLABFunction1_j;/* '<S2>/MATLAB Function1' */
  B_MATLABFunction1_modelo_simu_T sf_MATLABFunction1;/* '<S1>/MATLAB Function1' */
} B_modelo_simu_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T Filter_DSTATE;                /* '<S424>/Filter' */
  real_T Integrator_DSTATE;            /* '<S377>/Integrator' */
  real_T Filter_DSTATE_g;              /* '<S372>/Filter' */
  real_T Integrator_DSTATE_c;          /* '<S164>/Integrator' */
  real_T Filter_DSTATE_d;              /* '<S159>/Filter' */
  real_T Integrator_DSTATE_p;          /* '<S112>/Integrator' */
  real_T Filter_DSTATE_b;              /* '<S107>/Filter' */
  real_T Filter_DSTATE_a;              /* '<S55>/Filter' */
  real_T Filter_DSTATE_m;              /* '<S214>/Filter' */
  real_T Integrator_DSTATE_e;          /* '<S271>/Integrator' */
  real_T Filter_DSTATE_n;              /* '<S266>/Filter' */
  real_T Integrator_DSTATE_d;          /* '<S323>/Integrator' */
  real_T Filter_DSTATE_l;              /* '<S318>/Filter' */
  real_T Filter_DSTATE_o;              /* '<S477>/Filter' */
  boolean_T Integrator3_DWORK1;        /* '<S3>/Integrator3' */
  boolean_T Integrator2_DWORK1;        /* '<S3>/Integrator2' */
  boolean_T Integrator1_DWORK1;        /* '<S3>/Integrator1' */
  boolean_T Integrator_DWORK1;         /* '<S3>/Integrator' */
} DW_modelo_simu_T;

/* Continuous states (default storage) */
typedef struct {
  real_T Integrator3_CSTATE[3];        /* '<S3>/Integrator3' */
  real_T Integrator2_CSTATE[3];        /* '<S3>/Integrator2' */
  real_T Integrator1_CSTATE[3];        /* '<S3>/Integrator1' */
  real_T Integrator_CSTATE[3];         /* '<S3>/Integrator' */
} X_modelo_simu_T;

/* State derivatives (default storage) */
typedef struct {
  real_T Integrator3_CSTATE[3];        /* '<S3>/Integrator3' */
  real_T Integrator2_CSTATE[3];        /* '<S3>/Integrator2' */
  real_T Integrator1_CSTATE[3];        /* '<S3>/Integrator1' */
  real_T Integrator_CSTATE[3];         /* '<S3>/Integrator' */
} XDot_modelo_simu_T;

/* State disabled  */
typedef struct {
  boolean_T Integrator3_CSTATE[3];     /* '<S3>/Integrator3' */
  boolean_T Integrator2_CSTATE[3];     /* '<S3>/Integrator2' */
  boolean_T Integrator1_CSTATE[3];     /* '<S3>/Integrator1' */
  boolean_T Integrator_CSTATE[3];      /* '<S3>/Integrator' */
} XDis_modelo_simu_T;

#ifndef ODE3_INTG
#define ODE3_INTG

/* ODE3 Integration Data */
typedef struct {
  real_T *y;                           /* output */
  real_T *f[3];                        /* derivatives */
} ODE3_IntgData;

#endif

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T x_ref;                        /* '<Root>/x_ref' */
  real_T y_ref;                        /* '<Root>/y_ref' */
  real_T z_ref;                        /* '<Root>/z_ref' */
  real_T m;                            /* '<Root>/m' */
} ExtU_modelo_simu_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T x;                            /* '<Root>/Outport' */
  real_T y;                            /* '<Root>/Outport1' */
  real_T z;                            /* '<Root>/Outport2' */
  real_T Outport3;                     /* '<Root>/Outport3' */
  real_T Outport4;                     /* '<Root>/Outport4' */
  real_T Outport5;                     /* '<Root>/Outport5' */
} ExtY_modelo_simu_T;

/* Parameters (default storage) */
struct P_modelo_simu_T_ {
  real_T PIDController4_D;             /* Mask Parameter: PIDController4_D
                                        * Referenced by: '<S422>/Derivative Gain'
                                        */
  real_T PIDController3_D;             /* Mask Parameter: PIDController3_D
                                        * Referenced by: '<S370>/Derivative Gain'
                                        */
  real_T PIDController4_D_e;           /* Mask Parameter: PIDController4_D_e
                                        * Referenced by: '<S157>/Derivative Gain'
                                        */
  real_T PIDController11_D;            /* Mask Parameter: PIDController11_D
                                        * Referenced by: '<S105>/Derivative Gain'
                                        */
  real_T PIDController1_D;             /* Mask Parameter: PIDController1_D
                                        * Referenced by: '<S53>/Derivative Gain'
                                        */
  real_T PIDController1_D_p;           /* Mask Parameter: PIDController1_D_p
                                        * Referenced by: '<S212>/Derivative Gain'
                                        */
  real_T PIDController3_D_e;           /* Mask Parameter: PIDController3_D_e
                                        * Referenced by: '<S264>/Derivative Gain'
                                        */
  real_T PIDController4_D_k;           /* Mask Parameter: PIDController4_D_k
                                        * Referenced by: '<S316>/Derivative Gain'
                                        */
  real_T PIDController1_D_c;           /* Mask Parameter: PIDController1_D_c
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
  real_T PIDController4_I_c;           /* Mask Parameter: PIDController4_I_c
                                        * Referenced by: '<S320>/Integral Gain'
                                        */
  real_T PIDController3_I_a;           /* Mask Parameter: PIDController3_I_a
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
  real_T PIDController4_InitialConditi_d;
                              /* Mask Parameter: PIDController4_InitialConditi_d
                               * Referenced by: '<S159>/Filter'
                               */
  real_T PIDController11_InitialConditio;
                              /* Mask Parameter: PIDController11_InitialConditio
                               * Referenced by: '<S107>/Filter'
                               */
  real_T PIDController1_InitialCondition;
                              /* Mask Parameter: PIDController1_InitialCondition
                               * Referenced by: '<S55>/Filter'
                               */
  real_T PIDController1_InitialConditi_e;
                              /* Mask Parameter: PIDController1_InitialConditi_e
                               * Referenced by: '<S214>/Filter'
                               */
  real_T PIDController3_InitialConditi_i;
                              /* Mask Parameter: PIDController3_InitialConditi_i
                               * Referenced by: '<S266>/Filter'
                               */
  real_T PIDController4_InitialConditi_m;
                              /* Mask Parameter: PIDController4_InitialConditi_m
                               * Referenced by: '<S318>/Filter'
                               */
  real_T PIDController1_InitialConditi_k;
                              /* Mask Parameter: PIDController1_InitialConditi_k
                               * Referenced by: '<S477>/Filter'
                               */
  real_T PIDController3_InitialConditi_m;
                              /* Mask Parameter: PIDController3_InitialConditi_m
                               * Referenced by: '<S377>/Integrator'
                               */
  real_T PIDController4_InitialConditi_l;
                              /* Mask Parameter: PIDController4_InitialConditi_l
                               * Referenced by: '<S164>/Integrator'
                               */
  real_T PIDController11_InitialCondit_n;
                              /* Mask Parameter: PIDController11_InitialCondit_n
                               * Referenced by: '<S112>/Integrator'
                               */
  real_T PIDController3_InitialCondit_mn;
                              /* Mask Parameter: PIDController3_InitialCondit_mn
                               * Referenced by: '<S271>/Integrator'
                               */
  real_T PIDController4_InitialCondit_mp;
                              /* Mask Parameter: PIDController4_InitialCondit_mp
                               * Referenced by: '<S323>/Integrator'
                               */
  real_T PIDController4_N;             /* Mask Parameter: PIDController4_N
                                        * Referenced by: '<S432>/Filter Coefficient'
                                        */
  real_T PIDController3_N;             /* Mask Parameter: PIDController3_N
                                        * Referenced by: '<S380>/Filter Coefficient'
                                        */
  real_T PIDController4_N_f;           /* Mask Parameter: PIDController4_N_f
                                        * Referenced by: '<S167>/Filter Coefficient'
                                        */
  real_T PIDController11_N;            /* Mask Parameter: PIDController11_N
                                        * Referenced by: '<S115>/Filter Coefficient'
                                        */
  real_T PIDController1_N;             /* Mask Parameter: PIDController1_N
                                        * Referenced by: '<S63>/Filter Coefficient'
                                        */
  real_T PIDController1_N_d;           /* Mask Parameter: PIDController1_N_d
                                        * Referenced by: '<S222>/Filter Coefficient'
                                        */
  real_T PIDController3_N_e;           /* Mask Parameter: PIDController3_N_e
                                        * Referenced by: '<S274>/Filter Coefficient'
                                        */
  real_T PIDController4_N_p;           /* Mask Parameter: PIDController4_N_p
                                        * Referenced by: '<S326>/Filter Coefficient'
                                        */
  real_T PIDController1_N_p;           /* Mask Parameter: PIDController1_N_p
                                        * Referenced by: '<S485>/Filter Coefficient'
                                        */
  real_T PIDController4_P;             /* Mask Parameter: PIDController4_P
                                        * Referenced by: '<S434>/Proportional Gain'
                                        */
  real_T PIDController3_P;             /* Mask Parameter: PIDController3_P
                                        * Referenced by: '<S382>/Proportional Gain'
                                        */
  real_T PIDController4_P_a;           /* Mask Parameter: PIDController4_P_a
                                        * Referenced by: '<S169>/Proportional Gain'
                                        */
  real_T PIDController11_P;            /* Mask Parameter: PIDController11_P
                                        * Referenced by: '<S117>/Proportional Gain'
                                        */
  real_T PIDController1_P;             /* Mask Parameter: PIDController1_P
                                        * Referenced by: '<S65>/Proportional Gain'
                                        */
  real_T PIDController1_P_k;           /* Mask Parameter: PIDController1_P_k
                                        * Referenced by: '<S224>/Proportional Gain'
                                        */
  real_T PIDController3_P_i;           /* Mask Parameter: PIDController3_P_i
                                        * Referenced by: '<S276>/Proportional Gain'
                                        */
  real_T PIDController4_P_l;           /* Mask Parameter: PIDController4_P_l
                                        * Referenced by: '<S328>/Proportional Gain'
                                        */
  real_T PIDController1_P_c;           /* Mask Parameter: PIDController1_P_c
                                        * Referenced by: '<S487>/Proportional Gain'
                                        */
  real_T Constant1_Value[3];           /* Expression: [0;0;1]
                                        * Referenced by: '<Root>/Constant1'
                                        */
  real_T Constant2_Value[3];           /* Expression: [0;0;0]
                                        * Referenced by: '<Root>/Constant2'
                                        */
  real_T Constant5_Value;              /* Expression: 0
                                        * Referenced by: '<S2>/Constant5'
                                        */
  real_T Filter_gainval;               /* Computed Parameter: Filter_gainval
                                        * Referenced by: '<S424>/Filter'
                                        */
  real_T Constant13_Value[3];          /* Expression: [0;0;0]
                                        * Referenced by: '<Root>/Constant13'
                                        */
  real_T Integrator_gainval;           /* Computed Parameter: Integrator_gainval
                                        * Referenced by: '<S377>/Integrator'
                                        */
  real_T Filter_gainval_b;             /* Computed Parameter: Filter_gainval_b
                                        * Referenced by: '<S372>/Filter'
                                        */
  real_T Constant_Value;               /* Expression: .2
                                        * Referenced by: '<S10>/Constant'
                                        */
  real_T Constant1_Value_k;            /* Expression: 9.8
                                        * Referenced by: '<S10>/Constant1'
                                        */
  real_T Saturation2_UpperSat;         /* Expression: 30
                                        * Referenced by: '<S10>/Saturation2'
                                        */
  real_T Saturation2_LowerSat;         /* Expression: -30
                                        * Referenced by: '<S10>/Saturation2'
                                        */
  real_T Constant4_Value[3];           /* Expression: [0;0;-9.81]
                                        * Referenced by: '<S2>/Constant4'
                                        */
  real_T Gain_Gain;                    /* Expression: .2
                                        * Referenced by: '<S2>/Gain'
                                        */
  real_T Constant4_Value_f[9];   /* Expression: [[0.1,0,0];[0,0.1,0];[0,0,0.08]]
                                  * Referenced by: '<Root>/Constant4'
                                  */
  real_T Gain_Gain_n;                  /* Expression: 180/pi
                                        * Referenced by: '<S7>/Gain'
                                        */
  real_T Integrator_gainval_l;       /* Computed Parameter: Integrator_gainval_l
                                      * Referenced by: '<S164>/Integrator'
                                      */
  real_T Filter_gainval_d;             /* Computed Parameter: Filter_gainval_d
                                        * Referenced by: '<S159>/Filter'
                                        */
  real_T Integrator_gainval_e;       /* Computed Parameter: Integrator_gainval_e
                                      * Referenced by: '<S112>/Integrator'
                                      */
  real_T Filter_gainval_o;             /* Computed Parameter: Filter_gainval_o
                                        * Referenced by: '<S107>/Filter'
                                        */
  real_T anglelimit_UpperSat;          /* Expression: 1.05
                                        * Referenced by: '<S8>/angle limit'
                                        */
  real_T anglelimit_LowerSat;          /* Expression: -1.05
                                        * Referenced by: '<S8>/angle limit'
                                        */
  real_T Filter_gainval_n;             /* Computed Parameter: Filter_gainval_n
                                        * Referenced by: '<S55>/Filter'
                                        */
  real_T Torqulimit_UpperSat;          /* Expression: 2
                                        * Referenced by: '<S8>/Torqu limit'
                                        */
  real_T Torqulimit_LowerSat;          /* Expression: -2
                                        * Referenced by: '<S8>/Torqu limit'
                                        */
  real_T Gain1_Gain;                   /* Expression: -1
                                        * Referenced by: '<S9>/Gain1'
                                        */
  real_T Filter_gainval_g;             /* Computed Parameter: Filter_gainval_g
                                        * Referenced by: '<S214>/Filter'
                                        */
  real_T Gain2_Gain;                   /* Expression: -1
                                        * Referenced by: '<S9>/Gain2'
                                        */
  real_T Integrator_gainval_f;       /* Computed Parameter: Integrator_gainval_f
                                      * Referenced by: '<S271>/Integrator'
                                      */
  real_T Filter_gainval_m;             /* Computed Parameter: Filter_gainval_m
                                        * Referenced by: '<S266>/Filter'
                                        */
  real_T anglelimit_UpperSat_j;        /* Expression: 1.05
                                        * Referenced by: '<S9>/ angle limit'
                                        */
  real_T anglelimit_LowerSat_l;        /* Expression: -1.05
                                        * Referenced by: '<S9>/ angle limit'
                                        */
  real_T Integrator_gainval_k;       /* Computed Parameter: Integrator_gainval_k
                                      * Referenced by: '<S323>/Integrator'
                                      */
  real_T Filter_gainval_e;             /* Computed Parameter: Filter_gainval_e
                                        * Referenced by: '<S318>/Filter'
                                        */
  real_T Torqulimit1_UpperSat;         /* Expression: 2
                                        * Referenced by: '<S9>/Torqu limit1'
                                        */
  real_T Torqulimit1_LowerSat;         /* Expression: -2
                                        * Referenced by: '<S9>/Torqu limit1'
                                        */
  real_T Filter_gainval_p;             /* Computed Parameter: Filter_gainval_p
                                        * Referenced by: '<S477>/Filter'
                                        */
  real_T Torqulimit_UpperSat_a;        /* Expression: 5
                                        * Referenced by: '<S11>/Torqu limit'
                                        */
  real_T Torqulimit_LowerSat_m;        /* Expression: -5
                                        * Referenced by: '<S11>/Torqu limit'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_modelo_simu_T {
  const char_T *errorStatus;
  RTWLogInfo *rtwLogInfo;
  RTWSolverInfo solverInfo;
  X_modelo_simu_T *contStates;
  int_T *periodicContStateIndices;
  real_T *periodicContStateRanges;
  real_T *derivs;
  XDis_modelo_simu_T *contStateDisabled;
  boolean_T zCCacheNeedsReset;
  boolean_T derivCacheNeedsReset;
  boolean_T CTOutputIncnstWithState;
  real_T odeY[12];
  real_T odeF[3][12];
  ODE3_IntgData intgData;

  /*
   * DataMapInfo:
   * The following substructure contains information regarding
   * structures generated in the model's C API.
   */
  struct {
    rtwCAPI_ModelMappingInfo mmi;
  } DataMapInfo;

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
extern P_modelo_simu_T modelo_simu_P;

/* Block signals (default storage) */
extern B_modelo_simu_T modelo_simu_B;

/* Continuous states (default storage) */
extern X_modelo_simu_T modelo_simu_X;

/* Disabled states (default storage) */
extern XDis_modelo_simu_T modelo_simu_XDis;

/* Block states (default storage) */
extern DW_modelo_simu_T modelo_simu_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_modelo_simu_T modelo_simu_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_modelo_simu_T modelo_simu_Y;

/* Model entry point functions */
extern void modelo_simu_initialize(void);
extern void modelo_simu_step(void);
extern void modelo_simu_terminate(void);

/* Function to get C API Model Mapping Static Info */
extern const rtwCAPI_ModelMappingStaticInfo*
  modelo_simu_GetCAPIStaticMap(void);

/* Real-time Model object */
extern RT_MODEL_modelo_simu_T *const modelo_simu_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S18>/Gain' : Unused code path elimination
 * Block '<S18>/Gain1' : Unused code path elimination
 * Block '<S18>/Sum' : Unused code path elimination
 * Block '<S18>/Sum1' : Unused code path elimination
 * Block '<S19>/Add' : Unused code path elimination
 * Block '<S19>/Add1' : Unused code path elimination
 * Block '<S19>/Gain' : Unused code path elimination
 * Block '<S19>/Gain1' : Unused code path elimination
 * Block '<S19>/Gain2' : Unused code path elimination
 * Block '<S19>/Gain3' : Unused code path elimination
 * Block '<S19>/Gain4' : Unused code path elimination
 * Block '<S19>/Subtract' : Unused code path elimination
 * Block '<S19>/Unit Delay' : Unused code path elimination
 * Block '<S21>/Zero-Order Hold' : Unused code path elimination
 * Block '<S22>/Zero-Order Hold' : Unused code path elimination
 * Block '<S3>/Saturation' : Unused code path elimination
 */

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
 * '<Root>' : 'modelo_simu'
 * '<S1>'   : 'modelo_simu/Controller1'
 * '<S2>'   : 'modelo_simu/Force and Environment1'
 * '<S3>'   : 'modelo_simu/Mi propio 6DOF'
 * '<S4>'   : 'modelo_simu/Controller1/Active Disturbance Rejection Control'
 * '<S5>'   : 'modelo_simu/Controller1/MATLAB Function'
 * '<S6>'   : 'modelo_simu/Controller1/MATLAB Function1'
 * '<S7>'   : 'modelo_simu/Controller1/Radians to Degrees'
 * '<S8>'   : 'modelo_simu/Controller1/X controller (current pitch)'
 * '<S9>'   : 'modelo_simu/Controller1/Y controller (phi)'
 * '<S10>'  : 'modelo_simu/Controller1/Z controller'
 * '<S11>'  : 'modelo_simu/Controller1/yaw controller '
 * '<S12>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC'
 * '<S13>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/error feedback'
 * '<S14>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/extended state observer'
 * '<S15>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/input saturation'
 * '<S16>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/rZOH'
 * '<S17>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/yZOH'
 * '<S18>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/error feedback/first order'
 * '<S19>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/extended state observer/discrete time'
 * '<S20>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/input saturation/passthrough'
 * '<S21>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/rZOH/enabled'
 * '<S22>'  : 'modelo_simu/Controller1/Active Disturbance Rejection Control/ADRC/yZOH/enabled'
 * '<S23>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1'
 * '<S24>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11'
 * '<S25>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4'
 * '<S26>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Anti-windup'
 * '<S27>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/D Gain'
 * '<S28>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/External Derivative'
 * '<S29>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Filter'
 * '<S30>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Filter ICs'
 * '<S31>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/I Gain'
 * '<S32>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Ideal P Gain'
 * '<S33>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Ideal P Gain Fdbk'
 * '<S34>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Integrator'
 * '<S35>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Integrator ICs'
 * '<S36>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/N Copy'
 * '<S37>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/N Gain'
 * '<S38>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/P Copy'
 * '<S39>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Parallel P Gain'
 * '<S40>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Reset Signal'
 * '<S41>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Saturation'
 * '<S42>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Saturation Fdbk'
 * '<S43>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Sum'
 * '<S44>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Sum Fdbk'
 * '<S45>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Tracking Mode'
 * '<S46>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Tracking Mode Sum'
 * '<S47>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Tsamp - Integral'
 * '<S48>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Tsamp - Ngain'
 * '<S49>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/postSat Signal'
 * '<S50>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/preInt Signal'
 * '<S51>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/preSat Signal'
 * '<S52>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Anti-windup/Disabled'
 * '<S53>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/D Gain/Internal Parameters'
 * '<S54>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/External Derivative/Error'
 * '<S55>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Filter/Disc. Forward Euler Filter'
 * '<S56>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Filter ICs/Internal IC - Filter'
 * '<S57>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/I Gain/Disabled'
 * '<S58>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Ideal P Gain/Passthrough'
 * '<S59>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Ideal P Gain Fdbk/Disabled'
 * '<S60>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Integrator/Disabled'
 * '<S61>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Integrator ICs/Disabled'
 * '<S62>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/N Copy/Disabled'
 * '<S63>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/N Gain/Internal Parameters'
 * '<S64>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/P Copy/Disabled'
 * '<S65>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Parallel P Gain/Internal Parameters'
 * '<S66>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Reset Signal/Disabled'
 * '<S67>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Saturation/Passthrough'
 * '<S68>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Saturation Fdbk/Disabled'
 * '<S69>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Sum/Sum_PD'
 * '<S70>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Sum Fdbk/Disabled'
 * '<S71>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Tracking Mode/Disabled'
 * '<S72>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Tracking Mode Sum/Passthrough'
 * '<S73>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Tsamp - Integral/TsSignalSpecification'
 * '<S74>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Tsamp - Ngain/Passthrough'
 * '<S75>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/postSat Signal/Forward_Path'
 * '<S76>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/preInt Signal/Internal PreInt'
 * '<S77>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller1/preSat Signal/Forward_Path'
 * '<S78>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Anti-windup'
 * '<S79>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/D Gain'
 * '<S80>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/External Derivative'
 * '<S81>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Filter'
 * '<S82>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Filter ICs'
 * '<S83>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/I Gain'
 * '<S84>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Ideal P Gain'
 * '<S85>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Ideal P Gain Fdbk'
 * '<S86>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Integrator'
 * '<S87>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Integrator ICs'
 * '<S88>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/N Copy'
 * '<S89>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/N Gain'
 * '<S90>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/P Copy'
 * '<S91>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Parallel P Gain'
 * '<S92>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Reset Signal'
 * '<S93>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Saturation'
 * '<S94>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Saturation Fdbk'
 * '<S95>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Sum'
 * '<S96>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Sum Fdbk'
 * '<S97>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Tracking Mode'
 * '<S98>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Tracking Mode Sum'
 * '<S99>'  : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Tsamp - Integral'
 * '<S100>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Tsamp - Ngain'
 * '<S101>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/postSat Signal'
 * '<S102>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/preInt Signal'
 * '<S103>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/preSat Signal'
 * '<S104>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Anti-windup/Passthrough'
 * '<S105>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/D Gain/Internal Parameters'
 * '<S106>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/External Derivative/Error'
 * '<S107>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Filter/Disc. Forward Euler Filter'
 * '<S108>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Filter ICs/Internal IC - Filter'
 * '<S109>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/I Gain/Internal Parameters'
 * '<S110>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Ideal P Gain/Passthrough'
 * '<S111>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Ideal P Gain Fdbk/Disabled'
 * '<S112>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Integrator/Discrete'
 * '<S113>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Integrator ICs/Internal IC'
 * '<S114>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/N Copy/Disabled'
 * '<S115>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/N Gain/Internal Parameters'
 * '<S116>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/P Copy/Disabled'
 * '<S117>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Parallel P Gain/Internal Parameters'
 * '<S118>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Reset Signal/Disabled'
 * '<S119>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Saturation/Passthrough'
 * '<S120>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Saturation Fdbk/Disabled'
 * '<S121>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Sum/Sum_PID'
 * '<S122>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Sum Fdbk/Disabled'
 * '<S123>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Tracking Mode/Disabled'
 * '<S124>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Tracking Mode Sum/Passthrough'
 * '<S125>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Tsamp - Integral/TsSignalSpecification'
 * '<S126>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Tsamp - Ngain/Passthrough'
 * '<S127>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/postSat Signal/Forward_Path'
 * '<S128>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/preInt Signal/Internal PreInt'
 * '<S129>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller11/preSat Signal/Forward_Path'
 * '<S130>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Anti-windup'
 * '<S131>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/D Gain'
 * '<S132>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/External Derivative'
 * '<S133>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Filter'
 * '<S134>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Filter ICs'
 * '<S135>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/I Gain'
 * '<S136>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Ideal P Gain'
 * '<S137>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Ideal P Gain Fdbk'
 * '<S138>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Integrator'
 * '<S139>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Integrator ICs'
 * '<S140>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/N Copy'
 * '<S141>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/N Gain'
 * '<S142>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/P Copy'
 * '<S143>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Parallel P Gain'
 * '<S144>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Reset Signal'
 * '<S145>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Saturation'
 * '<S146>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Saturation Fdbk'
 * '<S147>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Sum'
 * '<S148>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Sum Fdbk'
 * '<S149>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Tracking Mode'
 * '<S150>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Tracking Mode Sum'
 * '<S151>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Tsamp - Integral'
 * '<S152>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Tsamp - Ngain'
 * '<S153>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/postSat Signal'
 * '<S154>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/preInt Signal'
 * '<S155>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/preSat Signal'
 * '<S156>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Anti-windup/Passthrough'
 * '<S157>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/D Gain/Internal Parameters'
 * '<S158>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/External Derivative/Error'
 * '<S159>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Filter/Disc. Forward Euler Filter'
 * '<S160>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Filter ICs/Internal IC - Filter'
 * '<S161>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/I Gain/Internal Parameters'
 * '<S162>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Ideal P Gain/Passthrough'
 * '<S163>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Ideal P Gain Fdbk/Disabled'
 * '<S164>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Integrator/Discrete'
 * '<S165>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Integrator ICs/Internal IC'
 * '<S166>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/N Copy/Disabled'
 * '<S167>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/N Gain/Internal Parameters'
 * '<S168>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/P Copy/Disabled'
 * '<S169>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Parallel P Gain/Internal Parameters'
 * '<S170>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Reset Signal/Disabled'
 * '<S171>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Saturation/Passthrough'
 * '<S172>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Saturation Fdbk/Disabled'
 * '<S173>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Sum/Sum_PID'
 * '<S174>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Sum Fdbk/Disabled'
 * '<S175>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Tracking Mode/Disabled'
 * '<S176>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Tracking Mode Sum/Passthrough'
 * '<S177>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Tsamp - Integral/TsSignalSpecification'
 * '<S178>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Tsamp - Ngain/Passthrough'
 * '<S179>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/postSat Signal/Forward_Path'
 * '<S180>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/preInt Signal/Internal PreInt'
 * '<S181>' : 'modelo_simu/Controller1/X controller (current pitch)/PID Controller4/preSat Signal/Forward_Path'
 * '<S182>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1'
 * '<S183>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3'
 * '<S184>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4'
 * '<S185>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Anti-windup'
 * '<S186>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/D Gain'
 * '<S187>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/External Derivative'
 * '<S188>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Filter'
 * '<S189>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Filter ICs'
 * '<S190>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/I Gain'
 * '<S191>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Ideal P Gain'
 * '<S192>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Ideal P Gain Fdbk'
 * '<S193>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Integrator'
 * '<S194>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Integrator ICs'
 * '<S195>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/N Copy'
 * '<S196>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/N Gain'
 * '<S197>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/P Copy'
 * '<S198>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Parallel P Gain'
 * '<S199>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Reset Signal'
 * '<S200>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Saturation'
 * '<S201>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Saturation Fdbk'
 * '<S202>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Sum'
 * '<S203>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Sum Fdbk'
 * '<S204>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Tracking Mode'
 * '<S205>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Tracking Mode Sum'
 * '<S206>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Tsamp - Integral'
 * '<S207>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Tsamp - Ngain'
 * '<S208>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/postSat Signal'
 * '<S209>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/preInt Signal'
 * '<S210>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/preSat Signal'
 * '<S211>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Anti-windup/Disabled'
 * '<S212>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/D Gain/Internal Parameters'
 * '<S213>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/External Derivative/Error'
 * '<S214>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Filter/Disc. Forward Euler Filter'
 * '<S215>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Filter ICs/Internal IC - Filter'
 * '<S216>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/I Gain/Disabled'
 * '<S217>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Ideal P Gain/Passthrough'
 * '<S218>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Ideal P Gain Fdbk/Disabled'
 * '<S219>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Integrator/Disabled'
 * '<S220>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Integrator ICs/Disabled'
 * '<S221>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/N Copy/Disabled'
 * '<S222>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/N Gain/Internal Parameters'
 * '<S223>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/P Copy/Disabled'
 * '<S224>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Parallel P Gain/Internal Parameters'
 * '<S225>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Reset Signal/Disabled'
 * '<S226>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Saturation/Passthrough'
 * '<S227>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Saturation Fdbk/Disabled'
 * '<S228>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Sum/Sum_PD'
 * '<S229>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Sum Fdbk/Disabled'
 * '<S230>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Tracking Mode/Disabled'
 * '<S231>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Tracking Mode Sum/Passthrough'
 * '<S232>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Tsamp - Integral/TsSignalSpecification'
 * '<S233>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/Tsamp - Ngain/Passthrough'
 * '<S234>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/postSat Signal/Forward_Path'
 * '<S235>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/preInt Signal/Internal PreInt'
 * '<S236>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller1/preSat Signal/Forward_Path'
 * '<S237>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Anti-windup'
 * '<S238>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/D Gain'
 * '<S239>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/External Derivative'
 * '<S240>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Filter'
 * '<S241>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Filter ICs'
 * '<S242>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/I Gain'
 * '<S243>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Ideal P Gain'
 * '<S244>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Ideal P Gain Fdbk'
 * '<S245>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Integrator'
 * '<S246>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Integrator ICs'
 * '<S247>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/N Copy'
 * '<S248>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/N Gain'
 * '<S249>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/P Copy'
 * '<S250>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Parallel P Gain'
 * '<S251>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Reset Signal'
 * '<S252>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Saturation'
 * '<S253>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Saturation Fdbk'
 * '<S254>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Sum'
 * '<S255>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Sum Fdbk'
 * '<S256>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Tracking Mode'
 * '<S257>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Tracking Mode Sum'
 * '<S258>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Tsamp - Integral'
 * '<S259>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Tsamp - Ngain'
 * '<S260>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/postSat Signal'
 * '<S261>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/preInt Signal'
 * '<S262>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/preSat Signal'
 * '<S263>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Anti-windup/Passthrough'
 * '<S264>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/D Gain/Internal Parameters'
 * '<S265>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/External Derivative/Error'
 * '<S266>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Filter/Disc. Forward Euler Filter'
 * '<S267>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Filter ICs/Internal IC - Filter'
 * '<S268>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/I Gain/Internal Parameters'
 * '<S269>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Ideal P Gain/Passthrough'
 * '<S270>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Ideal P Gain Fdbk/Disabled'
 * '<S271>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Integrator/Discrete'
 * '<S272>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Integrator ICs/Internal IC'
 * '<S273>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/N Copy/Disabled'
 * '<S274>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/N Gain/Internal Parameters'
 * '<S275>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/P Copy/Disabled'
 * '<S276>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Parallel P Gain/Internal Parameters'
 * '<S277>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Reset Signal/Disabled'
 * '<S278>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Saturation/Passthrough'
 * '<S279>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Saturation Fdbk/Disabled'
 * '<S280>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Sum/Sum_PID'
 * '<S281>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Sum Fdbk/Disabled'
 * '<S282>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Tracking Mode/Disabled'
 * '<S283>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Tracking Mode Sum/Passthrough'
 * '<S284>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Tsamp - Integral/TsSignalSpecification'
 * '<S285>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/Tsamp - Ngain/Passthrough'
 * '<S286>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/postSat Signal/Forward_Path'
 * '<S287>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/preInt Signal/Internal PreInt'
 * '<S288>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller3/preSat Signal/Forward_Path'
 * '<S289>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Anti-windup'
 * '<S290>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/D Gain'
 * '<S291>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/External Derivative'
 * '<S292>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Filter'
 * '<S293>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Filter ICs'
 * '<S294>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/I Gain'
 * '<S295>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Ideal P Gain'
 * '<S296>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Ideal P Gain Fdbk'
 * '<S297>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Integrator'
 * '<S298>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Integrator ICs'
 * '<S299>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/N Copy'
 * '<S300>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/N Gain'
 * '<S301>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/P Copy'
 * '<S302>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Parallel P Gain'
 * '<S303>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Reset Signal'
 * '<S304>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Saturation'
 * '<S305>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Saturation Fdbk'
 * '<S306>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Sum'
 * '<S307>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Sum Fdbk'
 * '<S308>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Tracking Mode'
 * '<S309>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Tracking Mode Sum'
 * '<S310>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Tsamp - Integral'
 * '<S311>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Tsamp - Ngain'
 * '<S312>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/postSat Signal'
 * '<S313>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/preInt Signal'
 * '<S314>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/preSat Signal'
 * '<S315>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Anti-windup/Passthrough'
 * '<S316>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/D Gain/Internal Parameters'
 * '<S317>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/External Derivative/Error'
 * '<S318>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Filter/Disc. Forward Euler Filter'
 * '<S319>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Filter ICs/Internal IC - Filter'
 * '<S320>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/I Gain/Internal Parameters'
 * '<S321>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Ideal P Gain/Passthrough'
 * '<S322>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Ideal P Gain Fdbk/Disabled'
 * '<S323>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Integrator/Discrete'
 * '<S324>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Integrator ICs/Internal IC'
 * '<S325>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/N Copy/Disabled'
 * '<S326>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/N Gain/Internal Parameters'
 * '<S327>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/P Copy/Disabled'
 * '<S328>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Parallel P Gain/Internal Parameters'
 * '<S329>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Reset Signal/Disabled'
 * '<S330>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Saturation/Passthrough'
 * '<S331>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Saturation Fdbk/Disabled'
 * '<S332>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Sum/Sum_PID'
 * '<S333>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Sum Fdbk/Disabled'
 * '<S334>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Tracking Mode/Disabled'
 * '<S335>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Tracking Mode Sum/Passthrough'
 * '<S336>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Tsamp - Integral/TsSignalSpecification'
 * '<S337>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/Tsamp - Ngain/Passthrough'
 * '<S338>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/postSat Signal/Forward_Path'
 * '<S339>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/preInt Signal/Internal PreInt'
 * '<S340>' : 'modelo_simu/Controller1/Y controller (phi)/PID Controller4/preSat Signal/Forward_Path'
 * '<S341>' : 'modelo_simu/Controller1/Z controller/PID Controller3'
 * '<S342>' : 'modelo_simu/Controller1/Z controller/PID Controller4'
 * '<S343>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Anti-windup'
 * '<S344>' : 'modelo_simu/Controller1/Z controller/PID Controller3/D Gain'
 * '<S345>' : 'modelo_simu/Controller1/Z controller/PID Controller3/External Derivative'
 * '<S346>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Filter'
 * '<S347>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Filter ICs'
 * '<S348>' : 'modelo_simu/Controller1/Z controller/PID Controller3/I Gain'
 * '<S349>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Ideal P Gain'
 * '<S350>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Ideal P Gain Fdbk'
 * '<S351>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Integrator'
 * '<S352>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Integrator ICs'
 * '<S353>' : 'modelo_simu/Controller1/Z controller/PID Controller3/N Copy'
 * '<S354>' : 'modelo_simu/Controller1/Z controller/PID Controller3/N Gain'
 * '<S355>' : 'modelo_simu/Controller1/Z controller/PID Controller3/P Copy'
 * '<S356>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Parallel P Gain'
 * '<S357>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Reset Signal'
 * '<S358>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Saturation'
 * '<S359>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Saturation Fdbk'
 * '<S360>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Sum'
 * '<S361>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Sum Fdbk'
 * '<S362>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Tracking Mode'
 * '<S363>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Tracking Mode Sum'
 * '<S364>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Tsamp - Integral'
 * '<S365>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Tsamp - Ngain'
 * '<S366>' : 'modelo_simu/Controller1/Z controller/PID Controller3/postSat Signal'
 * '<S367>' : 'modelo_simu/Controller1/Z controller/PID Controller3/preInt Signal'
 * '<S368>' : 'modelo_simu/Controller1/Z controller/PID Controller3/preSat Signal'
 * '<S369>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Anti-windup/Passthrough'
 * '<S370>' : 'modelo_simu/Controller1/Z controller/PID Controller3/D Gain/Internal Parameters'
 * '<S371>' : 'modelo_simu/Controller1/Z controller/PID Controller3/External Derivative/Error'
 * '<S372>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Filter/Disc. Forward Euler Filter'
 * '<S373>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Filter ICs/Internal IC - Filter'
 * '<S374>' : 'modelo_simu/Controller1/Z controller/PID Controller3/I Gain/Internal Parameters'
 * '<S375>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Ideal P Gain/Passthrough'
 * '<S376>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Ideal P Gain Fdbk/Disabled'
 * '<S377>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Integrator/Discrete'
 * '<S378>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Integrator ICs/Internal IC'
 * '<S379>' : 'modelo_simu/Controller1/Z controller/PID Controller3/N Copy/Disabled'
 * '<S380>' : 'modelo_simu/Controller1/Z controller/PID Controller3/N Gain/Internal Parameters'
 * '<S381>' : 'modelo_simu/Controller1/Z controller/PID Controller3/P Copy/Disabled'
 * '<S382>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Parallel P Gain/Internal Parameters'
 * '<S383>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Reset Signal/Disabled'
 * '<S384>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Saturation/Passthrough'
 * '<S385>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Saturation Fdbk/Disabled'
 * '<S386>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Sum/Sum_PID'
 * '<S387>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Sum Fdbk/Disabled'
 * '<S388>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Tracking Mode/Disabled'
 * '<S389>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Tracking Mode Sum/Passthrough'
 * '<S390>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Tsamp - Integral/TsSignalSpecification'
 * '<S391>' : 'modelo_simu/Controller1/Z controller/PID Controller3/Tsamp - Ngain/Passthrough'
 * '<S392>' : 'modelo_simu/Controller1/Z controller/PID Controller3/postSat Signal/Forward_Path'
 * '<S393>' : 'modelo_simu/Controller1/Z controller/PID Controller3/preInt Signal/Internal PreInt'
 * '<S394>' : 'modelo_simu/Controller1/Z controller/PID Controller3/preSat Signal/Forward_Path'
 * '<S395>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Anti-windup'
 * '<S396>' : 'modelo_simu/Controller1/Z controller/PID Controller4/D Gain'
 * '<S397>' : 'modelo_simu/Controller1/Z controller/PID Controller4/External Derivative'
 * '<S398>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Filter'
 * '<S399>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Filter ICs'
 * '<S400>' : 'modelo_simu/Controller1/Z controller/PID Controller4/I Gain'
 * '<S401>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Ideal P Gain'
 * '<S402>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Ideal P Gain Fdbk'
 * '<S403>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Integrator'
 * '<S404>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Integrator ICs'
 * '<S405>' : 'modelo_simu/Controller1/Z controller/PID Controller4/N Copy'
 * '<S406>' : 'modelo_simu/Controller1/Z controller/PID Controller4/N Gain'
 * '<S407>' : 'modelo_simu/Controller1/Z controller/PID Controller4/P Copy'
 * '<S408>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Parallel P Gain'
 * '<S409>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Reset Signal'
 * '<S410>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Saturation'
 * '<S411>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Saturation Fdbk'
 * '<S412>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Sum'
 * '<S413>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Sum Fdbk'
 * '<S414>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Tracking Mode'
 * '<S415>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Tracking Mode Sum'
 * '<S416>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Tsamp - Integral'
 * '<S417>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Tsamp - Ngain'
 * '<S418>' : 'modelo_simu/Controller1/Z controller/PID Controller4/postSat Signal'
 * '<S419>' : 'modelo_simu/Controller1/Z controller/PID Controller4/preInt Signal'
 * '<S420>' : 'modelo_simu/Controller1/Z controller/PID Controller4/preSat Signal'
 * '<S421>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Anti-windup/Disabled'
 * '<S422>' : 'modelo_simu/Controller1/Z controller/PID Controller4/D Gain/Internal Parameters'
 * '<S423>' : 'modelo_simu/Controller1/Z controller/PID Controller4/External Derivative/Error'
 * '<S424>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Filter/Disc. Forward Euler Filter'
 * '<S425>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Filter ICs/Internal IC - Filter'
 * '<S426>' : 'modelo_simu/Controller1/Z controller/PID Controller4/I Gain/Disabled'
 * '<S427>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Ideal P Gain/Passthrough'
 * '<S428>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Ideal P Gain Fdbk/Disabled'
 * '<S429>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Integrator/Disabled'
 * '<S430>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Integrator ICs/Disabled'
 * '<S431>' : 'modelo_simu/Controller1/Z controller/PID Controller4/N Copy/Disabled'
 * '<S432>' : 'modelo_simu/Controller1/Z controller/PID Controller4/N Gain/Internal Parameters'
 * '<S433>' : 'modelo_simu/Controller1/Z controller/PID Controller4/P Copy/Disabled'
 * '<S434>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Parallel P Gain/Internal Parameters'
 * '<S435>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Reset Signal/Disabled'
 * '<S436>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Saturation/Passthrough'
 * '<S437>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Saturation Fdbk/Disabled'
 * '<S438>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Sum/Sum_PD'
 * '<S439>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Sum Fdbk/Disabled'
 * '<S440>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Tracking Mode/Disabled'
 * '<S441>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Tracking Mode Sum/Passthrough'
 * '<S442>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Tsamp - Integral/TsSignalSpecification'
 * '<S443>' : 'modelo_simu/Controller1/Z controller/PID Controller4/Tsamp - Ngain/Passthrough'
 * '<S444>' : 'modelo_simu/Controller1/Z controller/PID Controller4/postSat Signal/Forward_Path'
 * '<S445>' : 'modelo_simu/Controller1/Z controller/PID Controller4/preInt Signal/Internal PreInt'
 * '<S446>' : 'modelo_simu/Controller1/Z controller/PID Controller4/preSat Signal/Forward_Path'
 * '<S447>' : 'modelo_simu/Controller1/yaw controller /PID Controller1'
 * '<S448>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Anti-windup'
 * '<S449>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/D Gain'
 * '<S450>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/External Derivative'
 * '<S451>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Filter'
 * '<S452>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Filter ICs'
 * '<S453>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/I Gain'
 * '<S454>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Ideal P Gain'
 * '<S455>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Ideal P Gain Fdbk'
 * '<S456>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Integrator'
 * '<S457>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Integrator ICs'
 * '<S458>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/N Copy'
 * '<S459>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/N Gain'
 * '<S460>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/P Copy'
 * '<S461>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Parallel P Gain'
 * '<S462>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Reset Signal'
 * '<S463>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Saturation'
 * '<S464>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Saturation Fdbk'
 * '<S465>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Sum'
 * '<S466>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Sum Fdbk'
 * '<S467>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Tracking Mode'
 * '<S468>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Tracking Mode Sum'
 * '<S469>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Tsamp - Integral'
 * '<S470>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Tsamp - Ngain'
 * '<S471>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/postSat Signal'
 * '<S472>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/preInt Signal'
 * '<S473>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/preSat Signal'
 * '<S474>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Anti-windup/Disabled'
 * '<S475>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/D Gain/Internal Parameters'
 * '<S476>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/External Derivative/Error'
 * '<S477>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Filter/Disc. Forward Euler Filter'
 * '<S478>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Filter ICs/Internal IC - Filter'
 * '<S479>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/I Gain/Disabled'
 * '<S480>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Ideal P Gain/Passthrough'
 * '<S481>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Ideal P Gain Fdbk/Disabled'
 * '<S482>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Integrator/Disabled'
 * '<S483>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Integrator ICs/Disabled'
 * '<S484>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/N Copy/Disabled'
 * '<S485>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/N Gain/Internal Parameters'
 * '<S486>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/P Copy/Disabled'
 * '<S487>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Parallel P Gain/Internal Parameters'
 * '<S488>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Reset Signal/Disabled'
 * '<S489>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Saturation/Passthrough'
 * '<S490>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Saturation Fdbk/Disabled'
 * '<S491>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Sum/Sum_PD'
 * '<S492>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Sum Fdbk/Disabled'
 * '<S493>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Tracking Mode/Disabled'
 * '<S494>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Tracking Mode Sum/Passthrough'
 * '<S495>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Tsamp - Integral/TsSignalSpecification'
 * '<S496>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/Tsamp - Ngain/Passthrough'
 * '<S497>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/postSat Signal/Forward_Path'
 * '<S498>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/preInt Signal/Internal PreInt'
 * '<S499>' : 'modelo_simu/Controller1/yaw controller /PID Controller1/preSat Signal/Forward_Path'
 * '<S500>' : 'modelo_simu/Force and Environment1/MATLAB Function1'
 * '<S501>' : 'modelo_simu/Mi propio 6DOF/MATLAB Function'
 * '<S502>' : 'modelo_simu/Mi propio 6DOF/MATLAB Function1'
 * '<S503>' : 'modelo_simu/Mi propio 6DOF/MATLAB Function2'
 * '<S504>' : 'modelo_simu/Mi propio 6DOF/MATLAB Function3'
 */
#endif                                 /* modelo_simu_h_ */
