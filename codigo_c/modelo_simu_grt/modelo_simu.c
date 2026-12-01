/*
 * modelo_simu.c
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

#include "modelo_simu.h"
#include "rtwtypes.h"
#include "modelo_simu_private.h"
#include <math.h>
#include <emmintrin.h>
#include <string.h>
#include "rt_logging_mmi.h"
#include "modelo_simu_capi.h"
#include "rt_nonfinite.h"
#include "rt_defines.h"

/* Block signals (default storage) */
B_modelo_simu_T modelo_simu_B;

/* Continuous states */
X_modelo_simu_T modelo_simu_X;

/* Disabled State Vector */
XDis_modelo_simu_T modelo_simu_XDis;

/* Block states (default storage) */
DW_modelo_simu_T modelo_simu_DW;

/* External inputs (root inport signals with default storage) */
ExtU_modelo_simu_T modelo_simu_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_modelo_simu_T modelo_simu_Y;

/* Real-time model */
static RT_MODEL_modelo_simu_T modelo_simu_M_;
RT_MODEL_modelo_simu_T *const modelo_simu_M = &modelo_simu_M_;

/*
 * This function updates continuous states using the ODE3 fixed-step
 * solver algorithm
 */
static void rt_ertODEUpdateContinuousStates(RTWSolverInfo *si )
{
  /* Solver Matrices */
  static const real_T rt_ODE3_A[3] = {
    1.0/2.0, 3.0/4.0, 1.0
  };

  static const real_T rt_ODE3_B[3][3] = {
    { 1.0/2.0, 0.0, 0.0 },

    { 0.0, 3.0/4.0, 0.0 },

    { 2.0/9.0, 1.0/3.0, 4.0/9.0 }
  };

  time_T t = rtsiGetT(si);
  time_T tnew = rtsiGetSolverStopTime(si);
  time_T h = rtsiGetStepSize(si);
  real_T *x = rtsiGetContStates(si);
  ODE3_IntgData *id = (ODE3_IntgData *)rtsiGetSolverData(si);
  real_T *y = id->y;
  real_T *f0 = id->f[0];
  real_T *f1 = id->f[1];
  real_T *f2 = id->f[2];
  real_T hB[3];
  int_T i;
  int_T nXc = 12;
  rtsiSetSimTimeStep(si,MINOR_TIME_STEP);

  /* Save the state values at time t in y, we'll use x as ynew. */
  (void) memcpy(y, x,
                (uint_T)nXc*sizeof(real_T));

  /* Assumes that rtsiSetT and ModelOutputs are up-to-date */
  /* f0 = f(t,y) */
  rtsiSetdX(si, f0);
  modelo_simu_derivatives();

  /* f(:,2) = feval(odefile, t + hA(1), y + f*hB(:,1), args(:)(*)); */
  hB[0] = h * rt_ODE3_B[0][0];
  for (i = 0; i < nXc; i++) {
    x[i] = y[i] + (f0[i]*hB[0]);
  }

  rtsiSetT(si, t + h*rt_ODE3_A[0]);
  rtsiSetdX(si, f1);
  modelo_simu_step();
  modelo_simu_derivatives();

  /* f(:,3) = feval(odefile, t + hA(2), y + f*hB(:,2), args(:)(*)); */
  for (i = 0; i <= 1; i++) {
    hB[i] = h * rt_ODE3_B[1][i];
  }

  for (i = 0; i < nXc; i++) {
    x[i] = y[i] + (f0[i]*hB[0] + f1[i]*hB[1]);
  }

  rtsiSetT(si, t + h*rt_ODE3_A[1]);
  rtsiSetdX(si, f2);
  modelo_simu_step();
  modelo_simu_derivatives();

  /* tnew = t + hA(3);
     ynew = y + f*hB(:,3); */
  for (i = 0; i <= 2; i++) {
    hB[i] = h * rt_ODE3_B[2][i];
  }

  for (i = 0; i < nXc; i++) {
    x[i] = y[i] + (f0[i]*hB[0] + f1[i]*hB[1] + f2[i]*hB[2]);
  }

  rtsiSetT(si, tnew);
  rtsiSetSimTimeStep(si,MAJOR_TIME_STEP);
}

/*
 * Output and update for atomic system:
 *    '<S1>/MATLAB Function1'
 *    '<S2>/MATLAB Function1'
 */
void modelo_simu_MATLABFunction1(real_T rtu_phi, real_T rtu_theta, real_T
  rtu_psi, B_MATLABFunction1_modelo_simu_T *localB)
{
  __m128d tmp_0;
  real_T b[9];
  real_T b_0[9];
  real_T m_tmp_5[9];
  real_T tmp[2];
  real_T m_tmp;
  real_T m_tmp_0;
  real_T m_tmp_1;
  real_T m_tmp_2;
  real_T m_tmp_3;
  real_T m_tmp_4;
  int32_T i;
  int32_T i_0;
  int32_T m_tmp_tmp;
  static const int8_T b_1[3] = { 1, 0, 0 };

  static const int8_T c[3] = { 0, 1, 0 };

  static const int8_T d[3] = { 0, 0, 1 };

  /* :  T_ItoV1 = [[cos(psi) sin(psi) 0];[-sin(psi) cos(psi) 0];[0 0 1]]; */
  /* :  T_V1toV2 = [[cos(theta) 0 -sin(theta)];[0 1 0];[sin(theta) 0 cos(theta)]]; */
  /* :  T_V2toB = [[1 0 0];[0 cos(phi) sin(phi)];[0 -sin(phi) cos(phi)]]; */
  /* :  m = T_V2toB*T_V1toV2*T_ItoV1 */
  m_tmp = sin(rtu_phi);
  m_tmp_0 = cos(rtu_phi);
  m_tmp_1 = sin(rtu_theta);
  m_tmp_2 = cos(rtu_theta);
  m_tmp_3 = sin(rtu_psi);
  m_tmp_4 = cos(rtu_psi);
  b[1] = 0.0;
  b[4] = m_tmp_0;
  b[7] = m_tmp;
  b[2] = 0.0;
  b[5] = -m_tmp;
  b[8] = m_tmp_0;
  m_tmp_5[0] = m_tmp_2;
  m_tmp_5[3] = 0.0;
  m_tmp_5[6] = -m_tmp_1;
  m_tmp_5[2] = m_tmp_1;
  m_tmp_5[5] = 0.0;
  m_tmp_5[8] = m_tmp_2;
  for (i_0 = 0; i_0 < 3; i_0++) {
    b[3 * i_0] = b_1[i_0];
    m_tmp_tmp = 3 * i_0 + 1;
    m_tmp_5[m_tmp_tmp] = c[i_0];
    b_0[3 * i_0] = 0.0;
    b_0[m_tmp_tmp] = 0.0;
    b_0[3 * i_0 + 2] = 0.0;
  }

  for (i_0 = 0; i_0 < 3; i_0++) {
    int32_T b_tmp;
    m_tmp_0 = b_0[3 * i_0];
    m_tmp_tmp = 3 * i_0 + 1;
    m_tmp_1 = b_0[m_tmp_tmp];
    b_tmp = 3 * i_0 + 2;
    m_tmp_2 = b_0[b_tmp];
    for (i = 0; i < 3; i++) {
      m_tmp = m_tmp_5[3 * i_0 + i];
      tmp_0 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&b[3 * i]), _mm_set1_pd(m_tmp)),
                         _mm_set_pd(m_tmp_1, m_tmp_0));
      _mm_storeu_pd(&tmp[0], tmp_0);
      m_tmp_0 = tmp[0];
      m_tmp_1 = tmp[1];
      m_tmp_2 += b[3 * i + 2] * m_tmp;
    }

    b_0[b_tmp] = m_tmp_2;
    b_0[m_tmp_tmp] = m_tmp_1;
    b_0[3 * i_0] = m_tmp_0;
  }

  m_tmp_5[0] = m_tmp_4;
  m_tmp_5[3] = m_tmp_3;
  m_tmp_5[6] = 0.0;
  m_tmp_5[1] = -m_tmp_3;
  m_tmp_5[4] = m_tmp_4;
  m_tmp_5[7] = 0.0;
  for (i_0 = 0; i_0 < 3; i_0++) {
    m_tmp_tmp = 3 * i_0 + 2;
    m_tmp_5[m_tmp_tmp] = d[i_0];
    m_tmp_3 = 0.0;
    m_tmp_4 = 0.0;
    m_tmp_0 = 0.0;
    for (i = 0; i < 3; i++) {
      m_tmp = m_tmp_5[3 * i_0 + i];
      tmp_0 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&b_0[3 * i]), _mm_set1_pd(m_tmp)),
                         _mm_set_pd(m_tmp_4, m_tmp_3));
      _mm_storeu_pd(&tmp[0], tmp_0);
      m_tmp_3 = tmp[0];
      m_tmp_4 = tmp[1];
      m_tmp_0 += b_0[3 * i + 2] * m_tmp;
    }

    localB->m[m_tmp_tmp] = m_tmp_0;
    localB->m[3 * i_0 + 1] = m_tmp_4;
    localB->m[3 * i_0] = m_tmp_3;
  }
}

real_T rt_atan2d_snf(real_T u0, real_T u1)
{
  real_T y;
  if (rtIsNaN(u0) || rtIsNaN(u1)) {
    y = (rtNaN);
  } else if (rtIsInf(u0) && rtIsInf(u1)) {
    int32_T tmp;
    int32_T tmp_0;
    if (u1 > 0.0) {
      tmp = 1;
    } else {
      tmp = -1;
    }

    if (u0 > 0.0) {
      tmp_0 = 1;
    } else {
      tmp_0 = -1;
    }

    y = atan2(tmp_0, tmp);
  } else if (u1 == 0.0) {
    if (u0 > 0.0) {
      y = RT_PI / 2.0;
    } else if (u0 < 0.0) {
      y = -(RT_PI / 2.0);
    } else {
      y = 0.0;
    }
  } else {
    y = atan2(u0, u1);
  }

  return y;
}

/* Model step function */
void modelo_simu_step(void)
{
  if (rtmIsMajorTimeStep(modelo_simu_M)) {
    /* set solver stop time */
    if (!(modelo_simu_M->Timing.clockTick0+1)) {
      rtsiSetSolverStopTime(&modelo_simu_M->solverInfo,
                            ((modelo_simu_M->Timing.clockTickH0 + 1) *
        modelo_simu_M->Timing.stepSize0 * 4294967296.0));
    } else {
      rtsiSetSolverStopTime(&modelo_simu_M->solverInfo,
                            ((modelo_simu_M->Timing.clockTick0 + 1) *
        modelo_simu_M->Timing.stepSize0 + modelo_simu_M->Timing.clockTickH0 *
        modelo_simu_M->Timing.stepSize0 * 4294967296.0));
    }
  }                                    /* end MajorTimeStep */

  /* Update absolute time of base rate at minor time step */
  if (rtmIsMinorTimeStep(modelo_simu_M)) {
    modelo_simu_M->Timing.t[0] = rtsiGetT(&modelo_simu_M->solverInfo);
  }

  {
    __m128d tmp_1;
    real_T A[9];
    real_T b_x[3];
    real_T x[3];
    real_T tmp_0[2];
    real_T Rot_tmp;
    real_T Rot_tmp_0;
    real_T cphi;
    real_T cpsi;
    real_T cth;
    real_T pos_idx_0;
    real_T pos_idx_1;
    real_T sphi;
    real_T spsi;
    real_T sth;
    real_T x_0;
    int32_T r1;
    int32_T r2;
    int32_T r3;
    int32_T rtemp;
    boolean_T tmp;
    tmp = rtmIsMajorTimeStep(modelo_simu_M);
    if (tmp) {
      /* Constant: '<Root>/Constant1' */
      modelo_simu_B.Constant1[0] = modelo_simu_P.Constant1_Value[0];
      modelo_simu_B.Constant1[1] = modelo_simu_P.Constant1_Value[1];
      modelo_simu_B.Constant1[2] = modelo_simu_P.Constant1_Value[2];
    }

    /* Integrator: '<S3>/Integrator3' */
    if (modelo_simu_DW.Integrator3_DWORK1) {
      modelo_simu_X.Integrator3_CSTATE[0] = modelo_simu_B.Constant1[0];
      modelo_simu_X.Integrator3_CSTATE[1] = modelo_simu_B.Constant1[1];
      modelo_simu_X.Integrator3_CSTATE[2] = modelo_simu_B.Constant1[2];
    }

    /* Integrator: '<S3>/Integrator3' */
    modelo_simu_B.Integrator3[0] = modelo_simu_X.Integrator3_CSTATE[0];
    modelo_simu_B.Integrator3[1] = modelo_simu_X.Integrator3_CSTATE[1];
    modelo_simu_B.Integrator3[2] = modelo_simu_X.Integrator3_CSTATE[2];

    /* Outport: '<Root>/Outport' */
    modelo_simu_Y.x = modelo_simu_B.Integrator3[0];

    /* Outport: '<Root>/Outport1' */
    modelo_simu_Y.y = modelo_simu_B.Integrator3[1];

    /* Outport: '<Root>/Outport2' */
    modelo_simu_Y.z = modelo_simu_B.Integrator3[2];
    if (tmp) {
      /* Constant: '<Root>/Constant2' */
      modelo_simu_B.Constant2[0] = modelo_simu_P.Constant2_Value[0];
      modelo_simu_B.Constant2[1] = modelo_simu_P.Constant2_Value[1];
      modelo_simu_B.Constant2[2] = modelo_simu_P.Constant2_Value[2];
    }

    /* Integrator: '<S3>/Integrator2' */
    if (modelo_simu_DW.Integrator2_DWORK1) {
      modelo_simu_X.Integrator2_CSTATE[0] = modelo_simu_B.Constant2[0];
      modelo_simu_X.Integrator2_CSTATE[1] = modelo_simu_B.Constant2[1];
      modelo_simu_X.Integrator2_CSTATE[2] = modelo_simu_B.Constant2[2];
    }

    /* Integrator: '<S3>/Integrator2' */
    /* :  e = e(:); */
    /* :  e_wrapped = atan2(sin(e), cos(e)); */
    pos_idx_0 = modelo_simu_X.Integrator2_CSTATE[0];
    modelo_simu_B.Integrator2[0] = pos_idx_0;

    /* MATLAB Function: '<S3>/MATLAB Function3' */
    x_0 = pos_idx_0;
    x_0 = sin(x_0);
    pos_idx_0 = cos(pos_idx_0);
    x_0 = rt_atan2d_snf(x_0, pos_idx_0);
    modelo_simu_B.e_wrapped[0] = x_0;

    /* Integrator: '<S3>/Integrator2' */
    pos_idx_0 = modelo_simu_X.Integrator2_CSTATE[1];
    modelo_simu_B.Integrator2[1] = pos_idx_0;

    /* MATLAB Function: '<S3>/MATLAB Function3' */
    x_0 = pos_idx_0;
    x_0 = sin(x_0);
    pos_idx_0 = cos(pos_idx_0);
    x_0 = rt_atan2d_snf(x_0, pos_idx_0);
    modelo_simu_B.e_wrapped[1] = x_0;

    /* Integrator: '<S3>/Integrator2' */
    pos_idx_0 = modelo_simu_X.Integrator2_CSTATE[2];
    modelo_simu_B.Integrator2[2] = pos_idx_0;

    /* MATLAB Function: '<S3>/MATLAB Function3' */
    x_0 = pos_idx_0;
    x_0 = sin(x_0);
    pos_idx_0 = cos(pos_idx_0);
    x_0 = rt_atan2d_snf(x_0, pos_idx_0);
    modelo_simu_B.e_wrapped[2] = x_0;

    /* Outport: '<Root>/Outport3' */
    modelo_simu_Y.Outport3 = modelo_simu_B.e_wrapped[0];

    /* Outport: '<Root>/Outport4' */
    modelo_simu_Y.Outport4 = modelo_simu_B.e_wrapped[1];

    /* Outport: '<Root>/Outport5' */
    modelo_simu_Y.Outport5 = modelo_simu_B.e_wrapped[2];
    if (tmp) {
    }

    /* Inport: '<Root>/y_ref' incorporates:
     *  Inport: '<Root>/x_ref'
     *  Sum: '<Root>/Sum4'
     */
    tmp_1 = _mm_sub_pd(_mm_set_pd(modelo_simu_U.y_ref, modelo_simu_U.x_ref),
                       _mm_loadu_pd(&modelo_simu_B.Integrator3[0]));

    /* Sum: '<Root>/Sum4' incorporates:
     *  Inport: '<Root>/z_ref'
     */
    _mm_storeu_pd(&modelo_simu_B.Sum4[0], tmp_1);
    modelo_simu_B.Sum4[2] = modelo_simu_U.z_ref - modelo_simu_B.Integrator3[2];
    if (tmp) {
      /* Gain: '<S422>/Derivative Gain' incorporates:
       *  Gain: '<S434>/Proportional Gain'
       */
      tmp_1 = _mm_mul_pd(_mm_set_pd(modelo_simu_P.PIDController4_D,
        modelo_simu_P.PIDController4_P), _mm_set1_pd(modelo_simu_B.Sum4[2]));
      _mm_storeu_pd(&tmp_0[0], tmp_1);

      /* Gain: '<S434>/Proportional Gain' */
      modelo_simu_B.ProportionalGain = tmp_0[0];

      /* Gain: '<S422>/Derivative Gain' */
      modelo_simu_B.DerivativeGain = tmp_0[1];

      /* DiscreteIntegrator: '<S424>/Filter' */
      modelo_simu_B.Filter = modelo_simu_DW.Filter_DSTATE;

      /* Sum: '<S424>/SumD' */
      modelo_simu_B.SumD = modelo_simu_B.DerivativeGain - modelo_simu_B.Filter;

      /* Gain: '<S432>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient = modelo_simu_P.PIDController4_N *
        modelo_simu_B.SumD;

      /* Sum: '<S438>/Sum' */
      modelo_simu_B.Sum = modelo_simu_B.ProportionalGain +
        modelo_simu_B.FilterCoefficient;

      /* Constant: '<Root>/Constant13' */
      modelo_simu_B.Constant13[0] = modelo_simu_P.Constant13_Value[0];
      modelo_simu_B.Constant13[1] = modelo_simu_P.Constant13_Value[1];
      modelo_simu_B.Constant13[2] = modelo_simu_P.Constant13_Value[2];
    }

    /* Integrator: '<S3>/Integrator1' */
    if (modelo_simu_DW.Integrator1_DWORK1) {
      modelo_simu_X.Integrator1_CSTATE[0] = modelo_simu_B.Constant13[0];
      modelo_simu_X.Integrator1_CSTATE[1] = modelo_simu_B.Constant13[1];
      modelo_simu_X.Integrator1_CSTATE[2] = modelo_simu_B.Constant13[2];
    }

    /* Integrator: '<S3>/Integrator1' */
    modelo_simu_B.w_b[0] = modelo_simu_X.Integrator1_CSTATE[0];
    modelo_simu_B.w_b[1] = modelo_simu_X.Integrator1_CSTATE[1];
    modelo_simu_B.w_b[2] = modelo_simu_X.Integrator1_CSTATE[2];

    /* Integrator: '<S3>/Integrator' */
    if (modelo_simu_DW.Integrator_DWORK1) {
      modelo_simu_X.Integrator_CSTATE[0] = modelo_simu_B.Constant2[0];
      modelo_simu_X.Integrator_CSTATE[1] = modelo_simu_B.Constant2[1];
      modelo_simu_X.Integrator_CSTATE[2] = modelo_simu_B.Constant2[2];
    }

    /* MATLAB Function: '<S3>/MATLAB Function2' */
    /* :  w_b = w_b(:); */
    /* :  V_b = V_b(:); */
    /* :  e   = e(:); */
    /* :  phi = e(1); */
    /* :  theta = e(2); */
    /* :  psi = e(3); */
    /* :  J_e = [ ... */
    /* :          1, sin(phi)*tan(theta),  cos(phi)*tan(theta); */
    /* :          0,      cos(phi),       -sin(phi); */
    /* :          0, sin(phi)/cos(theta),  cos(phi)/cos(theta) ]; */
    /* :  e_dot = J_e * w_b; */
    pos_idx_1 = sin(modelo_simu_B.e_wrapped[0]);
    x_0 = tan(modelo_simu_B.e_wrapped[1]);
    pos_idx_0 = cos(modelo_simu_B.e_wrapped[0]);
    cpsi = tan(modelo_simu_B.e_wrapped[1]);
    spsi = cos(modelo_simu_B.e_wrapped[0]);
    cth = sin(modelo_simu_B.e_wrapped[0]);
    sth = sin(modelo_simu_B.e_wrapped[0]);
    cphi = cos(modelo_simu_B.e_wrapped[1]);
    sphi = cos(modelo_simu_B.e_wrapped[0]);
    Rot_tmp = cos(modelo_simu_B.e_wrapped[1]);
    A[0] = 1.0;
    A[3] = pos_idx_1 * x_0;
    A[6] = pos_idx_0 * cpsi;
    A[1] = 0.0;
    A[4] = spsi;
    A[7] = -cth;
    A[2] = 0.0;
    A[5] = sth / cphi;
    A[8] = sphi / Rot_tmp;

    /* Integrator: '<S3>/Integrator' */
    modelo_simu_B.V_b[0] = modelo_simu_X.Integrator_CSTATE[0];

    /* MATLAB Function: '<S3>/MATLAB Function2' */
    pos_idx_0 = 0.0;

    /* Integrator: '<S3>/Integrator' */
    modelo_simu_B.V_b[1] = modelo_simu_X.Integrator_CSTATE[1];

    /* MATLAB Function: '<S3>/MATLAB Function2' */
    pos_idx_1 = 0.0;

    /* Integrator: '<S3>/Integrator' */
    modelo_simu_B.V_b[2] = modelo_simu_X.Integrator_CSTATE[2];

    /* MATLAB Function: '<S3>/MATLAB Function2' */
    x_0 = 0.0;

    /* :  cpsi = cos(psi); */
    cpsi = cos(modelo_simu_B.e_wrapped[2]);

    /* :  spsi = sin(psi); */
    spsi = sin(modelo_simu_B.e_wrapped[2]);

    /* :  cth = cos(theta); */
    cth = cos(modelo_simu_B.e_wrapped[1]);

    /* :  sth = sin(theta); */
    sth = sin(modelo_simu_B.e_wrapped[1]);

    /* :  cphi = cos(phi); */
    cphi = cos(modelo_simu_B.e_wrapped[0]);

    /* :  sphi = sin(phi); */
    sphi = sin(modelo_simu_B.e_wrapped[0]);

    /* :  R_eb = [ ... */
    /* :          cth*cpsi,  sphi*sth*cpsi - cphi*spsi,  cphi*sth*cpsi + sphi*spsi; */
    /* :          cth*spsi,  sphi*sth*spsi + cphi*cpsi,  cphi*sth*spsi - sphi*cpsi; */
    /* :          -sth,       sphi*cth,                 cphi*cth ]; */
    modelo_simu_B.Rot[0] = cth * cpsi;
    Rot_tmp = sphi * sth;
    modelo_simu_B.Rot[3] = Rot_tmp * cpsi - cphi * spsi;
    Rot_tmp_0 = cphi * sth;
    modelo_simu_B.Rot[6] = Rot_tmp_0 * cpsi + sphi * spsi;
    modelo_simu_B.Rot[1] = cth * spsi;
    modelo_simu_B.Rot[4] = Rot_tmp * spsi + cphi * cpsi;
    modelo_simu_B.Rot[7] = Rot_tmp_0 * spsi - sphi * cpsi;
    modelo_simu_B.Rot[2] = -sth;
    modelo_simu_B.Rot[5] = sphi * cth;
    modelo_simu_B.Rot[8] = cphi * cth;

    /* :  Rot = R_eb */
    /* :  V_e = R_eb * V_b; */
    cpsi = 0.0;
    spsi = 0.0;
    cth = 0.0;
    for (r1 = 0; r1 < 3; r1++) {
      tmp_1 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&A[3 * r1]), _mm_set1_pd
        (modelo_simu_B.w_b[r1])), _mm_set_pd(pos_idx_1, pos_idx_0));
      _mm_storeu_pd(&tmp_0[0], tmp_1);
      pos_idx_0 = tmp_0[0];
      pos_idx_1 = tmp_0[1];
      tmp_1 = _mm_add_pd(_mm_mul_pd(_mm_set_pd(modelo_simu_B.Rot[3 * r1], A[3 *
        r1 + 2]), _mm_set_pd(modelo_simu_B.V_b[r1], modelo_simu_B.w_b[r1])),
                         _mm_set_pd(cpsi, x_0));
      _mm_storeu_pd(&tmp_0[0], tmp_1);
      x_0 = tmp_0[0];
      cpsi = tmp_0[1];
      tmp_1 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&modelo_simu_B.Rot[3 * r1 + 1]),
        _mm_set1_pd(modelo_simu_B.V_b[r1])), _mm_set_pd(cth, spsi));
      _mm_storeu_pd(&tmp_0[0], tmp_1);
      spsi = tmp_0[0];
      cth = tmp_0[1];
    }

    modelo_simu_B.e_dot[0] = pos_idx_0;
    modelo_simu_B.e_dot[1] = pos_idx_1;
    modelo_simu_B.e_dot[2] = x_0;
    modelo_simu_B.V_e[0] = cpsi;
    modelo_simu_B.V_e[1] = spsi;
    modelo_simu_B.V_e[2] = cth;

    /* Sum: '<S10>/Sum3' */
    modelo_simu_B.Sum3 = modelo_simu_B.Sum - modelo_simu_B.V_e[2];
    if (tmp) {
      /* Gain: '<S382>/Proportional Gain' */
      modelo_simu_B.ProportionalGain_m = modelo_simu_P.PIDController3_P *
        modelo_simu_B.Sum3;

      /* DiscreteIntegrator: '<S377>/Integrator' */
      modelo_simu_B.Integrator = modelo_simu_DW.Integrator_DSTATE;

      /* Gain: '<S370>/Derivative Gain' */
      modelo_simu_B.DerivativeGain_e = modelo_simu_P.PIDController3_D *
        modelo_simu_B.Sum3;

      /* DiscreteIntegrator: '<S372>/Filter' */
      modelo_simu_B.Filter_n = modelo_simu_DW.Filter_DSTATE_g;

      /* Sum: '<S372>/SumD' */
      modelo_simu_B.SumD_d = modelo_simu_B.DerivativeGain_e -
        modelo_simu_B.Filter_n;

      /* Gain: '<S380>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient_m = modelo_simu_P.PIDController3_N *
        modelo_simu_B.SumD_d;

      /* Sum: '<S386>/Sum' */
      modelo_simu_B.Sum_k = (modelo_simu_B.ProportionalGain_m +
        modelo_simu_B.Integrator) + modelo_simu_B.FilterCoefficient_m;

      /* Product: '<S10>/Product' incorporates:
       *  Constant: '<S10>/Constant'
       *  Constant: '<S10>/Constant1'
       */
      modelo_simu_B.Product = modelo_simu_P.Constant_Value *
        modelo_simu_P.Constant1_Value_k;

      /* Sum: '<S10>/Sum' */
      modelo_simu_B.Sum_kp = modelo_simu_B.Sum_k + modelo_simu_B.Product;

      /* Saturate: '<S10>/Saturation2' */
      x_0 = modelo_simu_B.Sum_kp;
      pos_idx_0 = modelo_simu_P.Saturation2_LowerSat;
      pos_idx_1 = modelo_simu_P.Saturation2_UpperSat;
      if (x_0 > pos_idx_1) {
        /* Saturate: '<S10>/Saturation2' */
        modelo_simu_B.Thrust = pos_idx_1;
      } else if (x_0 < pos_idx_0) {
        /* Saturate: '<S10>/Saturation2' */
        modelo_simu_B.Thrust = pos_idx_0;
      } else {
        /* Saturate: '<S10>/Saturation2' */
        modelo_simu_B.Thrust = x_0;
      }

      /* End of Saturate: '<S10>/Saturation2' */
    }

    /* MATLAB Function: '<S2>/MATLAB Function1' */
    modelo_simu_MATLABFunction1(modelo_simu_B.e_wrapped[0],
      modelo_simu_B.e_wrapped[1], modelo_simu_B.e_wrapped[2],
      &modelo_simu_B.sf_MATLABFunction1_j);

    /* Product: '<S2>/Matrix Multiply' incorporates:
     *  Constant: '<S2>/Constant4'
     */
    memcpy(&A[0], &modelo_simu_B.sf_MATLABFunction1_j.m[0], 9U * sizeof(real_T));
    x[0] = modelo_simu_P.Constant4_Value[0];
    x[1] = modelo_simu_P.Constant4_Value[1];
    x[2] = modelo_simu_P.Constant4_Value[2];
    x_0 = 0.0;
    pos_idx_0 = 0.0;
    pos_idx_1 = 0.0;
    for (r1 = 0; r1 < 3; r1++) {
      tmp_1 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&A[3 * r1]), _mm_set1_pd(x[r1])),
                         _mm_set_pd(pos_idx_0, x_0));
      _mm_storeu_pd(&tmp_0[0], tmp_1);
      x_0 = tmp_0[0];
      pos_idx_0 = tmp_0[1];
      pos_idx_1 += A[3 * r1 + 2] * x[r1];
    }

    b_x[2] = pos_idx_1;
    b_x[1] = pos_idx_0;
    b_x[0] = x_0;

    /* Product: '<S2>/Matrix Multiply' */
    x_0 = b_x[0];
    modelo_simu_B.MatrixMultiply[0] = x_0;

    /* Gain: '<S2>/Gain' */
    modelo_simu_B.Gain[0] = modelo_simu_P.Gain_Gain * x_0;

    /* Product: '<S2>/Matrix Multiply' */
    x_0 = b_x[1];
    modelo_simu_B.MatrixMultiply[1] = x_0;

    /* Gain: '<S2>/Gain' */
    modelo_simu_B.Gain[1] = modelo_simu_P.Gain_Gain * x_0;

    /* Product: '<S2>/Matrix Multiply' */
    x_0 = b_x[2];
    modelo_simu_B.MatrixMultiply[2] = x_0;

    /* Gain: '<S2>/Gain' */
    modelo_simu_B.Gain[2] = modelo_simu_P.Gain_Gain * x_0;

    /* Constant: '<S2>/Constant5' incorporates:
     *  Sum: '<S2>/Sum'
     */
    tmp_1 = _mm_add_pd(_mm_set1_pd(modelo_simu_P.Constant5_Value), _mm_loadu_pd(
      &modelo_simu_B.Gain[0]));

    /* Sum: '<S2>/Sum' */
    _mm_storeu_pd(&modelo_simu_B.Sum_o[0], tmp_1);
    modelo_simu_B.Sum_o[2] = modelo_simu_B.Thrust + modelo_simu_B.Gain[2];
    if (tmp) {
    }

    /* MATLAB Function: '<S1>/MATLAB Function' */
    /* :  m = [[cos(psi) sin(psi)];[-sin(psi) cos(psi)]] */
    /* :  pos = m*[Xe;Ye] */
    pos_idx_0 = cos(modelo_simu_B.e_wrapped[2]);
    x_0 = sin(modelo_simu_B.e_wrapped[2]);
    pos_idx_1 = sin(modelo_simu_B.e_wrapped[2]);
    cth = cos(modelo_simu_B.e_wrapped[2]);
    pos_idx_1 = -pos_idx_1;
    cpsi = modelo_simu_B.Sum4[0];
    spsi = modelo_simu_B.Sum4[1];
    pos_idx_0 *= cpsi;
    pos_idx_1 *= cpsi;
    cpsi = spsi;
    pos_idx_0 += x_0 * cpsi;
    pos_idx_1 += cth * cpsi;

    /* :  xb = pos(1) */
    modelo_simu_B.xb = pos_idx_0;

    /* :  yb = pos(2) */
    modelo_simu_B.yb = pos_idx_1;

    /* Trigonometry: '<S1>/Atan2' */
    modelo_simu_B.Atan2 = rt_atan2d_snf(modelo_simu_B.yb, modelo_simu_B.xb);

    /* Gain: '<S7>/Gain' */
    modelo_simu_B.Gain_c = modelo_simu_P.Gain_Gain_n * modelo_simu_B.Atan2;
    if (tmp) {
    }

    /* MATLAB Function: '<S1>/MATLAB Function1' */
    modelo_simu_MATLABFunction1(modelo_simu_B.e_wrapped[0],
      modelo_simu_B.e_wrapped[1], modelo_simu_B.e_wrapped[2],
      &modelo_simu_B.sf_MATLABFunction1);

    /* Product: '<S1>/Matrix Multiply' */
    memcpy(&A[0], &modelo_simu_B.sf_MATLABFunction1.m[0], 9U * sizeof(real_T));
    x[0] = modelo_simu_B.V_e[0];
    x[1] = modelo_simu_B.V_e[1];
    x[2] = modelo_simu_B.V_e[2];
    x_0 = 0.0;
    pos_idx_0 = 0.0;
    pos_idx_1 = 0.0;
    for (r1 = 0; r1 < 3; r1++) {
      tmp_1 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&A[3 * r1]), _mm_set1_pd(x[r1])),
                         _mm_set_pd(pos_idx_0, x_0));
      _mm_storeu_pd(&tmp_0[0], tmp_1);
      x_0 = tmp_0[0];
      pos_idx_0 = tmp_0[1];
      pos_idx_1 += A[3 * r1 + 2] * x[r1];
    }

    modelo_simu_B.vxyzbody[2] = pos_idx_1;
    modelo_simu_B.vxyzbody[1] = pos_idx_0;
    modelo_simu_B.vxyzbody[0] = x_0;

    /* End of Product: '<S1>/Matrix Multiply' */
    if (tmp) {
      /* Gain: '<S169>/Proportional Gain' */
      modelo_simu_B.ProportionalGain_f = modelo_simu_P.PIDController4_P_a *
        modelo_simu_B.xb;

      /* DiscreteIntegrator: '<S164>/Integrator' */
      modelo_simu_B.Integrator_d = modelo_simu_DW.Integrator_DSTATE_c;

      /* Gain: '<S157>/Derivative Gain' */
      modelo_simu_B.DerivativeGain_e2 = modelo_simu_P.PIDController4_D_e *
        modelo_simu_B.xb;

      /* DiscreteIntegrator: '<S159>/Filter' */
      modelo_simu_B.Filter_j = modelo_simu_DW.Filter_DSTATE_d;

      /* Sum: '<S159>/SumD' */
      modelo_simu_B.SumD_h = modelo_simu_B.DerivativeGain_e2 -
        modelo_simu_B.Filter_j;

      /* Gain: '<S167>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient_p = modelo_simu_P.PIDController4_N_f *
        modelo_simu_B.SumD_h;

      /* Sum: '<S173>/Sum' */
      modelo_simu_B.Sum_a = (modelo_simu_B.ProportionalGain_f +
        modelo_simu_B.Integrator_d) + modelo_simu_B.FilterCoefficient_p;
    }

    /* Sum: '<S8>/Sum2' */
    modelo_simu_B.Sum2 = modelo_simu_B.Sum_a - modelo_simu_B.vxyzbody[0];
    if (tmp) {
      /* Gain: '<S117>/Proportional Gain' */
      modelo_simu_B.ProportionalGain_e = modelo_simu_P.PIDController11_P *
        modelo_simu_B.Sum2;

      /* DiscreteIntegrator: '<S112>/Integrator' */
      modelo_simu_B.Integrator_i = modelo_simu_DW.Integrator_DSTATE_p;

      /* Gain: '<S105>/Derivative Gain' */
      modelo_simu_B.DerivativeGain_k = modelo_simu_P.PIDController11_D *
        modelo_simu_B.Sum2;

      /* DiscreteIntegrator: '<S107>/Filter' */
      modelo_simu_B.Filter_nv = modelo_simu_DW.Filter_DSTATE_b;

      /* Sum: '<S107>/SumD' */
      modelo_simu_B.SumD_g = modelo_simu_B.DerivativeGain_k -
        modelo_simu_B.Filter_nv;

      /* Gain: '<S115>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient_h = modelo_simu_P.PIDController11_N *
        modelo_simu_B.SumD_g;

      /* Sum: '<S121>/Sum' */
      modelo_simu_B.Sum_b = (modelo_simu_B.ProportionalGain_e +
        modelo_simu_B.Integrator_i) + modelo_simu_B.FilterCoefficient_h;

      /* Saturate: '<S8>/angle limit' */
      x_0 = modelo_simu_B.Sum_b;
      pos_idx_0 = modelo_simu_P.anglelimit_LowerSat;
      pos_idx_1 = modelo_simu_P.anglelimit_UpperSat;
      if (x_0 > pos_idx_1) {
        /* Saturate: '<S8>/angle limit' */
        modelo_simu_B.anglelimit = pos_idx_1;
      } else if (x_0 < pos_idx_0) {
        /* Saturate: '<S8>/angle limit' */
        modelo_simu_B.anglelimit = pos_idx_0;
      } else {
        /* Saturate: '<S8>/angle limit' */
        modelo_simu_B.anglelimit = x_0;
      }

      /* End of Saturate: '<S8>/angle limit' */
    }

    /* Sum: '<S8>/Sum1' */
    modelo_simu_B.Sum1 = modelo_simu_B.anglelimit - modelo_simu_B.e_wrapped[1];
    if (tmp) {
      /* Gain: '<S65>/Proportional Gain' */
      modelo_simu_B.ProportionalGain_fi = modelo_simu_P.PIDController1_P *
        modelo_simu_B.Sum1;

      /* Gain: '<S53>/Derivative Gain' */
      modelo_simu_B.DerivativeGain_f = modelo_simu_P.PIDController1_D *
        modelo_simu_B.Sum1;

      /* DiscreteIntegrator: '<S55>/Filter' */
      modelo_simu_B.Filter_k = modelo_simu_DW.Filter_DSTATE_a;

      /* Sum: '<S55>/SumD' */
      modelo_simu_B.SumD_hy = modelo_simu_B.DerivativeGain_f -
        modelo_simu_B.Filter_k;

      /* Gain: '<S63>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient_hr = modelo_simu_P.PIDController1_N *
        modelo_simu_B.SumD_hy;

      /* Sum: '<S69>/Sum' */
      modelo_simu_B.Sum_o4 = modelo_simu_B.ProportionalGain_fi +
        modelo_simu_B.FilterCoefficient_hr;

      /* Saturate: '<S8>/Torqu limit' */
      x_0 = modelo_simu_B.Sum_o4;
      pos_idx_0 = modelo_simu_P.Torqulimit_LowerSat;
      pos_idx_1 = modelo_simu_P.Torqulimit_UpperSat;
      if (x_0 > pos_idx_1) {
        /* Saturate: '<S8>/Torqu limit' */
        modelo_simu_B.Torqulimit = pos_idx_1;
      } else if (x_0 < pos_idx_0) {
        /* Saturate: '<S8>/Torqu limit' */
        modelo_simu_B.Torqulimit = pos_idx_0;
      } else {
        /* Saturate: '<S8>/Torqu limit' */
        modelo_simu_B.Torqulimit = x_0;
      }

      /* End of Saturate: '<S8>/Torqu limit' */
      /* Gain: '<S109>/Integral Gain' */
      modelo_simu_B.IntegralGain = modelo_simu_P.PIDController11_I *
        modelo_simu_B.Sum2;

      /* Gain: '<S161>/Integral Gain' */
      modelo_simu_B.IntegralGain_i = modelo_simu_P.PIDController4_I *
        modelo_simu_B.xb;
    }

    /* Gain: '<S9>/Gain1' */
    modelo_simu_B.Gain1 = modelo_simu_P.Gain1_Gain * modelo_simu_B.yb;
    if (tmp) {
      /* Gain: '<S224>/Proportional Gain' */
      modelo_simu_B.ProportionalGain_p = modelo_simu_P.PIDController1_P_k *
        modelo_simu_B.Gain1;

      /* Gain: '<S212>/Derivative Gain' */
      modelo_simu_B.DerivativeGain_k2 = modelo_simu_P.PIDController1_D_p *
        modelo_simu_B.Gain1;

      /* DiscreteIntegrator: '<S214>/Filter' */
      modelo_simu_B.Filter_b = modelo_simu_DW.Filter_DSTATE_m;

      /* Sum: '<S214>/SumD' */
      modelo_simu_B.SumD_b = modelo_simu_B.DerivativeGain_k2 -
        modelo_simu_B.Filter_b;

      /* Gain: '<S222>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient_b = modelo_simu_P.PIDController1_N_d *
        modelo_simu_B.SumD_b;

      /* Sum: '<S228>/Sum' */
      modelo_simu_B.Sum_kc = modelo_simu_B.ProportionalGain_p +
        modelo_simu_B.FilterCoefficient_b;
    }

    /* Gain: '<S9>/Gain2' */
    modelo_simu_B.Gain2 = modelo_simu_P.Gain2_Gain * modelo_simu_B.vxyzbody[1];

    /* Sum: '<S9>/Sum1' */
    modelo_simu_B.Sum1_h = modelo_simu_B.Sum_kc - modelo_simu_B.Gain2;
    if (tmp) {
      /* Gain: '<S276>/Proportional Gain' */
      modelo_simu_B.ProportionalGain_h = modelo_simu_P.PIDController3_P_i *
        modelo_simu_B.Sum1_h;

      /* DiscreteIntegrator: '<S271>/Integrator' */
      modelo_simu_B.Integrator_e = modelo_simu_DW.Integrator_DSTATE_e;

      /* Gain: '<S264>/Derivative Gain' */
      modelo_simu_B.DerivativeGain_i = modelo_simu_P.PIDController3_D_e *
        modelo_simu_B.Sum1_h;

      /* DiscreteIntegrator: '<S266>/Filter' */
      modelo_simu_B.Filter_h = modelo_simu_DW.Filter_DSTATE_n;

      /* Sum: '<S266>/SumD' */
      modelo_simu_B.SumD_m = modelo_simu_B.DerivativeGain_i -
        modelo_simu_B.Filter_h;

      /* Gain: '<S274>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient_k = modelo_simu_P.PIDController3_N_e *
        modelo_simu_B.SumD_m;

      /* Sum: '<S280>/Sum' */
      modelo_simu_B.Sum_m = (modelo_simu_B.ProportionalGain_h +
        modelo_simu_B.Integrator_e) + modelo_simu_B.FilterCoefficient_k;

      /* Saturate: '<S9>/ angle limit' */
      x_0 = modelo_simu_B.Sum_m;
      pos_idx_0 = modelo_simu_P.anglelimit_LowerSat_l;
      pos_idx_1 = modelo_simu_P.anglelimit_UpperSat_j;
      if (x_0 > pos_idx_1) {
        /* Saturate: '<S9>/ angle limit' */
        modelo_simu_B.Refphi = pos_idx_1;
      } else if (x_0 < pos_idx_0) {
        /* Saturate: '<S9>/ angle limit' */
        modelo_simu_B.Refphi = pos_idx_0;
      } else {
        /* Saturate: '<S9>/ angle limit' */
        modelo_simu_B.Refphi = x_0;
      }

      /* End of Saturate: '<S9>/ angle limit' */
    }

    /* Sum: '<S9>/Sum3' */
    modelo_simu_B.Sum3_l = modelo_simu_B.Refphi - modelo_simu_B.e_wrapped[0];
    if (tmp) {
      /* Gain: '<S328>/Proportional Gain' */
      modelo_simu_B.ProportionalGain_ea = modelo_simu_P.PIDController4_P_l *
        modelo_simu_B.Sum3_l;

      /* DiscreteIntegrator: '<S323>/Integrator' */
      modelo_simu_B.Integrator_n = modelo_simu_DW.Integrator_DSTATE_d;

      /* Gain: '<S316>/Derivative Gain' */
      modelo_simu_B.DerivativeGain_c = modelo_simu_P.PIDController4_D_k *
        modelo_simu_B.Sum3_l;

      /* DiscreteIntegrator: '<S318>/Filter' */
      modelo_simu_B.Filter_jl = modelo_simu_DW.Filter_DSTATE_l;

      /* Sum: '<S318>/SumD' */
      modelo_simu_B.SumD_dh = modelo_simu_B.DerivativeGain_c -
        modelo_simu_B.Filter_jl;

      /* Gain: '<S326>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient_kr = modelo_simu_P.PIDController4_N_p *
        modelo_simu_B.SumD_dh;

      /* Sum: '<S332>/Sum' */
      modelo_simu_B.Sum_ox = (modelo_simu_B.ProportionalGain_ea +
        modelo_simu_B.Integrator_n) + modelo_simu_B.FilterCoefficient_kr;

      /* Saturate: '<S9>/Torqu limit1' */
      x_0 = modelo_simu_B.Sum_ox;
      pos_idx_0 = modelo_simu_P.Torqulimit1_LowerSat;
      pos_idx_1 = modelo_simu_P.Torqulimit1_UpperSat;
      if (x_0 > pos_idx_1) {
        /* Saturate: '<S9>/Torqu limit1' */
        modelo_simu_B.Torqulimit1 = pos_idx_1;
      } else if (x_0 < pos_idx_0) {
        /* Saturate: '<S9>/Torqu limit1' */
        modelo_simu_B.Torqulimit1 = pos_idx_0;
      } else {
        /* Saturate: '<S9>/Torqu limit1' */
        modelo_simu_B.Torqulimit1 = x_0;
      }

      /* End of Saturate: '<S9>/Torqu limit1' */
      /* Gain: '<S268>/Integral Gain' */
      modelo_simu_B.IntegralGain_a = modelo_simu_P.PIDController3_I *
        modelo_simu_B.Sum1_h;

      /* Gain: '<S320>/Integral Gain' */
      modelo_simu_B.IntegralGain_f = modelo_simu_P.PIDController4_I_c *
        modelo_simu_B.Sum3_l;

      /* Gain: '<S374>/Integral Gain' */
      modelo_simu_B.IntegralGain_h = modelo_simu_P.PIDController3_I_a *
        modelo_simu_B.Sum3;

      /* Gain: '<S475>/Derivative Gain' incorporates:
       *  Gain: '<S487>/Proportional Gain'
       */
      tmp_1 = _mm_mul_pd(_mm_set_pd(modelo_simu_P.PIDController1_D_c,
        modelo_simu_P.PIDController1_P_c), _mm_set1_pd(modelo_simu_B.e_wrapped[2]));
      _mm_storeu_pd(&tmp_0[0], tmp_1);

      /* Gain: '<S487>/Proportional Gain' */
      modelo_simu_B.ProportionalGain_b = tmp_0[0];

      /* Gain: '<S475>/Derivative Gain' */
      modelo_simu_B.DerivativeGain_o = tmp_0[1];

      /* DiscreteIntegrator: '<S477>/Filter' */
      modelo_simu_B.Filter_a = modelo_simu_DW.Filter_DSTATE_o;

      /* Sum: '<S477>/SumD' */
      modelo_simu_B.SumD_i = modelo_simu_B.DerivativeGain_o -
        modelo_simu_B.Filter_a;

      /* Gain: '<S485>/Filter Coefficient' */
      modelo_simu_B.FilterCoefficient_hb = modelo_simu_P.PIDController1_N_p *
        modelo_simu_B.SumD_i;

      /* Sum: '<S491>/Sum' */
      modelo_simu_B.Sum_d = modelo_simu_B.ProportionalGain_b +
        modelo_simu_B.FilterCoefficient_hb;

      /* Saturate: '<S11>/Torqu limit' */
      x_0 = modelo_simu_B.Sum_d;
      pos_idx_0 = modelo_simu_P.Torqulimit_LowerSat_m;
      pos_idx_1 = modelo_simu_P.Torqulimit_UpperSat_a;
      if (x_0 > pos_idx_1) {
        /* Saturate: '<S11>/Torqu limit' */
        modelo_simu_B.Torqulimit_p = pos_idx_1;
      } else if (x_0 < pos_idx_0) {
        /* Saturate: '<S11>/Torqu limit' */
        modelo_simu_B.Torqulimit_p = pos_idx_0;
      } else {
        /* Saturate: '<S11>/Torqu limit' */
        modelo_simu_B.Torqulimit_p = x_0;
      }

      /* End of Saturate: '<S11>/Torqu limit' */
    }

    /* MATLAB Function: '<S3>/MATLAB Function' incorporates:
     *  Inport: '<Root>/m'
     */
    /* :  F   = F(:); */
    /* :  V_b = V_b(:); */
    /* :  w_b = w_b(:); */
    /* :  cross_term = cross(-w_b, V_b); */
    x[0] = -modelo_simu_B.w_b[0];
    x[1] = -modelo_simu_B.w_b[1];
    x[2] = -modelo_simu_B.w_b[2];

    /* :  phi = e(1); */
    /* :  theta = e(2); */
    /* :  psi = e(3); */
    /* :  cpsi = cos(psi); */
    /* :  spsi = sin(psi); */
    /* :  cth = cos(theta); */
    /* :  sth = sin(theta); */
    /* :  cphi = cos(phi); */
    /* :  sphi = sin(phi); */
    /* :  R_eb = [ ... */
    /* :          cth*cpsi,  sphi*sth*cpsi - cphi*spsi,  cphi*sth*cpsi + sphi*spsi; */
    /* :          cth*spsi,  sphi*sth*spsi + cphi*cpsi,  cphi*sth*spsi - sphi*cpsi; */
    /* :          -sth,       sphi*cth,                 cphi*cth ]; */
    /* :  Rot = R_eb */
    /* :  a_g_Inertial = [0; 0;  9.81]; */
    /* :  a_g_Body = Rot' * a_g_Inertial; */
    /* :  V_dot = (F / m) - cross_term; */
    tmp_1 = _mm_sub_pd(_mm_div_pd(_mm_loadu_pd(&modelo_simu_B.Sum_o[0]),
      _mm_set1_pd(modelo_simu_U.m)), _mm_sub_pd(_mm_mul_pd(_mm_set_pd
      (modelo_simu_B.V_b[0], x[1]), _mm_set_pd(x[2], modelo_simu_B.V_b[2])),
      _mm_mul_pd(_mm_set_pd(x[0], modelo_simu_B.V_b[1]), _mm_set_pd
                 (modelo_simu_B.V_b[2], x[2]))));
    _mm_storeu_pd(&modelo_simu_B.V_dot[0], tmp_1);

    /* MATLAB Function: '<S3>/MATLAB Function' incorporates:
     *  Inport: '<Root>/m'
     */
    modelo_simu_B.V_dot[2] = modelo_simu_B.Sum_o[2] / modelo_simu_U.m - (x[0] *
      modelo_simu_B.V_b[1] - modelo_simu_B.V_b[0] * x[1]);

    /* SignalConversion generated from: '<S502>/ SFunction ' incorporates:
     *  MATLAB Function: '<S3>/MATLAB Function1'
     */
    modelo_simu_B.TmpSignalConversionAtSFunctionI[0] = modelo_simu_B.Torqulimit1;
    modelo_simu_B.TmpSignalConversionAtSFunctionI[1] = modelo_simu_B.Torqulimit;
    modelo_simu_B.TmpSignalConversionAtSFunctionI[2] =
      modelo_simu_B.Torqulimit_p;

    /* MATLAB Function: '<S3>/MATLAB Function1' incorporates:
     *  Constant: '<Root>/Constant4'
     */
    /* :  M   = M(:); */
    /* :  w_b = w_b(:); */
    /* :  Iw_b = I * w_b; */
    x_0 = 0.0;
    pos_idx_0 = 0.0;
    pos_idx_1 = 0.0;
    for (r1 = 0; r1 < 3; r1++) {
      tmp_1 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd
        (&modelo_simu_P.Constant4_Value_f[3 * r1]), _mm_set1_pd
        (modelo_simu_B.w_b[r1])), _mm_set_pd(pos_idx_0, x_0));
      _mm_storeu_pd(&tmp_0[0], tmp_1);
      x_0 = tmp_0[0];
      pos_idx_0 = tmp_0[1];
      pos_idx_1 += modelo_simu_P.Constant4_Value_f[3 * r1 + 2] *
        modelo_simu_B.w_b[r1];
    }

    x[2] = pos_idx_1;
    x[1] = pos_idx_0;
    x[0] = x_0;

    /* :  cross_term = cross(w_b, Iw_b); */
    /* :  w_dot = I \ (M - cross_term); */
    memcpy(&A[0], &modelo_simu_P.Constant4_Value_f[0], 9U * sizeof(real_T));
    tmp_1 = _mm_sub_pd(_mm_loadu_pd
                       (&modelo_simu_B.TmpSignalConversionAtSFunctionI[0]),
                       _mm_sub_pd(_mm_mul_pd(_mm_set_pd(x[0], modelo_simu_B.w_b
      [1]), _mm_set_pd(modelo_simu_B.w_b[2], x[2])), _mm_mul_pd(_mm_set_pd
      (modelo_simu_B.w_b[0], x[1]), _mm_set_pd(x[2], modelo_simu_B.w_b[2]))));
    _mm_storeu_pd(&b_x[0], tmp_1);
    b_x[2] = modelo_simu_B.TmpSignalConversionAtSFunctionI[2] -
      (modelo_simu_B.w_b[0] * x[1] - x[0] * modelo_simu_B.w_b[1]);
    r1 = 0;
    r2 = 1;
    r3 = 2;
    cpsi = fabs(modelo_simu_P.Constant4_Value_f[0]);
    spsi = fabs(modelo_simu_P.Constant4_Value_f[1]);
    if (spsi > cpsi) {
      cpsi = spsi;
      r1 = 1;
      r2 = 0;
    }

    if (fabs(modelo_simu_P.Constant4_Value_f[2]) > cpsi) {
      r1 = 2;
      r2 = 1;
      r3 = 0;
    }

    A[r2] = modelo_simu_P.Constant4_Value_f[r2] /
      modelo_simu_P.Constant4_Value_f[r1];
    A[r3] /= A[r1];
    A[r2 + 3] -= A[r1 + 3] * A[r2];
    A[r3 + 3] -= A[r1 + 3] * A[r3];
    A[r2 + 6] -= A[r1 + 6] * A[r2];
    A[r3 + 6] -= A[r1 + 6] * A[r3];
    if (fabs(A[r3 + 3]) > fabs(A[r2 + 3])) {
      rtemp = r2;
      r2 = r3;
      r3 = rtemp;
    }

    A[r3 + 3] /= A[r2 + 3];
    A[r3 + 6] -= A[r3 + 3] * A[r2 + 6];
    x[1] = b_x[r2] - b_x[r1] * A[r2];
    x[2] = (b_x[r3] - b_x[r1] * A[r3]) - A[r3 + 3] * x[1];
    x[2] /= A[r3 + 6];
    tmp_1 = _mm_sub_pd(_mm_set_pd(x[1], b_x[r1]), _mm_mul_pd(_mm_set_pd(A[r2 + 6],
      A[r1 + 6]), _mm_set1_pd(x[2])));
    _mm_storeu_pd(&x[0], tmp_1);
    x[1] /= A[r2 + 3];
    x[0] -= A[r1 + 3] * x[1];
    x[0] /= A[r1];
    modelo_simu_B.w_dot[0] = x[0];
    modelo_simu_B.w_dot[1] = x[1];
    modelo_simu_B.w_dot[2] = x[2];
  }

  if (rtmIsMajorTimeStep(modelo_simu_M)) {
    /* Matfile logging */
    rt_UpdateTXYLogVars(modelo_simu_M->rtwLogInfo, (modelo_simu_M->Timing.t));
  }                                    /* end MajorTimeStep */

  if (rtmIsMajorTimeStep(modelo_simu_M)) {
    boolean_T tmp;

    /* Update for Integrator: '<S3>/Integrator3' */
    modelo_simu_DW.Integrator3_DWORK1 = false;

    /* Update for Integrator: '<S3>/Integrator2' */
    modelo_simu_DW.Integrator2_DWORK1 = false;
    tmp = rtmIsMajorTimeStep(modelo_simu_M);
    if (tmp) {
      /* Update for DiscreteIntegrator: '<S424>/Filter' */
      modelo_simu_DW.Filter_DSTATE += modelo_simu_P.Filter_gainval *
        modelo_simu_B.FilterCoefficient;

      /* Update for DiscreteIntegrator: '<S377>/Integrator' */
      modelo_simu_DW.Integrator_DSTATE += modelo_simu_P.Integrator_gainval *
        modelo_simu_B.IntegralGain_h;

      /* Update for DiscreteIntegrator: '<S372>/Filter' */
      modelo_simu_DW.Filter_DSTATE_g += modelo_simu_P.Filter_gainval_b *
        modelo_simu_B.FilterCoefficient_m;

      /* Update for DiscreteIntegrator: '<S164>/Integrator' */
      modelo_simu_DW.Integrator_DSTATE_c += modelo_simu_P.Integrator_gainval_l *
        modelo_simu_B.IntegralGain_i;

      /* Update for DiscreteIntegrator: '<S159>/Filter' */
      modelo_simu_DW.Filter_DSTATE_d += modelo_simu_P.Filter_gainval_d *
        modelo_simu_B.FilterCoefficient_p;

      /* Update for DiscreteIntegrator: '<S112>/Integrator' */
      modelo_simu_DW.Integrator_DSTATE_p += modelo_simu_P.Integrator_gainval_e *
        modelo_simu_B.IntegralGain;

      /* Update for DiscreteIntegrator: '<S107>/Filter' */
      modelo_simu_DW.Filter_DSTATE_b += modelo_simu_P.Filter_gainval_o *
        modelo_simu_B.FilterCoefficient_h;

      /* Update for DiscreteIntegrator: '<S55>/Filter' */
      modelo_simu_DW.Filter_DSTATE_a += modelo_simu_P.Filter_gainval_n *
        modelo_simu_B.FilterCoefficient_hr;

      /* Update for DiscreteIntegrator: '<S214>/Filter' */
      modelo_simu_DW.Filter_DSTATE_m += modelo_simu_P.Filter_gainval_g *
        modelo_simu_B.FilterCoefficient_b;

      /* Update for DiscreteIntegrator: '<S271>/Integrator' */
      modelo_simu_DW.Integrator_DSTATE_e += modelo_simu_P.Integrator_gainval_f *
        modelo_simu_B.IntegralGain_a;

      /* Update for DiscreteIntegrator: '<S266>/Filter' */
      modelo_simu_DW.Filter_DSTATE_n += modelo_simu_P.Filter_gainval_m *
        modelo_simu_B.FilterCoefficient_k;

      /* Update for DiscreteIntegrator: '<S323>/Integrator' */
      modelo_simu_DW.Integrator_DSTATE_d += modelo_simu_P.Integrator_gainval_k *
        modelo_simu_B.IntegralGain_f;

      /* Update for DiscreteIntegrator: '<S318>/Filter' */
      modelo_simu_DW.Filter_DSTATE_l += modelo_simu_P.Filter_gainval_e *
        modelo_simu_B.FilterCoefficient_kr;

      /* Update for DiscreteIntegrator: '<S477>/Filter' */
      modelo_simu_DW.Filter_DSTATE_o += modelo_simu_P.Filter_gainval_p *
        modelo_simu_B.FilterCoefficient_hb;
    }

    /* Update for Integrator: '<S3>/Integrator1' */
    modelo_simu_DW.Integrator1_DWORK1 = false;

    /* Update for Integrator: '<S3>/Integrator' */
    modelo_simu_DW.Integrator_DWORK1 = false;
  }                                    /* end MajorTimeStep */

  if (rtmIsMajorTimeStep(modelo_simu_M)) {
    /* signal main to stop simulation */
    {                                  /* Sample time: [0.0s, 0.0s] */
      if ((rtmGetTFinal(modelo_simu_M)!=-1) &&
          !((rtmGetTFinal(modelo_simu_M)-(((modelo_simu_M->Timing.clockTick1+
               modelo_simu_M->Timing.clockTickH1* 4294967296.0)) * 0.01)) >
            (((modelo_simu_M->Timing.clockTick1+
               modelo_simu_M->Timing.clockTickH1* 4294967296.0)) * 0.01) *
            (DBL_EPSILON))) {
        rtmSetErrorStatus(modelo_simu_M, "Simulation finished");
      }
    }

    rt_ertODEUpdateContinuousStates(&modelo_simu_M->solverInfo);

    /* Update absolute time for base rate */
    /* The "clockTick0" counts the number of times the code of this task has
     * been executed. The absolute time is the multiplication of "clockTick0"
     * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
     * overflow during the application lifespan selected.
     * Timer of this task consists of two 32 bit unsigned integers.
     * The two integers represent the low bits Timing.clockTick0 and the high bits
     * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
     */
    if (!(++modelo_simu_M->Timing.clockTick0)) {
      ++modelo_simu_M->Timing.clockTickH0;
    }

    modelo_simu_M->Timing.t[0] = rtsiGetSolverStopTime
      (&modelo_simu_M->solverInfo);

    {
      /* Update absolute timer for sample time: [0.01s, 0.0s] */
      /* The "clockTick1" counts the number of times the code of this task has
       * been executed. The resolution of this integer timer is 0.01, which is the step size
       * of the task. Size of "clockTick1" ensures timer will not overflow during the
       * application lifespan selected.
       * Timer of this task consists of two 32 bit unsigned integers.
       * The two integers represent the low bits Timing.clockTick1 and the high bits
       * Timing.clockTickH1. When the low bit overflows to 0, the high bits increment.
       */
      modelo_simu_M->Timing.clockTick1++;
      if (!modelo_simu_M->Timing.clockTick1) {
        modelo_simu_M->Timing.clockTickH1++;
      }
    }
  }                                    /* end MajorTimeStep */
}

/* Derivatives for root system: '<Root>' */
void modelo_simu_derivatives(void)
{
  XDot_modelo_simu_T *_rtXdot;
  _rtXdot = ((XDot_modelo_simu_T *) modelo_simu_M->derivs);

  /* Derivatives for Integrator: '<S3>/Integrator3' */
  _rtXdot->Integrator3_CSTATE[0] = modelo_simu_B.V_e[0];

  /* Derivatives for Integrator: '<S3>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[0] = modelo_simu_B.e_dot[0];

  /* Derivatives for Integrator: '<S3>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[0] = modelo_simu_B.w_dot[0];

  /* Derivatives for Integrator: '<S3>/Integrator' */
  _rtXdot->Integrator_CSTATE[0] = modelo_simu_B.V_dot[0];

  /* Derivatives for Integrator: '<S3>/Integrator3' */
  _rtXdot->Integrator3_CSTATE[1] = modelo_simu_B.V_e[1];

  /* Derivatives for Integrator: '<S3>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[1] = modelo_simu_B.e_dot[1];

  /* Derivatives for Integrator: '<S3>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[1] = modelo_simu_B.w_dot[1];

  /* Derivatives for Integrator: '<S3>/Integrator' */
  _rtXdot->Integrator_CSTATE[1] = modelo_simu_B.V_dot[1];

  /* Derivatives for Integrator: '<S3>/Integrator3' */
  _rtXdot->Integrator3_CSTATE[2] = modelo_simu_B.V_e[2];

  /* Derivatives for Integrator: '<S3>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[2] = modelo_simu_B.e_dot[2];

  /* Derivatives for Integrator: '<S3>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[2] = modelo_simu_B.w_dot[2];

  /* Derivatives for Integrator: '<S3>/Integrator' */
  _rtXdot->Integrator_CSTATE[2] = modelo_simu_B.V_dot[2];
}

/* Model initialize function */
void modelo_simu_initialize(void)
{
  /* Registration code */

  /* initialize real-time model */
  (void) memset((void *)modelo_simu_M, 0,
                sizeof(RT_MODEL_modelo_simu_T));

  {
    /* Setup solver object */
    rtsiSetSimTimeStepPtr(&modelo_simu_M->solverInfo,
                          &modelo_simu_M->Timing.simTimeStep);
    rtsiSetTPtr(&modelo_simu_M->solverInfo, &rtmGetTPtr(modelo_simu_M));
    rtsiSetStepSizePtr(&modelo_simu_M->solverInfo,
                       &modelo_simu_M->Timing.stepSize0);
    rtsiSetdXPtr(&modelo_simu_M->solverInfo, &modelo_simu_M->derivs);
    rtsiSetContStatesPtr(&modelo_simu_M->solverInfo, (real_T **)
                         &modelo_simu_M->contStates);
    rtsiSetNumContStatesPtr(&modelo_simu_M->solverInfo,
      &modelo_simu_M->Sizes.numContStates);
    rtsiSetNumPeriodicContStatesPtr(&modelo_simu_M->solverInfo,
      &modelo_simu_M->Sizes.numPeriodicContStates);
    rtsiSetPeriodicContStateIndicesPtr(&modelo_simu_M->solverInfo,
      &modelo_simu_M->periodicContStateIndices);
    rtsiSetPeriodicContStateRangesPtr(&modelo_simu_M->solverInfo,
      &modelo_simu_M->periodicContStateRanges);
    rtsiSetContStateDisabledPtr(&modelo_simu_M->solverInfo, (boolean_T**)
      &modelo_simu_M->contStateDisabled);
    rtsiSetErrorStatusPtr(&modelo_simu_M->solverInfo, (&rtmGetErrorStatus
      (modelo_simu_M)));
    rtsiSetRTModelPtr(&modelo_simu_M->solverInfo, modelo_simu_M);
  }

  rtsiSetSimTimeStep(&modelo_simu_M->solverInfo, MAJOR_TIME_STEP);
  rtsiSetIsMinorTimeStepWithModeChange(&modelo_simu_M->solverInfo, false);
  rtsiSetIsContModeFrozen(&modelo_simu_M->solverInfo, false);
  modelo_simu_M->intgData.y = modelo_simu_M->odeY;
  modelo_simu_M->intgData.f[0] = modelo_simu_M->odeF[0];
  modelo_simu_M->intgData.f[1] = modelo_simu_M->odeF[1];
  modelo_simu_M->intgData.f[2] = modelo_simu_M->odeF[2];
  modelo_simu_M->contStates = ((X_modelo_simu_T *) &modelo_simu_X);
  modelo_simu_M->contStateDisabled = ((XDis_modelo_simu_T *) &modelo_simu_XDis);
  modelo_simu_M->Timing.tStart = (0.0);
  rtsiSetSolverData(&modelo_simu_M->solverInfo, (void *)&modelo_simu_M->intgData);
  rtsiSetSolverName(&modelo_simu_M->solverInfo,"ode3");
  rtmSetTPtr(modelo_simu_M, &modelo_simu_M->Timing.tArray[0]);
  rtmSetTFinal(modelo_simu_M, 25.0);
  modelo_simu_M->Timing.stepSize0 = 0.01;
  rtmSetFirstInitCond(modelo_simu_M, 1);

  /* Setup for data logging */
  {
    static RTWLogInfo rt_DataLoggingInfo;
    rt_DataLoggingInfo.loggingInterval = (NULL);
    modelo_simu_M->rtwLogInfo = &rt_DataLoggingInfo;
  }

  /* Setup for data logging */
  {
    rtliSetLogXSignalInfo(modelo_simu_M->rtwLogInfo, (NULL));
    rtliSetLogXSignalPtrs(modelo_simu_M->rtwLogInfo, (NULL));
    rtliSetLogT(modelo_simu_M->rtwLogInfo, "tout");
    rtliSetLogX(modelo_simu_M->rtwLogInfo, "");
    rtliSetLogXFinal(modelo_simu_M->rtwLogInfo, "");
    rtliSetLogVarNameModifier(modelo_simu_M->rtwLogInfo, "rt_");
    rtliSetLogFormat(modelo_simu_M->rtwLogInfo, 2);
    rtliSetLogMaxRows(modelo_simu_M->rtwLogInfo, 0);
    rtliSetLogDecimation(modelo_simu_M->rtwLogInfo, 1);
    rtliSetLogY(modelo_simu_M->rtwLogInfo, "");
    rtliSetLogYSignalInfo(modelo_simu_M->rtwLogInfo, (NULL));
    rtliSetLogYSignalPtrs(modelo_simu_M->rtwLogInfo, (NULL));
  }

  /* block I/O */
  (void) memset(((void *) &modelo_simu_B), 0,
                sizeof(B_modelo_simu_T));

  /* states (continuous) */
  {
    (void) memset((void *)&modelo_simu_X, 0,
                  sizeof(X_modelo_simu_T));
  }

  /* disabled states */
  {
    (void) memset((void *)&modelo_simu_XDis, 0,
                  sizeof(XDis_modelo_simu_T));
  }

  /* states (dwork) */
  (void) memset((void *)&modelo_simu_DW, 0,
                sizeof(DW_modelo_simu_T));

  /* external inputs */
  (void)memset(&modelo_simu_U, 0, sizeof(ExtU_modelo_simu_T));

  /* external outputs */
  (void)memset(&modelo_simu_Y, 0, sizeof(ExtY_modelo_simu_T));

  /* Initialize DataMapInfo substructure containing ModelMap for C API */
  modelo_simu_InitializeDataMapInfo();

  /* Matfile logging */
  rt_StartDataLoggingWithStartTime(modelo_simu_M->rtwLogInfo, 0.0, rtmGetTFinal
    (modelo_simu_M), modelo_simu_M->Timing.stepSize0, (&rtmGetErrorStatus
    (modelo_simu_M)));

  /* Start for Constant: '<Root>/Constant1' */
  modelo_simu_B.Constant1[0] = modelo_simu_P.Constant1_Value[0];

  /* Start for Constant: '<Root>/Constant2' */
  modelo_simu_B.Constant2[0] = modelo_simu_P.Constant2_Value[0];

  /* Start for Constant: '<Root>/Constant13' */
  modelo_simu_B.Constant13[0] = modelo_simu_P.Constant13_Value[0];

  /* Start for Constant: '<Root>/Constant1' */
  modelo_simu_B.Constant1[1] = modelo_simu_P.Constant1_Value[1];

  /* Start for Constant: '<Root>/Constant2' */
  modelo_simu_B.Constant2[1] = modelo_simu_P.Constant2_Value[1];

  /* Start for Constant: '<Root>/Constant13' */
  modelo_simu_B.Constant13[1] = modelo_simu_P.Constant13_Value[1];

  /* Start for Constant: '<Root>/Constant1' */
  modelo_simu_B.Constant1[2] = modelo_simu_P.Constant1_Value[2];

  /* Start for Constant: '<Root>/Constant2' */
  modelo_simu_B.Constant2[2] = modelo_simu_P.Constant2_Value[2];

  /* Start for Constant: '<Root>/Constant13' */
  modelo_simu_B.Constant13[2] = modelo_simu_P.Constant13_Value[2];

  {
    boolean_T tmp;

    /* InitializeConditions for Integrator: '<S3>/Integrator3' incorporates:
     *  Integrator: '<S3>/Integrator'
     *  Integrator: '<S3>/Integrator1'
     *  Integrator: '<S3>/Integrator2'
     */
    tmp = rtmIsFirstInitCond(modelo_simu_M);
    if (tmp) {
      modelo_simu_X.Integrator3_CSTATE[0] = 0.0;
      modelo_simu_X.Integrator3_CSTATE[1] = 0.0;
      modelo_simu_X.Integrator3_CSTATE[2] = 1.0;
      modelo_simu_X.Integrator2_CSTATE[0] = 0.0;
      modelo_simu_X.Integrator2_CSTATE[1] = 0.0;
      modelo_simu_X.Integrator2_CSTATE[2] = 0.0;
      modelo_simu_X.Integrator1_CSTATE[0] = 0.0;
      modelo_simu_X.Integrator1_CSTATE[1] = 0.0;
      modelo_simu_X.Integrator1_CSTATE[2] = 0.0;
      modelo_simu_X.Integrator_CSTATE[0] = 0.0;
      modelo_simu_X.Integrator_CSTATE[1] = 0.0;
      modelo_simu_X.Integrator_CSTATE[2] = 0.0;
    }

    modelo_simu_DW.Integrator3_DWORK1 = true;

    /* End of InitializeConditions for Integrator: '<S3>/Integrator3' */

    /* InitializeConditions for Integrator: '<S3>/Integrator2' */
    modelo_simu_DW.Integrator2_DWORK1 = true;

    /* InitializeConditions for DiscreteIntegrator: '<S424>/Filter' */
    modelo_simu_DW.Filter_DSTATE = modelo_simu_P.PIDController4_InitialCondition;

    /* InitializeConditions for Integrator: '<S3>/Integrator1' */
    modelo_simu_DW.Integrator1_DWORK1 = true;

    /* InitializeConditions for Integrator: '<S3>/Integrator' */
    modelo_simu_DW.Integrator_DWORK1 = true;

    /* InitializeConditions for DiscreteIntegrator: '<S377>/Integrator' */
    modelo_simu_DW.Integrator_DSTATE =
      modelo_simu_P.PIDController3_InitialConditi_m;

    /* InitializeConditions for DiscreteIntegrator: '<S372>/Filter' */
    modelo_simu_DW.Filter_DSTATE_g =
      modelo_simu_P.PIDController3_InitialCondition;

    /* InitializeConditions for DiscreteIntegrator: '<S164>/Integrator' */
    modelo_simu_DW.Integrator_DSTATE_c =
      modelo_simu_P.PIDController4_InitialConditi_l;

    /* InitializeConditions for DiscreteIntegrator: '<S159>/Filter' */
    modelo_simu_DW.Filter_DSTATE_d =
      modelo_simu_P.PIDController4_InitialConditi_d;

    /* InitializeConditions for DiscreteIntegrator: '<S112>/Integrator' */
    modelo_simu_DW.Integrator_DSTATE_p =
      modelo_simu_P.PIDController11_InitialCondit_n;

    /* InitializeConditions for DiscreteIntegrator: '<S107>/Filter' */
    modelo_simu_DW.Filter_DSTATE_b =
      modelo_simu_P.PIDController11_InitialConditio;

    /* InitializeConditions for DiscreteIntegrator: '<S55>/Filter' */
    modelo_simu_DW.Filter_DSTATE_a =
      modelo_simu_P.PIDController1_InitialCondition;

    /* InitializeConditions for DiscreteIntegrator: '<S214>/Filter' */
    modelo_simu_DW.Filter_DSTATE_m =
      modelo_simu_P.PIDController1_InitialConditi_e;

    /* InitializeConditions for DiscreteIntegrator: '<S271>/Integrator' */
    modelo_simu_DW.Integrator_DSTATE_e =
      modelo_simu_P.PIDController3_InitialCondit_mn;

    /* InitializeConditions for DiscreteIntegrator: '<S266>/Filter' */
    modelo_simu_DW.Filter_DSTATE_n =
      modelo_simu_P.PIDController3_InitialConditi_i;

    /* InitializeConditions for DiscreteIntegrator: '<S323>/Integrator' */
    modelo_simu_DW.Integrator_DSTATE_d =
      modelo_simu_P.PIDController4_InitialCondit_mp;

    /* InitializeConditions for DiscreteIntegrator: '<S318>/Filter' */
    modelo_simu_DW.Filter_DSTATE_l =
      modelo_simu_P.PIDController4_InitialConditi_m;

    /* InitializeConditions for DiscreteIntegrator: '<S477>/Filter' */
    modelo_simu_DW.Filter_DSTATE_o =
      modelo_simu_P.PIDController1_InitialConditi_k;

    /* set "at time zero" to false */
    if (rtmIsFirstInitCond(modelo_simu_M)) {
      rtmSetFirstInitCond(modelo_simu_M, 0);
    }
  }
}

/* Model terminate function */
void modelo_simu_terminate(void)
{
  /* (no terminate code required) */
}
