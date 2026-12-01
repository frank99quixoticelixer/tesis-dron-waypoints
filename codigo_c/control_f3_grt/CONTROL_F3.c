/*
 * CONTROL_F3.c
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
#include "rtwtypes.h"
#include "CONTROL_F3_types.h"
#include "asynciocoder_api.hpp"
#include "multiword_types.h"
#include "CONTROL_F3_private.h"
#include <math.h>
#include <emmintrin.h>
#include <string.h>
#include <stddef.h>
#include "coder_posix_time.h"
#include <stdlib.h>
#include "rt_nonfinite.h"
#include "rt_defines.h"

/* Block signals (default storage) */
B_CONTROL_F3_T CONTROL_F3_B;

/* Continuous states */
X_CONTROL_F3_T CONTROL_F3_X;

/* Disabled State Vector */
XDis_CONTROL_F3_T CONTROL_F3_XDis;

/* Block states (default storage) */
DW_CONTROL_F3_T CONTROL_F3_DW;

/* Real-time model */
static RT_MODEL_CONTROL_F3_T CONTROL_F3_M_;
RT_MODEL_CONTROL_F3_T *const CONTROL_F3_M = &CONTROL_F3_M_;

/* Forward declaration for local functions */
static void CONTROL_F3_emxInit_char_T(emxArray_char_T_CONTROL_F3_T **pEmxArray,
  int32_T numDimensions);
static void CONTROL_F3_emxInit_uint8_T(emxArray_uint8_T_CONTROL_F3_T **pEmxArray,
  int32_T numDimensions);
static void emxInitStruct_h_matlabshared_as(h_matlabshared_asyncio_intern_T
  *pStruct);
static void emxInitStruct_d_matlabshared_as(d_matlabshared_asyncio_buffer_T
  *pStruct);
static void emxInitStruct_d_matlabshared_tr(d_matlabshared_transportlib_i_T
  *pStruct);
static void emxInitStruct_j_matlabshared_as(j_matlabshared_asyncio_intern_T
  *pStruct);
static void emxInitStruct_e_matlabshared_ne(e_matlabshared_network_intern_T
  *pStruct);
static void emxInitStruct_f_matlabshared_ne(f_matlabshared_network_intern_T
  *pStruct);
static void emxInitStruct_instrument_system(instrument_system_UDPReceive__T
  *pStruct);
static void CONTROL_F3_API_trimString(const char_T in[4096], char_T out_data[],
  int32_T out_size[2]);
static void CONTR_emxEnsureCapacity_uint8_T(emxArray_uint8_T_CONTROL_F3_T
  *emxArray, int32_T oldNumel);
static j_matlabshared_asyncio_intern_T *CONTROL_F3_Channel_Channel
  (j_matlabshared_asyncio_intern_T *obj, const char_T devicePluginPath_data[],
   const int32_T devicePluginPath_size[2], const char_T
   converterPluginPath_data[], const int32_T converterPluginPath_size[2]);
static void CONTRO_emxEnsureCapacity_char_T(emxArray_char_T_CONTROL_F3_T
  *emxArray, int32_T oldNumel);
static boolean_T CONTROL_UDPCommon_get_Connected(e_matlabshared_network_intern_T
  *obj);
static f_matlabshared_network_intern_T *CONTROL_F3_UDPByte_UDPByte
  (f_matlabshared_network_intern_T *obj);
static void emxInitStruct_s_kpJaLGptFN2J7Ds(s_kpJaLGptFN2J7DsdLKO21_CONTR_T
  *pStruct);
static void CONTROL_F3_emxFree_char_T(emxArray_char_T_CONTROL_F3_T **pEmxArray);
static void CONTROL_F3_Channel_open(const j_matlabshared_asyncio_intern_T *obj,
  const s_kpJaLGptFN2J7DsdLKO21_CONTR_T *options);
static void emxFreeStruct_s_kpJaLGptFN2J7Ds(s_kpJaLGptFN2J7DsdLKO21_CONTR_T
  *pStruct);
static void CONTROL_F3_SystemCore_setup(instrument_system_UDPReceive__T *obj);
static void emxInitStruct_h_matlabshared__i(h_matlabshared_asyncio_inte_i_T
  *pStruct);
static void emxInitStruct_d_matlabshared_ic(d_matlabshared_asyncio_buff_i_T
  *pStruct);
static void emxInitStruct_d_matlabshared__i(d_matlabshared_transportli_ic_T
  *pStruct);
static void emxInitStruct_s_5nJYN5CfivluSaO(s_5nJYN5CfivluSaORK5jjXH_CONT_T
  *pStruct);
static void emxInitStruct_j_matlabshared__i(j_matlabshared_asyncio_inte_i_T
  *pStruct);
static void emxInitStruct_e_matlabshared__i(e_matlabshared_network_inte_i_T
  *pStruct);
static void emxInitStruct_f_matlabshared__i(f_matlabshared_network_inte_i_T
  *pStruct);
static void emxInitStruct_instrument_syst_i(instrument_system_UDPSend_CON_T
  *pStruct);
static j_matlabshared_asyncio_inte_i_T *CONTROL_F3_Channel_Channel_i
  (j_matlabshared_asyncio_inte_i_T *obj, const char_T devicePluginPath_data[],
   const int32_T devicePluginPath_size[2], const char_T
   converterPluginPath_data[], const int32_T converterPluginPath_size[2],
   boolean_T varargin_10_InitAccess, const uint64m_T
   varargin_10_TotalBytesWritten, const uint64m_T
   varargin_10_LatestNumBytesWritt, const emxArray_char_T_CONTROL_F3_T
   *varargin_10_RemoteHostVal, uint16_T varargin_10_RemotePortVal, boolean_T
   varargin_10_MulticastVal, const emxArray_char_T_CONTROL_F3_T
   *varargin_10_MulticastGroupVal, boolean_T varargin_10_MulticastLoopbackVa,
   boolean_T varargin_10_EnableBroadcastVal);
static boolean_T CONTR_UDPCommon_get_Connected_i(e_matlabshared_network_inte_i_T
  *obj);
static void CONTROL_F3_UDPByte_connect(f_matlabshared_network_inte_i_T *obj);
static void CONTROL_F3_UDPSend_setupImpl(instrument_system_UDPSend_CON_T *obj);
static void CONTROL_API_streamErrorIfFailed(CoderInputStream streamImpl, int32_T
  success);
static void CONTROL_F3_tic(real_T *tstart_tv_sec, real_T *tstart_tv_nsec);
static real_T CONTROL_F3_toc(real_T tstart_tv_sec, real_T tstart_tv_nsec);
static void CONTROL_F3_pause(real_T varargin_1);
static void CONTRO_Stream_extractFromPacket(const emxArray_uint8_T_CONTROL_F3_T *
  packet, real_T startIndex, real_T endIndex, emxArray_uint8_T_CONTROL_F3_T
  *result);
static void CONT_Stream_extractFromPacket_i(const emxArray_uint8_T_CONTROL_F3_T *
  packet, real_T endIndex, emxArray_uint8_T_CONTROL_F3_T *result);
static void CONTROL_F3_emxFree_uint8_T(emxArray_uint8_T_CONTROL_F3_T **pEmxArray);
static void C_InputStream_readPartialPacket(h_matlabshared_asyncio_intern_T *obj,
  real_T countRequested, emxArray_uint8_T_CONTROL_F3_T *dataRead, real_T
  *countRead);
static void CONTROL_F3_emxInit_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  **pEmxArray, int32_T numDimensions);
static void CONTROL_F3_Stream_wait(const h_matlabshared_asyncio_intern_T *obj,
  char_T status_data[], int32_T status_size[2]);
static void CONTR_emxInitStruct_e_cell_wrap(e_cell_wrap_CONTROL_F3_T *pStruct);
static void CONTROL_F_emxExpand_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  *emxArray, int32_T fromIndex, int32_T toIndex);
static void CONTR_emxFreeStruct_e_cell_wrap(e_cell_wrap_CONTROL_F3_T *pStruct);
static void CONTROL_F3_emxTrim_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  *emxArray, int32_T fromIndex, int32_T toIndex);
static void C_emxEnsureCapacity_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  *emxArray, int32_T oldNumel);
static void CONTROL_InputStream_readPackets(const
  h_matlabshared_asyncio_intern_T *obj, real_T countRequested,
  emxArray_e_cell_wrap_CONTROL__T *packets, real_T *countRead);
static void CONTROL_F3_emxFree_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  **pEmxArray);
static void CONTROL_F3_InputStream_read(h_matlabshared_asyncio_intern_T *obj,
  real_T countRequested, emxArray_uint8_T_CONTROL_F3_T *data, real_T *countRead,
  char_T err_data[], int32_T err_size[2]);
static void CONTR_emxInitStruct_f_cell_wrap(f_cell_wrap_CONTROL_F3_T *pStruct);
static void CONTROL_emxInit_f_cell_wrap_1x1(emxArray_f_cell_wrap_1x1_CONT_T
  *pEmxArray);
static void CONTR_emxExpand_f_cell_wrap_1x1(f_cell_wrap_CONTROL_F3_T *data,
  int32_T fromIndex, int32_T toIndex);
static void CONTR_emxFreeStruct_f_cell_wrap(f_cell_wrap_CONTROL_F3_T *pStruct);
static void CONTROL_emxTrim_f_cell_wrap_1x1(f_cell_wrap_CONTROL_F3_T *data,
  int32_T fromIndex, int32_T toIndex);
static void C_emxEnsureCapacity_f_cell_wrap(f_cell_wrap_CONTROL_F3_T *data,
  const int32_T size[2], int32_T oldNumel);
static void CONTROL_F3_emxCopy_uint8_T(emxArray_uint8_T_CONTROL_F3_T **dst,
  emxArray_uint8_T_CONTROL_F3_T * const *src);
static void CONTR_emxCopyStruct_f_cell_wrap(f_cell_wrap_CONTROL_F3_T *dst, const
  f_cell_wrap_CONTROL_F3_T *src);
static void CONTR_API_streamErrorIfFailed_i(CoderOutputStream streamImpl,
  int32_T success);
static void CONTROL_emxFree_f_cell_wrap_1x1(emxArray_f_cell_wrap_1x1_CONT_T
  *pEmxArray);
static void CONTROL_F3_BufferChannel_write(d_matlabshared_asyncio_buffer_T *obj,
  const emxArray_uint8_T_CONTROL_F3_T *data);
static void BufferChannel_extractFromPacket(const
  d_matlabshared_asyncio_buffer_T *obj, real_T startIndex, real_T endIndex,
  emxArray_uint8_T_CONTROL_F3_T *result);
static void CONTROL_F_BufferChannel_readRaw(d_matlabshared_asyncio_buffer_T *obj,
  real_T numBytesToRead, emxArray_uint8_T_CONTROL_F3_T *data);
static void AsyncIOTransportChannel_getUnre(d_matlabshared_transportlib_i_T *obj,
  real_T numToRead, emxArray_uint8_T_CONTROL_F3_T *data);
static void CONTROL_F3_tic_i(real_T *tstart_tv_sec, real_T *tstart_tv_nsec);
static real_T CONTROL_F3_toc_i(real_T tstart_tv_sec, real_T tstart_tv_nsec);
static void CONTROL_F3_pause_i(real_T varargin_1);
static void CONTROL_F3_BufferChannel_flush(d_matlabshared_asyncio_buffer_T *obj);
static void CONTROL_F3_Channel_close(const j_matlabshared_asyncio_intern_T *obj);
static void CONT_UDPCommon_terminateChannel(e_matlabshared_network_intern_T *obj);
static void CONTROL_F3_Channel_close_i(d_matlabshared_asyncio_buffer_T *obj);
static void emxFreeStruct_h_matlabshared_as(h_matlabshared_asyncio_intern_T
  *pStruct);
static void emxFreeStruct_d_matlabshared_as(d_matlabshared_asyncio_buffer_T
  *pStruct);
static void emxFreeStruct_d_matlabshared_tr(d_matlabshared_transportlib_i_T
  *pStruct);
static void emxFreeStruct_j_matlabshared_as(j_matlabshared_asyncio_intern_T
  *pStruct);
static void emxFreeStruct_e_matlabshared_ne(e_matlabshared_network_intern_T
  *pStruct);
static void emxFreeStruct_f_matlabshared_ne(f_matlabshared_network_intern_T
  *pStruct);
static void emxFreeStruct_instrument_system(instrument_system_UDPReceive__T
  *pStruct);
static void CONTROL_F3_InputStream_flush(const h_matlabshared_asyncio_inte_i_T
  *obj);
static void CONTROL_F3_Channel_close_ic(const j_matlabshared_asyncio_inte_i_T
  *obj);
static void CONTROL_F3_SystemCore_release(instrument_system_UDPSend_CON_T *obj);
static void CONTROL_F3_Channel_close_ici(const d_matlabshared_asyncio_buff_i_T
  *obj);
static void emxFreeStruct_h_matlabshared__i(h_matlabshared_asyncio_inte_i_T
  *pStruct);
static void emxFreeStruct_d_matlabshared__i(d_matlabshared_asyncio_buff_i_T
  *pStruct);
static void emxFreeStruct_d_matlabshared_ic(d_matlabshared_transportli_ic_T
  *pStruct);
static void emxFreeStruct_s_5nJYN5CfivluSaO(s_5nJYN5CfivluSaORK5jjXH_CONT_T
  *pStruct);
static void emxFreeStruct_j_matlabshared__i(j_matlabshared_asyncio_inte_i_T
  *pStruct);
static void emxFreeStruct_e_matlabshared__i(e_matlabshared_network_inte_i_T
  *pStruct);
static void emxFreeStruct_f_matlabshared__i(f_matlabshared_network_inte_i_T
  *pStruct);
static void emxFreeStruct_instrument_syst_i(instrument_system_UDPSend_CON_T
  *pStruct);
real_T uMultiWord2Double(const uint32_T u1[], int32_T n1, int32_T e1)
{
  real_T y;
  int32_T exp_0;
  int32_T i;
  y = 0.0;
  exp_0 = e1;
  for (i = 0; i < n1; i++) {
    y += ldexp(u1[i], exp_0);
    exp_0 += 32;
  }

  return y;
}

/*
 * This function updates continuous states using the ODE8 fixed-step
 * solver algorithm
 */
static void rt_ertODEUpdateContinuousStates(RTWSolverInfo *si )
{
  /* Solver Matrices */
#define CONTROL_F3_NSTAGES             13

  static real_T rt_ODE8_B[13] = {
    4.174749114153025E-2, 0.0, 0.0, 0.0,
    0.0, -5.54523286112393E-2, 2.393128072011801E-1, 7.03510669403443E-1,
    -7.597596138144609E-1, 6.605630309222863E-1, 1.581874825101233E-1,
    -2.381095387528628E-1, 2.5E-1
  };

  static real_T rt_ODE8_C[13] = {
    0.0, 5.555555555555556E-2, 8.333333333333333E-2, 1.25E-1,
    3.125E-1, 3.75E-1, 1.475E-1, 4.65E-1,
    5.648654513822596E-1, 6.5E-1, 9.246562776405044E-1, 1.0, 1.0
  };

  static real_T rt_ODE8_A[13][13] = {
    /* rt_ODE8_A[0][] */
    { 0.0, 0.0, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[1][] */
    { 5.555555555555556E-2, 0.0, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[2][] */
    { 2.083333333333333E-2, 6.25E-2, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[3][] */
    { 3.125E-2, 0.0, 9.375E-2, 0.0,
      0.0, 0.0, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[4][] */
    { 3.125E-1, 0.0, -1.171875, 1.171875,
      0.0, 0.0, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[5][] */
    { 3.75E-2, 0.0, 0.0, 1.875E-1,
      1.5E-1, 0.0, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[6][] */
    { 4.791013711111111E-2, 0.0, 0.0, 1.122487127777778E-1,
      -2.550567377777778E-2, 1.284682388888889E-2, 0.0, 0.0,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[7][] */
    { 1.691798978729228E-2, 0.0, 0.0, 3.878482784860432E-1,
      3.597736985150033E-2, 1.969702142156661E-1, -1.727138523405018E-1, 0.0,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[8][] */
    { 6.90957533591923E-2, 0.0, 0.0, -6.342479767288542E-1,
      -1.611975752246041E-1, 1.386503094588253E-1, 9.409286140357563E-1,
      2.11636326481944E-1,
      0.0, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[9][] */
    { 1.835569968390454E-1, 0.0, 0.0, -2.468768084315592,
      -2.912868878163005E-1, -2.647302023311738E-2, 2.8478387641928,
      2.813873314698498E-1,
      1.237448998633147E-1, 0.0, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[10][] */
    { -1.215424817395888, 0.0, 0.0, 1.667260866594577E1,
      9.157418284168179E-1, -6.056605804357471, -1.600357359415618E1,
      1.484930308629766E1,
      -1.337157573528985E1, 5.134182648179638, 0.0, 0.0, 0.0 },

    /* rt_ODE8_A[11][] */
    { 2.588609164382643E-1, 0.0, 0.0, -4.774485785489205,
      -4.350930137770325E-1, -3.049483332072241, 5.577920039936099,
      6.155831589861039,
      -5.062104586736938, 2.193926173180679, 1.346279986593349E-1, 0.0, 0.0 },

    /* rt_ODE8_A[12][] */
    { 8.224275996265075E-1, 0.0, 0.0, -1.165867325727766E1,
      -7.576221166909362E-1, 7.139735881595818E-1, 1.207577498689006E1,
      -2.127659113920403,
      1.990166207048956, -2.342864715440405E-1, 1.758985777079423E-1, 0.0, 0.0 },
  };

  time_T t = rtsiGetT(si);
  time_T tnew = rtsiGetSolverStopTime(si);
  time_T h = rtsiGetStepSize(si);
  real_T *x = rtsiGetContStates(si);
  ODE8_IntgData *intgData = (ODE8_IntgData *)rtsiGetSolverData(si);
  real_T *deltaY = intgData->deltaY;
  real_T *x0 = intgData->x0;
  real_T* f[CONTROL_F3_NSTAGES];
  int_T idx,stagesIdx,statesIdx;
  real_T deltaX;
  int_T nXc = 12;
  rtsiSetSimTimeStep(si,MINOR_TIME_STEP);
  f[0] = intgData->f[0];
  f[1] = intgData->f[1];
  f[2] = intgData->f[2];
  f[3] = intgData->f[3];
  f[4] = intgData->f[4];
  f[5] = intgData->f[5];
  f[6] = intgData->f[6];
  f[7] = intgData->f[7];
  f[8] = intgData->f[8];
  f[9] = intgData->f[9];
  f[10] = intgData->f[10];
  f[11] = intgData->f[11];
  f[12] = intgData->f[12];

  /* Save the state values at time t in y and x0*/
  (void) memset(deltaY, 0,
                (uint_T)nXc*sizeof(real_T));
  (void) memcpy(x0, x,
                nXc*sizeof(real_T));
  for (stagesIdx=0;stagesIdx<CONTROL_F3_NSTAGES;stagesIdx++) {
    (void) memcpy(x, x0,
                  (uint_T)nXc*sizeof(real_T));
    for (statesIdx=0;statesIdx<nXc;statesIdx++) {
      deltaX = 0;
      for (idx=0;idx<stagesIdx;idx++) {
        deltaX = deltaX + h*rt_ODE8_A[stagesIdx][idx]*f[idx][statesIdx];
      }

      x[statesIdx] = x0[statesIdx] + deltaX;
    }

    if (stagesIdx==0) {
      rtsiSetdX(si, f[stagesIdx]);
      CONTROL_F3_derivatives();
    } else {
      (stagesIdx==CONTROL_F3_NSTAGES-1)? rtsiSetT(si, tnew) : rtsiSetT(si, t + h*
          rt_ODE8_C[stagesIdx]);
      rtsiSetdX(si, f[stagesIdx]);
      CONTROL_F3_step();
      CONTROL_F3_derivatives();
    }

    for (statesIdx=0;statesIdx<nXc;statesIdx++) {
      deltaY[statesIdx] = deltaY[statesIdx] + h*rt_ODE8_B[stagesIdx]*f[stagesIdx]
        [statesIdx];
    }
  }

  for (statesIdx=0;statesIdx<nXc;statesIdx++) {
    x[statesIdx] = x0[statesIdx] + deltaY[statesIdx];
  }

  rtsiSetSimTimeStep(si,MAJOR_TIME_STEP);
}

/*
 * Output and update for atomic system:
 *    '<S1>/MATLAB Function1'
 *    '<S2>/MATLAB Function1'
 */
void CONTROL_F3_MATLABFunction1(real_T rtu_phi, real_T rtu_theta, real_T rtu_psi,
  B_MATLABFunction1_CONTROL_F3_T *localB)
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

static void CONTROL_F3_emxInit_char_T(emxArray_char_T_CONTROL_F3_T **pEmxArray,
  int32_T numDimensions)
{
  emxArray_char_T_CONTROL_F3_T *emxArray;
  int32_T i;
  *pEmxArray = (emxArray_char_T_CONTROL_F3_T *)malloc(sizeof
    (emxArray_char_T_CONTROL_F3_T));
  emxArray = *pEmxArray;
  emxArray->data = (char_T *)NULL;
  emxArray->numDimensions = numDimensions;
  emxArray->size = (int32_T *)malloc(sizeof(int32_T) * (uint32_T)numDimensions);
  emxArray->allocatedSize = 0;
  emxArray->canFreeData = true;
  for (i = 0; i < numDimensions; i++) {
    emxArray->size[i] = 0;
  }
}

static void CONTROL_F3_emxInit_uint8_T(emxArray_uint8_T_CONTROL_F3_T **pEmxArray,
  int32_T numDimensions)
{
  emxArray_uint8_T_CONTROL_F3_T *emxArray;
  int32_T i;
  *pEmxArray = (emxArray_uint8_T_CONTROL_F3_T *)malloc(sizeof
    (emxArray_uint8_T_CONTROL_F3_T));
  emxArray = *pEmxArray;
  emxArray->data = (uint8_T *)NULL;
  emxArray->numDimensions = numDimensions;
  emxArray->size = (int32_T *)malloc(sizeof(int32_T) * (uint32_T)numDimensions);
  emxArray->allocatedSize = 0;
  emxArray->canFreeData = true;
  for (i = 0; i < numDimensions; i++) {
    emxArray->size[i] = 0;
  }
}

static void emxInitStruct_h_matlabshared_as(h_matlabshared_asyncio_intern_T
  *pStruct)
{
  CONTROL_F3_emxInit_uint8_T(&pStruct->PartialPacket, 2);
  CONTROL_F3_emxInit_uint8_T(&pStruct->ExampleData, 2);
}

static void emxInitStruct_d_matlabshared_as(d_matlabshared_asyncio_buffer_T
  *pStruct)
{
  emxInitStruct_h_matlabshared_as(&pStruct->InputStream);
  CONTROL_F3_emxInit_uint8_T(&pStruct->PartialPacket, 2);
}

static void emxInitStruct_d_matlabshared_tr(d_matlabshared_transportlib_i_T
  *pStruct)
{
  emxInitStruct_d_matlabshared_as(&pStruct->UnreadDataBuffer);
  CONTROL_F3_emxInit_char_T(&pStruct->ByteOrder, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->NativeDataType, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->DataFieldName, 2);
}

static void emxInitStruct_j_matlabshared_as(j_matlabshared_asyncio_intern_T
  *pStruct)
{
  emxInitStruct_h_matlabshared_as(&pStruct->InputStream);
}

static void emxInitStruct_e_matlabshared_ne(e_matlabshared_network_intern_T
  *pStruct)
{
  CONTROL_F3_emxInit_char_T(&pStruct->NativeDataType, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->RemoteHost, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->MulticastGroup, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->ByteOrder, 2);
  emxInitStruct_d_matlabshared_tr(&pStruct->coder_buffer_pobj0);
  emxInitStruct_j_matlabshared_as(&pStruct->coder_buffer_pobj1);
}

static void emxInitStruct_f_matlabshared_ne(f_matlabshared_network_intern_T
  *pStruct)
{
  emxInitStruct_e_matlabshared_ne(&pStruct->UDPCommon);
}

static void emxInitStruct_instrument_system(instrument_system_UDPReceive__T
  *pStruct)
{
  emxInitStruct_f_matlabshared_ne(&pStruct->UDPReceiveObj);
}

static void CONTROL_F3_API_trimString(const char_T in[4096], char_T out_data[],
  int32_T out_size[2])
{
  int32_T b_k;
  int32_T len;
  len = 0;
  b_k = 0;
  while ((b_k < 4096) && (!(in[b_k] == '\x00'))) {
    len++;
    b_k++;
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' incorporates:
   *  MATLABSystem: '<Root>/UDP Send3'
   */
  if (len < 1) {
    len = 0;
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Receive1' */
  out_size[0] = 1;
  out_size[1] = len;
  if (len - 1 >= 0) {
    memcpy(&out_data[0], &in[0], (uint32_T)len * sizeof(char_T));
  }
}

static void CONTR_emxEnsureCapacity_uint8_T(emxArray_uint8_T_CONTROL_F3_T
  *emxArray, int32_T oldNumel)
{
  int32_T i;
  int32_T newNumel;
  void *newData;
  if (oldNumel < 0) {
    oldNumel = 0;
  }

  newNumel = 1;
  for (i = 0; i < emxArray->numDimensions; i++) {
    newNumel *= emxArray->size[i];
  }

  if (newNumel > emxArray->allocatedSize) {
    i = emxArray->allocatedSize;
    if (i < 16) {
      i = 16;
    }

    while (i < newNumel) {
      if (i > 1073741823) {
        i = MAX_int32_T;
      } else {
        i <<= 1;
      }
    }

    newData = malloc((uint32_T)i * sizeof(uint8_T));
    if (emxArray->data != NULL) {
      memcpy(newData, emxArray->data, sizeof(uint8_T) * (uint32_T)oldNumel);
      if (emxArray->canFreeData) {
        free(emxArray->data);
      }
    }

    emxArray->data = (uint8_T *)newData;
    emxArray->allocatedSize = i;
    emxArray->canFreeData = true;
  }
}

static j_matlabshared_asyncio_intern_T *CONTROL_F3_Channel_Channel
  (j_matlabshared_asyncio_intern_T *obj, const char_T devicePluginPath_data[],
   const int32_T devicePluginPath_size[2], const char_T
   converterPluginPath_data[], const int32_T converterPluginPath_size[2])
{
  CoderChannel chImpl;
  CoderInputStream streamImpl;
  CoderOutputStream streamImpl_0;
  j_matlabshared_asyncio_intern_T *b_obj;
  real_T b[2];
  real_T e[2];
  real_T g[2];
  real_T l[2];
  real_T q[2];
  real_T s[2];
  int32_T success;
  char_T converterPlugin_data[4096];
  char_T errorID[1024];
  char_T errorText[1024];
  char_T p[10];
  char_T d[9];
  char_T f[7];
  char_T r[5];
  char_T c[4];
  boolean_T h[2];
  boolean_T j[2];
  boolean_T k[2];
  boolean_T m[2];
  boolean_T n[2];
  boolean_T o[2];
  boolean_T t[2];
  boolean_T hasSyncError;
  static const char_T tmp[143] = { 'C', ':', '\\', 'P', 'r', 'o', 'g', 'r', 'a',
    'm', ' ', 'F', 'i', 'l', 'e', 's', '\\', 'M', 'A', 'T', 'L', 'A', 'B', '\\',
    'R', '2', '0', '2', '5', 'b', '\\', 't', 'o', 'o', 'l', 'b', 'o', 'x', '\\',
    's', 'h', 'a', 'r', 'e', 'd', '\\', 'a', 's', 'y', 'n', 'c', 'i', 'o', 'l',
    'i', 'b', '\\', '+', 'm', 'a', 't', 'l', 'a', 'b', 's', 'h', 'a', 'r', 'e',
    'd', '\\', '+', 'a', 's', 'y', 'n', 'c', 'i', 'o', '\\', '+', 'i', 'n', 't',
    'e', 'r', 'n', 'a', 'l', '\\', '+', 'c', 'o', 'd', 'e', 'r', '\\', '.', '.',
    '\\', '.', '.', '\\', '.', '.', '\\', '.', '.', '\\', 'b', 'i', 'n', '\\',
    'w', 'i', 'n', '6', '4', '\\', 't', 'e', 's', 't', 'c', 'o', 'd', 'e', 'r',
    'c', 'o', 'n', 'v', 'e', 'r', 't', 'e', 'r', 'a', 'r', 'r', 'a', 'y', 's' };

  static const char_T d_0[9] = { '1', '2', '7', '.', '0', '.', '0', '.', '1' };

  static const char_T f_0[7] = { '0', '.', '0', '.', '0', '.', '0' };

  static const char_T p_0[10] = { 'b', 'i', 'g', '-', 'e', 'n', 'd', 'i', 'a',
    'n' };

  static const char_T r_0[5] = { 'u', 'i', 'n', 't', '8' };

  int32_T converterPlugin_size_idx_1;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  b_obj = obj;
  obj->ChannelImpl = 0;
  if (converterPluginPath_size[1] == 0) {
    converterPlugin_size_idx_1 = 143;
    memcpy(&converterPlugin_data[0], &tmp[0], 143U * sizeof(char_T));
  } else {
    converterPlugin_size_idx_1 = converterPluginPath_size[1];
    memcpy(&converterPlugin_data[0], &converterPluginPath_data[0], (uint32_T)
           converterPluginPath_size[1] * sizeof(char_T));
  }

  success = devicePluginPath_size[1];
  if (success - 1 >= 0) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    memcpy(&CONTROL_F3_B.b_devicePluginPath_data_m[0], &devicePluginPath_data[0],
           (uint32_T)success * sizeof(char_T));
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  CONTROL_F3_B.b_devicePluginPath_data_m[devicePluginPath_size[1]] = '\x00';
  memcpy(&CONTROL_F3_B.b_converterPluginPath_data[0], &converterPlugin_data[0],
         (uint32_T)converterPlugin_size_idx_1 * sizeof(char_T));
  CONTROL_F3_B.b_converterPluginPath_data[converterPlugin_size_idx_1] = '\x00';
  chImpl = coderChannelCreate(&CONTROL_F3_B.b_devicePluginPath_data_m[0],
    &CONTROL_F3_B.b_converterPluginPath_data[0], (rtInf), (rtInf), &errorID[0],
    &errorText[0]);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj->ChannelImpl = chImpl;
  chImpl = obj->ChannelImpl;
  b[0] = 0.0;
  b[1] = 0.0;
  c[0] = 'I';
  c[1] = 'P';
  c[2] = 'V';
  c[3] = '4';
  for (success = 0; success < 9; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    d[success] = d_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  e[0] = 9090.0;
  e[1] = 9090.0;
  for (success = 0; success < 7; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    f[success] = f_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  g[0] = 0.0;
  h[0] = false;
  j[0] = false;
  k[0] = false;
  l[0] = 10.0;
  m[0] = true;
  n[0] = false;
  o[0] = true;
  g[1] = 0.0;
  h[1] = false;
  j[1] = false;
  k[1] = false;
  l[1] = 10.0;
  m[1] = true;
  n[1] = false;
  o[1] = true;
  for (success = 0; success < 10; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    p[success] = p_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  q[0] = 0.0;
  q[1] = 0.0;
  for (success = 0; success < 5; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    r[success] = r_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  s[0] = 1.0;
  t[0] = true;
  s[1] = 1.0;
  t[1] = true;
  success = coderChannelInit(chImpl, 19, "ProtocolType", "double", 1, &b[0],
    "AddressType", "char", 4, &c[0], "RemoteHost", "char", 9, &d[0],
    "RemotePort", "double", 1, &e[0], "LocalHost", "char", 7, &f[0], "LocalPort",
    "double", 1, &g[0], "EnableMulticast", "logical", 1, &h[0], "MulticastGroup",
    "char", 0, NULL, "EnablePortSharing", "logical", 1, &j[0], "EnableBroadcast",
    "logical", 1, &k[0], "Timeout", "double", 1, &l[0], "MulticastLoopback",
    "logical", 1, &m[0], "IsWriteOnly", "logical", 1, &n[0],
    "EnableSocketSharing", "logical", 1, &o[0], "ByteOrder", "char", 10, &p[0],
    "Mode", "double", 1, &q[0], "NativeDataType", "char", 5, &r[0], "SocketType",
    "double", 1, &s[0], "IsForCodegen", "logical", 1, &t[0]);
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  chImpl = obj->ChannelImpl;
  obj->InputStream.Timeout = 10.0;
  streamImpl = coderChannelGetInputStream(chImpl);
  obj->InputStream.StreamImpl = streamImpl;
  success = obj->InputStream.ExampleData->size[0] * obj->
    InputStream.ExampleData->size[1];
  obj->InputStream.ExampleData->size[0] = 1;
  obj->InputStream.ExampleData->size[1] = 1;
  CONTR_emxEnsureCapacity_uint8_T(obj->InputStream.ExampleData, success);
  obj->InputStream.ExampleData->data[0] = 0U;
  success = obj->InputStream.ExampleData->size[0];
  obj->InputStream.PartialPacket->size[0] = success;
  obj->InputStream.PartialPacket->size[1] = 0;
  obj->InputStream.PartialPacketStart = 0.0;
  obj->InputStream.PartialPacketCount = 0.0;
  obj->InputStream.matlabCodegenIsDeleted = false;
  chImpl = obj->ChannelImpl;
  obj->OutputStream.Timeout = 10.0;
  streamImpl_0 = coderChannelGetOutputStream(chImpl);
  obj->OutputStream.StreamImpl = streamImpl_0;
  obj->OutputStream.matlabCodegenIsDeleted = false;
  obj->matlabCodegenIsDeleted = false;
  return b_obj;
}

static void CONTRO_emxEnsureCapacity_char_T(emxArray_char_T_CONTROL_F3_T
  *emxArray, int32_T oldNumel)
{
  int32_T i;
  int32_T newNumel;
  void *newData;
  if (oldNumel < 0) {
    oldNumel = 0;
  }

  newNumel = 1;
  for (i = 0; i < emxArray->numDimensions; i++) {
    newNumel *= emxArray->size[i];
  }

  if (newNumel > emxArray->allocatedSize) {
    i = emxArray->allocatedSize;
    if (i < 16) {
      i = 16;
    }

    while (i < newNumel) {
      if (i > 1073741823) {
        i = MAX_int32_T;
      } else {
        i <<= 1;
      }
    }

    newData = malloc((uint32_T)i * sizeof(char_T));
    if (emxArray->data != NULL) {
      memcpy(newData, emxArray->data, sizeof(char_T) * (uint32_T)oldNumel);
      if (emxArray->canFreeData) {
        free(emxArray->data);
      }
    }

    emxArray->data = (char_T *)newData;
    emxArray->allocatedSize = i;
    emxArray->canFreeData = true;
  }
}

static boolean_T CONTROL_UDPCommon_get_Connected(e_matlabshared_network_intern_T
  *obj)
{
  CoderChannel chImpl;
  d_matlabshared_transportlib_i_T *obj_0;
  j_matlabshared_asyncio_intern_T *obj_1;
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T b_value;
  boolean_T hasSyncError;
  obj_0 = obj->TransportChannel;
  obj_1 = obj_0->AsyncIOChannel;
  chImpl = obj_1->ChannelImpl;
  success = coderChannelIsOpen(chImpl, &b_value);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Receive1' */
  return b_value;
}

static f_matlabshared_network_intern_T *CONTROL_F3_UDPByte_UDPByte
  (f_matlabshared_network_intern_T *obj)
{
  CoderChannel chImpl;
  CoderInputStream streamImpl;
  CoderOutputStream streamImpl_0;
  d_matlabshared_transportlib_i_T *obj_0;
  f_matlabshared_network_intern_T *b_obj;
  h_matlabshared_asyncio_intern_T *obj_2;
  i_matlabshared_asyncio_intern_T *obj_1;
  j_matlabshared_asyncio_intern_T *channel;
  int32_T success;
  char_T converterFullPath_data[4096];
  char_T deviceFullPath_data[4096];
  char_T localAbsPath[4096];
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;
  boolean_T result;
  static const char_T tmp[13] = { 'l', 'i', 't', 't', 'l', 'e', '-', 'e', 'n',
    'd', 'i', 'a', 'n' };

  static const char_T tmp_0[5] = { 'u', 'i', 'n', 't', '8' };

  static const char_T tmp_1[10] = { 'b', 'i', 'g', '-', 'e', 'n', 'd', 'i', 'a',
    'n' };

  static const char_T tmp_2[6] = { 's', 't', 'r', 'u', 'c', 't' };

  static const char_T tmp_3[9] = { '1', '2', '7', '.', '0', '.', '0', '.', '1' };

  static const char_T tmp_4[7] = { '0', '.', '0', '.', '0', '.', '0' };

  int32_T converterFullPath_size[2];
  int32_T deviceFullPath_size[2];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  b_obj = obj;
  obj->UDPCommon.Timeout = 10.0;
  obj->UDPCommon.OutputDatagramPacketSize = 512.0;
  obj->UDPCommon.AllowSettingProperty = false;
  coderComputeAbsolutePath("udpdevice.dll", &localAbsPath[0]);
  CONTROL_F3_API_trimString(localAbsPath, deviceFullPath_data,
    deviceFullPath_size);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (deviceFullPath_size[1] == 0) {
    coderComputeAbsolutePath(
      "C:\\Program Files\\MATLAB\\R2025b\\toolbox\\shared\\networklib\\bin\\win64\\udpdevice.dll",
      &localAbsPath[0]);
    CONTROL_F3_API_trimString(localAbsPath, deviceFullPath_data,
      deviceFullPath_size);
    if (deviceFullPath_size[1] == 0) {
      deviceFullPath_size[0] = 1;
      deviceFullPath_size[1] = 0;
    }
  }

  coderComputeAbsolutePath("networkcoderconverter.dll", &localAbsPath[0]);
  CONTROL_F3_API_trimString(localAbsPath, converterFullPath_data,
    converterFullPath_size);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (converterFullPath_size[1] == 0) {
    coderComputeAbsolutePath(
      "C:\\Program Files\\MATLAB\\R2025b\\toolbox\\shared\\networklib\\bin\\win64\\networkcoderconverter.dll",
      &localAbsPath[0]);
    CONTROL_F3_API_trimString(localAbsPath, converterFullPath_data,
      converterFullPath_size);
    if (converterFullPath_size[1] == 0) {
      converterFullPath_size[0] = 1;
      converterFullPath_size[1] = 0;
    }
  }

  obj->UDPCommon.AsyncIOChannel = CONTROL_F3_Channel_Channel
    (&obj->UDPCommon.coder_buffer_pobj1, deviceFullPath_data,
     deviceFullPath_size, converterFullPath_data, converterFullPath_size);
  obj_1 = &obj->UDPCommon.AsyncIOChannel->OutputStream;
  obj_1->Timeout = 10.0;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_2 = &obj->UDPCommon.AsyncIOChannel->InputStream;
  obj_2->Timeout = 10.0;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  channel = obj->UDPCommon.AsyncIOChannel;
  obj->UDPCommon.coder_buffer_pobj0.AllowPartialReads = false;
  for (success = 0; success < 13; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->UDPCommon.coder_buffer_pobj0.MachineByteOrder[success] = tmp[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj->UDPCommon.coder_buffer_pobj0.AsyncIOChannel = channel;
  success = obj->UDPCommon.coder_buffer_pobj0.ByteOrder->size[0] *
    obj->UDPCommon.coder_buffer_pobj0.ByteOrder->size[1];
  obj->UDPCommon.coder_buffer_pobj0.ByteOrder->size[0] = 1;
  obj->UDPCommon.coder_buffer_pobj0.ByteOrder->size[1] = 0;
  obj->UDPCommon.coder_buffer_pobj0.ByteOrder->size[0] = 1;
  obj->UDPCommon.coder_buffer_pobj0.ByteOrder->size[1] = 13;
  CONTRO_emxEnsureCapacity_char_T(obj->UDPCommon.coder_buffer_pobj0.ByteOrder,
    success);
  for (success = 0; success < 13; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->UDPCommon.coder_buffer_pobj0.ByteOrder->data[success] = tmp[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  success = obj->UDPCommon.coder_buffer_pobj0.DataFieldName->size[0] *
    obj->UDPCommon.coder_buffer_pobj0.DataFieldName->size[1];
  obj->UDPCommon.coder_buffer_pobj0.DataFieldName->size[0] = 1;
  obj->UDPCommon.coder_buffer_pobj0.DataFieldName->size[1] = 0;
  obj->UDPCommon.coder_buffer_pobj0.DataFieldName->size[0] = 1;
  obj->UDPCommon.coder_buffer_pobj0.DataFieldName->size[1] = 4;
  CONTRO_emxEnsureCapacity_char_T
    (obj->UDPCommon.coder_buffer_pobj0.DataFieldName, success);
  obj->UDPCommon.coder_buffer_pobj0.DataFieldName->data[0] = 'D';
  obj->UDPCommon.coder_buffer_pobj0.DataFieldName->data[1] = 'a';
  obj->UDPCommon.coder_buffer_pobj0.DataFieldName->data[2] = 't';
  obj->UDPCommon.coder_buffer_pobj0.DataFieldName->data[3] = 'a';
  success = obj->UDPCommon.coder_buffer_pobj0.NativeDataType->size[0] *
    obj->UDPCommon.coder_buffer_pobj0.NativeDataType->size[1];
  obj->UDPCommon.coder_buffer_pobj0.NativeDataType->size[0] = 1;
  obj->UDPCommon.coder_buffer_pobj0.NativeDataType->size[1] = 0;
  obj->UDPCommon.coder_buffer_pobj0.NativeDataType->size[0] = 1;
  obj->UDPCommon.coder_buffer_pobj0.NativeDataType->size[1] = 5;
  CONTRO_emxEnsureCapacity_char_T
    (obj->UDPCommon.coder_buffer_pobj0.NativeDataType, success);
  for (success = 0; success < 5; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->UDPCommon.coder_buffer_pobj0.NativeDataType->data[success] =
      tmp_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.BytesPerElement = 1.0;
  coderComputeAbsolutePath("buffer.dll", &localAbsPath[0]);
  CONTROL_F3_API_trimString(localAbsPath, deviceFullPath_data,
    deviceFullPath_size);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (deviceFullPath_size[1] == 0) {
    coderComputeAbsolutePath(
      "C:\\Program Files\\MATLAB\\R2025b\\toolbox\\shared\\testmeaslib\\general\\bin\\win64\\buffer.dll",
      &localAbsPath[0]);
    CONTROL_F3_API_trimString(localAbsPath, deviceFullPath_data,
      deviceFullPath_size);
    if (deviceFullPath_size[1] == 0) {
      deviceFullPath_size[1] = 0;
    }
  }

  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl = 0;
  success = deviceFullPath_size[1];
  if (success - 1 >= 0) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    memcpy(&CONTROL_F3_B.b_devicePluginPath_data[0], &deviceFullPath_data[0],
           (uint32_T)success * sizeof(char_T));
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  CONTROL_F3_B.b_devicePluginPath_data[deviceFullPath_size[1]] = '\x00';
  chImpl = coderChannelCreate(&CONTROL_F3_B.b_devicePluginPath_data[0],
    "C:\\Program Files\\MATLAB\\R2025b\\toolbox\\shared\\asynciolib\\+matlabshared\\+asyncio\\+internal\\+coder\\..\\..\\..\\..\\bin\\win64\\testcoderconverterarrays",
    (rtInf), 0.0, &errorID[0], &errorText[0]);
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl = chImpl;
  chImpl = obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
  success = coderChannelInit(chImpl, 0);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  chImpl = obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.Timeout = 10.0;
  streamImpl = coderChannelGetInputStream(chImpl);
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.StreamImpl =
    streamImpl;
  success =
    obj->
    UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData->size
    [0] *
    obj->
    UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData->size
    [1];
  obj->
    UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData->size
    [0] = 1;
  obj->
    UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData->size
    [1] = 1;
  CONTR_emxEnsureCapacity_uint8_T
    (obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData,
     success);
  obj->
    UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData->data
    [0] = 0U;
  success =
    obj->
    UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData->size
    [0];
  obj->
    UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.PartialPacket->size
    [0] = success;
  obj->
    UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.PartialPacket->size
    [1] = 0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.PartialPacketStart
    = 0.0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.PartialPacketCount
    = 0.0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.matlabCodegenIsDeleted
    = false;
  chImpl = obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.Timeout = 10.0;
  streamImpl_0 = coderChannelGetOutputStream(chImpl);
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.StreamImpl =
    streamImpl_0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.matlabCodegenIsDeleted
    = false;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.TotalElementsWritten = 0.0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.PartialPacket->size[0] = 1;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.PartialPacket->size[1] = 0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.PartialPacket->size[0] = 0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.PartialPacket->size[1] = 0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.PartialPacketStart = 0.0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.PartialPacketCount = 0.0;
  obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.matlabCodegenIsDeleted =
    false;
  chImpl = obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
  success = coderChannelIsOpen(chImpl, &result);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  if (!result) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    chImpl = obj->UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
    success = coderChannelOpen(chImpl, 0);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (success == 0) {
      coderChannelHasSyncError(chImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
      }
    }
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj->UDPCommon.coder_buffer_pobj0.matlabCodegenIsDeleted = false;
  obj->UDPCommon.TransportChannel = &obj->UDPCommon.coder_buffer_pobj0;
  obj_0 = obj->UDPCommon.TransportChannel;
  success = obj_0->ByteOrder->size[0] * obj_0->ByteOrder->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_0->ByteOrder->size[0] = 1;
  obj_0->ByteOrder->size[1] = 0;
  obj_0->ByteOrder->size[0] = 1;
  obj_0->ByteOrder->size[1] = 10;
  CONTRO_emxEnsureCapacity_char_T(obj_0->ByteOrder, success);
  for (success = 0; success < 10; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj_0->ByteOrder->data[success] = tmp_1[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_0 = obj->UDPCommon.TransportChannel;
  success = obj_0->NativeDataType->size[0] * obj_0->NativeDataType->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_0->NativeDataType->size[0] = 1;
  obj_0->NativeDataType->size[1] = 0;
  obj_0->NativeDataType->size[0] = 1;
  obj_0->NativeDataType->size[1] = 6;
  CONTRO_emxEnsureCapacity_char_T(obj_0->NativeDataType, success);
  for (success = 0; success < 6; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj_0->NativeDataType->data[success] = tmp_2[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_0 = obj->UDPCommon.TransportChannel;
  success = obj_0->DataFieldName->size[0] * obj_0->DataFieldName->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_0->DataFieldName->size[0] = 1;
  obj_0->DataFieldName->size[1] = 0;
  obj_0->DataFieldName->size[0] = 1;
  obj_0->DataFieldName->size[1] = 4;
  CONTRO_emxEnsureCapacity_char_T(obj_0->DataFieldName, success);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_0->DataFieldName->data[0] = 'D';
  obj_0->DataFieldName->data[1] = 'a';
  obj_0->DataFieldName->data[2] = 't';
  obj_0->DataFieldName->data[3] = 'a';
  obj->UDPCommon.DataFieldName[0] = 'D';
  obj->UDPCommon.DataFieldName[1] = 'a';
  obj->UDPCommon.DataFieldName[2] = 't';
  obj->UDPCommon.DataFieldName[3] = 'a';
  if (CONTROL_UDPCommon_get_Connected(&obj->UDPCommon)) {
    obj_0 = obj->UDPCommon.TransportChannel;
    success = obj_0->DataFieldName->size[0] * obj_0->DataFieldName->size[1];
    obj_0->DataFieldName->size[0] = 1;
    obj_0->DataFieldName->size[1] = 0;
    obj_0->DataFieldName->size[0] = 1;
    obj_0->DataFieldName->size[1] = 4;
    CONTRO_emxEnsureCapacity_char_T(obj_0->DataFieldName, success);
    obj_0->DataFieldName->data[0] = 'D';
    obj_0->DataFieldName->data[1] = 'a';
    obj_0->DataFieldName->data[2] = 't';
    obj_0->DataFieldName->data[3] = 'a';
  }

  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  success = obj->UDPCommon.RemoteHost->size[0] * obj->UDPCommon.RemoteHost->
    size[1];
  obj->UDPCommon.RemoteHost->size[0] = 1;
  obj->UDPCommon.RemoteHost->size[1] = 0;
  obj->UDPCommon.RemoteHost->size[0] = 1;
  obj->UDPCommon.RemoteHost->size[1] = 9;
  CONTRO_emxEnsureCapacity_char_T(obj->UDPCommon.RemoteHost, success);
  for (success = 0; success < 9; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->UDPCommon.RemoteHost->data[success] = tmp_3[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.RemotePort = 9090.0;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  for (success = 0; success < 7; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->UDPCommon.LocalHost[success] = tmp_4[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.LocalPort = 0.0;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.AddressType[0] = 'I';
  obj->UDPCommon.AddressType[1] = 'P';
  obj->UDPCommon.AddressType[2] = 'V';
  obj->UDPCommon.AddressType[3] = '4';
  obj->UDPCommon.ProtocolType = 0.0;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.EnableMulticast = false;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.MulticastGroup->size[0] = 1;
  obj->UDPCommon.MulticastGroup->size[1] = 0;
  obj->UDPCommon.MulticastGroup->size[0] = 1;
  obj->UDPCommon.MulticastGroup->size[1] = 0;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.EnablePortSharing = false;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.EnableBroadcast = false;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.EnableDatagramLoopback = true;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.IsWriteOnly = false;
  CONTROL_UDPCommon_get_Connected(&obj->UDPCommon);
  obj->UDPCommon.EnableSocketSharing = true;
  obj->UDPCommon.ProtocolType = 0.0;
  success = obj->UDPCommon.ByteOrder->size[0] * obj->UDPCommon.ByteOrder->size[1];
  obj->UDPCommon.ByteOrder->size[0] = 1;
  obj->UDPCommon.ByteOrder->size[1] = 0;
  obj->UDPCommon.ByteOrder->size[0] = 1;
  obj->UDPCommon.ByteOrder->size[1] = 10;
  CONTRO_emxEnsureCapacity_char_T(obj->UDPCommon.ByteOrder, success);
  for (success = 0; success < 10; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->UDPCommon.ByteOrder->data[success] = tmp_1[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (CONTROL_UDPCommon_get_Connected(&obj->UDPCommon)) {
    obj_0 = obj->UDPCommon.TransportChannel;
    success = obj_0->ByteOrder->size[0] * obj_0->ByteOrder->size[1];
    obj_0->ByteOrder->size[0] = 1;
    obj_0->ByteOrder->size[1] = 0;
    obj_0->ByteOrder->size[0] = 1;
    obj_0->ByteOrder->size[1] = 10;
    CONTRO_emxEnsureCapacity_char_T(obj_0->ByteOrder, success);
    for (success = 0; success < 10; success++) {
      obj_0->ByteOrder->data[success] = tmp_1[success];
    }
  }

  obj->UDPCommon.ChannelMode = 0.0;
  success = obj->UDPCommon.NativeDataType->size[0] *
    obj->UDPCommon.NativeDataType->size[1];
  obj->UDPCommon.NativeDataType->size[0] = 1;
  obj->UDPCommon.NativeDataType->size[1] = 0;
  obj->UDPCommon.NativeDataType->size[0] = 1;
  obj->UDPCommon.NativeDataType->size[1] = 5;
  CONTRO_emxEnsureCapacity_char_T(obj->UDPCommon.NativeDataType, success);
  for (success = 0; success < 5; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->UDPCommon.NativeDataType->data[success] = tmp_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (CONTROL_UDPCommon_get_Connected(&obj->UDPCommon)) {
    obj_0 = obj->UDPCommon.TransportChannel;
    success = obj_0->NativeDataType->size[0] * obj_0->NativeDataType->size[1];
    obj_0->NativeDataType->size[0] = 1;
    obj_0->NativeDataType->size[1] = 0;
    obj_0->NativeDataType->size[0] = 1;
    obj_0->NativeDataType->size[1] = 5;
    CONTRO_emxEnsureCapacity_char_T(obj_0->NativeDataType, success);
    for (success = 0; success < 5; success++) {
      obj_0->NativeDataType->data[success] = tmp_0[success];
    }
  }

  obj->UDPCommon.matlabCodegenIsDeleted = false;
  obj->matlabCodegenIsDeleted = false;
  return b_obj;
}

static void emxInitStruct_s_kpJaLGptFN2J7Ds(s_kpJaLGptFN2J7DsdLKO21_CONTR_T
  *pStruct)
{
  CONTROL_F3_emxInit_char_T(&pStruct->RemoteHost, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->MulticastGroup, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->ByteOrder, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->NativeDataType, 2);
}

static void CONTROL_F3_emxFree_char_T(emxArray_char_T_CONTROL_F3_T **pEmxArray)
{
  if (*pEmxArray != (emxArray_char_T_CONTROL_F3_T *)NULL) {
    if (((*pEmxArray)->data != (char_T *)NULL) && (*pEmxArray)->canFreeData) {
      free((*pEmxArray)->data);
    }

    free((*pEmxArray)->size);
    free(*pEmxArray);
    *pEmxArray = (emxArray_char_T_CONTROL_F3_T *)NULL;
  }
}

static void CONTROL_F3_Channel_open(const j_matlabshared_asyncio_intern_T *obj,
  const s_kpJaLGptFN2J7DsdLKO21_CONTR_T *options)
{
  emxArray_char_T_CONTROL_F3_T *d;
  emxArray_char_T_CONTROL_F3_T *d_value;
  emxArray_char_T_CONTROL_F3_T *i;
  emxArray_char_T_CONTROL_F3_T *p;
  real_T c[2];
  real_T e[2];
  real_T g[2];
  real_T l[2];
  real_T r[2];
  real_T s[2];
  real_T t[2];
  int32_T loop_ub;
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  char_T f[7];
  char_T b[4];
  boolean_T h[2];
  boolean_T j[2];
  boolean_T k[2];
  boolean_T m[2];
  boolean_T n[2];
  boolean_T o[2];
  boolean_T hasSyncError;
  boolean_T result;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  success = coderChannelIsOpen(obj->ChannelImpl, &result);
  if (success == 0) {
    coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    }
  }

  if (!result) {
    CONTROL_F3_emxInit_char_T(&d, 2);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (options->RemoteHost->size[1] == 1) {
      success = d->size[0] * d->size[1];
      d->size[0] = 1;
      d->size[1] = options->RemoteHost->size[1] + options->RemoteHost->size[1];
      CONTRO_emxEnsureCapacity_char_T(d, success);
      loop_ub = options->RemoteHost->size[1];
      for (success = 0; success < loop_ub; success++) {
        d->data[success] = options->RemoteHost->data[success];
      }

      for (success = 0; success < loop_ub; success++) {
        d->data[success + options->RemoteHost->size[1]] = options->
          RemoteHost->data[success];
      }
    } else {
      success = d->size[0] * d->size[1];
      d->size[0] = 1;
      loop_ub = options->RemoteHost->size[1];
      d->size[1] = options->RemoteHost->size[1];
      CONTRO_emxEnsureCapacity_char_T(d, success);
      for (success = 0; success < loop_ub; success++) {
        d->data[success] = options->RemoteHost->data[success];
      }
    }

    CONTROL_F3_emxInit_char_T(&i, 2);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (options->MulticastGroup->size[1] == 1) {
      success = i->size[0] * i->size[1];
      i->size[0] = 1;
      i->size[1] = options->MulticastGroup->size[1] + options->
        MulticastGroup->size[1];
      CONTRO_emxEnsureCapacity_char_T(i, success);
      loop_ub = options->MulticastGroup->size[1];
      for (success = 0; success < loop_ub; success++) {
        i->data[success] = options->MulticastGroup->data[success];
      }

      for (success = 0; success < loop_ub; success++) {
        i->data[success + options->MulticastGroup->size[1]] =
          options->MulticastGroup->data[success];
      }
    } else {
      success = i->size[0] * i->size[1];
      i->size[0] = 1;
      loop_ub = options->MulticastGroup->size[1];
      i->size[1] = options->MulticastGroup->size[1];
      CONTRO_emxEnsureCapacity_char_T(i, success);
      for (success = 0; success < loop_ub; success++) {
        i->data[success] = options->MulticastGroup->data[success];
      }
    }

    CONTROL_F3_emxInit_char_T(&p, 2);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (options->ByteOrder->size[1] == 1) {
      success = p->size[0] * p->size[1];
      p->size[0] = 1;
      p->size[1] = options->ByteOrder->size[1] + options->ByteOrder->size[1];
      CONTRO_emxEnsureCapacity_char_T(p, success);
      loop_ub = options->ByteOrder->size[1];
      for (success = 0; success < loop_ub; success++) {
        p->data[success] = options->ByteOrder->data[success];
      }

      for (success = 0; success < loop_ub; success++) {
        p->data[success + options->ByteOrder->size[1]] = options->
          ByteOrder->data[success];
      }
    } else {
      success = p->size[0] * p->size[1];
      p->size[0] = 1;
      loop_ub = options->ByteOrder->size[1];
      p->size[1] = options->ByteOrder->size[1];
      CONTRO_emxEnsureCapacity_char_T(p, success);
      for (success = 0; success < loop_ub; success++) {
        p->data[success] = options->ByteOrder->data[success];
      }
    }

    CONTROL_F3_emxInit_char_T(&d_value, 2);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (options->NativeDataType->size[1] == 1) {
      success = d_value->size[0] * d_value->size[1];
      d_value->size[0] = 1;
      d_value->size[1] = options->NativeDataType->size[1] +
        options->NativeDataType->size[1];
      CONTRO_emxEnsureCapacity_char_T(d_value, success);
      loop_ub = options->NativeDataType->size[1];
      for (success = 0; success < loop_ub; success++) {
        d_value->data[success] = options->NativeDataType->data[success];
      }

      for (success = 0; success < loop_ub; success++) {
        d_value->data[success + options->NativeDataType->size[1]] =
          options->NativeDataType->data[success];
      }
    } else {
      success = d_value->size[0] * d_value->size[1];
      d_value->size[0] = 1;
      loop_ub = options->NativeDataType->size[1];
      d_value->size[1] = options->NativeDataType->size[1];
      CONTRO_emxEnsureCapacity_char_T(d_value, success);
      for (success = 0; success < loop_ub; success++) {
        d_value->data[success] = options->NativeDataType->data[success];
      }
    }

    b[0] = options->AddressType[0];
    b[1] = options->AddressType[1];
    b[2] = options->AddressType[2];
    b[3] = options->AddressType[3];
    c[0] = options->ProtocolType;
    c[1] = options->ProtocolType;
    e[0] = options->RemotePort;
    e[1] = options->RemotePort;
    for (success = 0; success < 7; success++) {
      /* Start for MATLABSystem: '<Root>/UDP Receive1' */
      f[success] = options->LocalHost[success];
    }

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    g[0] = options->LocalPort;
    g[1] = options->LocalPort;
    h[0] = options->EnableMulticast;
    h[1] = options->EnableMulticast;
    j[0] = options->EnablePortSharing;
    j[1] = options->EnablePortSharing;
    k[0] = options->EnableBroadcast;
    k[1] = options->EnableBroadcast;
    l[0] = options->Timeout;
    l[1] = options->Timeout;
    m[0] = options->MulticastLoopback;
    m[1] = options->MulticastLoopback;
    n[0] = options->IsWriteOnly;
    n[1] = options->IsWriteOnly;
    o[0] = options->EnableSocketSharing;
    o[1] = options->EnableSocketSharing;
    r[0] = options->Mode;
    r[1] = options->Mode;
    s[0] = 1.0;
    s[1] = 1.0;
    t[0] = options->OutputDatagramPacketSize;
    t[1] = options->OutputDatagramPacketSize;
    success = coderChannelOpen(obj->ChannelImpl, 19, "AddressType", "char", 4,
      &b[0], "ProtocolType", "double", 1, &c[0], "RemoteHost", "char",
      options->RemoteHost->size[1], &d->data[0], "RemotePort", "double", 1, &e[0],
      "LocalHost", "char", 7, &f[0], "LocalPort", "double", 1, &g[0],
      "EnableMulticast", "logical", 1, &h[0], "MulticastGroup", "char",
      options->MulticastGroup->size[1], &i->data[0], "EnablePortSharing",
      "logical", 1, &j[0], "EnableBroadcast", "logical", 1, &k[0], "Timeout",
      "double", 1, &l[0], "MulticastLoopback", "logical", 1, &m[0],
      "IsWriteOnly", "logical", 1, &n[0], "EnableSocketSharing", "logical", 1,
      &o[0], "ByteOrder", "char", options->ByteOrder->size[1], &p->data[0],
      "NativeDataType", "char", options->NativeDataType->size[1], &d_value->
      data[0], "Mode", "double", 1, &r[0], "SocketType", "double", 1, &s[0],
      "OutputDatagramPacketSize", "double", 1, &t[0]);
    CONTROL_F3_emxFree_char_T(&d_value);
    CONTROL_F3_emxFree_char_T(&p);
    CONTROL_F3_emxFree_char_T(&i);
    CONTROL_F3_emxFree_char_T(&d);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (success == 0) {
      coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      }
    }
  }
}

static void emxFreeStruct_s_kpJaLGptFN2J7Ds(s_kpJaLGptFN2J7DsdLKO21_CONTR_T
  *pStruct)
{
  CONTROL_F3_emxFree_char_T(&pStruct->RemoteHost);
  CONTROL_F3_emxFree_char_T(&pStruct->MulticastGroup);
  CONTROL_F3_emxFree_char_T(&pStruct->ByteOrder);
  CONTROL_F3_emxFree_char_T(&pStruct->NativeDataType);
}

static void CONTROL_F3_SystemCore_setup(instrument_system_UDPReceive__T *obj)
{
  CoderChannel chImpl;
  d_matlabshared_transportlib_i_T *obj_1;
  emxArray_char_T_CONTROL_F3_T *val;
  j_matlabshared_asyncio_intern_T *obj_0;
  s_kpJaLGptFN2J7DsdLKO21_CONTR_T expl_temp;
  int32_T i;
  int32_T loop_ub;
  int32_T ns;
  char_T errorID[1024];
  char_T errorText[1024];
  char_T b_value_data[13];
  char_T a[4];
  boolean_T result;
  static const char_T tmp[128] = { '\x00', '\x01', '\x02', '\x03', '\x04',
    '\x05', '\x06', '\a', '\b', '\t', '\n', '\v', '\f', '\r', '\x0e', '\x0f',
    '\x10', '\x11', '\x12', '\x13', '\x14', '\x15', '\x16', '\x17', '\x18',
    '\x19', '\x1a', '\x1b', '\x1c', '\x1d', '\x1e', '\x1f', ' ', '!', '\"', '#',
    '$', '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', '0', '1', '2',
    '3', '4', '5', '6', '7', '8', '9', ':', ';', '<', '=', '>', '?', '@', 'a',
    'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p',
    'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '[', '\\', ']', '^', '_',
    '`', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
    'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '{', '|', '}',
    '~', '\x7f' };

  static const char_T tmp_0[4] = { 'I', 'P', 'V', '4' };

  static const char_T tmp_1[4] = { 'I', 'P', 'V', '6' };

  static const char_T b_b[13] = { 'l', 'i', 't', 't', 'l', 'e', '-', 'e', 'n',
    'd', 'i', 'a', 'n' };

  static const char_T tmp_2[10] = { 'b', 'i', 'g', '-', 'e', 'n', 'd', 'i', 'a',
    'n' };

  int32_T exitg1;
  boolean_T guard1;
  obj->isSetupComplete = false;
  obj->isInitialized = 1;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  CONTROL_F3_UDPByte_UDPByte(&obj->UDPReceiveObj);
  CONTROL_UDPCommon_get_Connected(&obj->UDPReceiveObj.UDPCommon);
  obj->UDPReceiveObj.UDPCommon.LocalPort = 9090.0;
  for (i = 0; i < 24; i++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->SaveOutput[i] = 0U;
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_0 = obj->UDPReceiveObj.UDPCommon.AsyncIOChannel;
  chImpl = obj_0->ChannelImpl;
  i = coderChannelIsOpen(chImpl, &result);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (i == 0) {
    coderChannelHasSyncError(chImpl, &result);
    if (!result) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  a[0] = obj->UDPReceiveObj.UDPCommon.AddressType[0];
  a[1] = obj->UDPReceiveObj.UDPCommon.AddressType[1];
  a[2] = obj->UDPReceiveObj.UDPCommon.AddressType[2];
  a[3] = obj->UDPReceiveObj.UDPCommon.AddressType[3];
  result = false;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  i = 1;
  do {
    exitg1 = 0;
    if (i - 1 < 4) {
      if (tmp[(int32_T)((uint8_T)a[i - 1] & 127U)] != tmp[(int32_T)tmp_0[i - 1]])
      {
        exitg1 = 1;
      } else {
        i++;
      }
    } else {
      result = true;
      exitg1 = 1;
    }
  } while (exitg1 == 0);

  if (result) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj->UDPReceiveObj.UDPCommon.ProtocolType = 0.0;
  } else {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    a[0] = obj->UDPReceiveObj.UDPCommon.AddressType[0];
    a[1] = obj->UDPReceiveObj.UDPCommon.AddressType[1];
    a[2] = obj->UDPReceiveObj.UDPCommon.AddressType[2];
    a[3] = obj->UDPReceiveObj.UDPCommon.AddressType[3];
    i = 1;
    do {
      exitg1 = 0;
      if (i - 1 < 4) {
        if (tmp[(int32_T)((uint8_T)a[i - 1] & 127U)] != tmp[(int32_T)tmp_1[i - 1]])
        {
          exitg1 = 1;
        } else {
          i++;
        }
      } else {
        result = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);

    if (result) {
      /* Start for MATLABSystem: '<Root>/UDP Receive1' */
      obj->UDPReceiveObj.UDPCommon.ProtocolType = 0.0;
    }
  }

  emxInitStruct_s_kpJaLGptFN2J7Ds(&expl_temp);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.AddressType[0] = obj->UDPReceiveObj.UDPCommon.AddressType[0];
  expl_temp.AddressType[1] = obj->UDPReceiveObj.UDPCommon.AddressType[1];
  expl_temp.AddressType[2] = obj->UDPReceiveObj.UDPCommon.AddressType[2];
  expl_temp.AddressType[3] = obj->UDPReceiveObj.UDPCommon.AddressType[3];
  expl_temp.ProtocolType = obj->UDPReceiveObj.UDPCommon.ProtocolType;
  loop_ub = expl_temp.RemoteHost->size[0] * expl_temp.RemoteHost->size[1];
  expl_temp.RemoteHost->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.RemoteHost->size[1] = obj->UDPReceiveObj.UDPCommon.RemoteHost->size
    [1];
  CONTRO_emxEnsureCapacity_char_T(expl_temp.RemoteHost, loop_ub);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  loop_ub = obj->UDPReceiveObj.UDPCommon.RemoteHost->size[1];
  for (i = 0; i < loop_ub; i++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    expl_temp.RemoteHost->data[i] = obj->
      UDPReceiveObj.UDPCommon.RemoteHost->data[i];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.RemotePort = obj->UDPReceiveObj.UDPCommon.RemotePort;
  for (i = 0; i < 7; i++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    expl_temp.LocalHost[i] = obj->UDPReceiveObj.UDPCommon.LocalHost[i];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.LocalPort = obj->UDPReceiveObj.UDPCommon.LocalPort;
  expl_temp.EnableMulticast = obj->UDPReceiveObj.UDPCommon.EnableMulticast;
  loop_ub = expl_temp.MulticastGroup->size[0] * expl_temp.MulticastGroup->size[1];
  expl_temp.MulticastGroup->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.MulticastGroup->size[1] =
    obj->UDPReceiveObj.UDPCommon.MulticastGroup->size[1];
  CONTRO_emxEnsureCapacity_char_T(expl_temp.MulticastGroup, loop_ub);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  loop_ub = obj->UDPReceiveObj.UDPCommon.MulticastGroup->size[1];
  for (i = 0; i < loop_ub; i++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    expl_temp.MulticastGroup->data[i] =
      obj->UDPReceiveObj.UDPCommon.MulticastGroup->data[i];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.EnablePortSharing = obj->UDPReceiveObj.UDPCommon.EnablePortSharing;
  expl_temp.EnableBroadcast = obj->UDPReceiveObj.UDPCommon.EnableBroadcast;
  expl_temp.Timeout = obj->UDPReceiveObj.UDPCommon.Timeout;
  expl_temp.MulticastLoopback =
    obj->UDPReceiveObj.UDPCommon.EnableDatagramLoopback;
  expl_temp.IsWriteOnly = obj->UDPReceiveObj.UDPCommon.IsWriteOnly;
  expl_temp.EnableSocketSharing =
    obj->UDPReceiveObj.UDPCommon.EnableSocketSharing;
  loop_ub = expl_temp.ByteOrder->size[0] * expl_temp.ByteOrder->size[1];
  expl_temp.ByteOrder->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.ByteOrder->size[1] = obj->UDPReceiveObj.UDPCommon.ByteOrder->size[1];
  CONTRO_emxEnsureCapacity_char_T(expl_temp.ByteOrder, loop_ub);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  loop_ub = obj->UDPReceiveObj.UDPCommon.ByteOrder->size[1];
  for (i = 0; i < loop_ub; i++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    expl_temp.ByteOrder->data[i] = obj->UDPReceiveObj.UDPCommon.ByteOrder->
      data[i];
  }

  loop_ub = expl_temp.NativeDataType->size[0] * expl_temp.NativeDataType->size[1];
  expl_temp.NativeDataType->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.NativeDataType->size[1] =
    obj->UDPReceiveObj.UDPCommon.NativeDataType->size[1];
  CONTRO_emxEnsureCapacity_char_T(expl_temp.NativeDataType, loop_ub);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  loop_ub = obj->UDPReceiveObj.UDPCommon.NativeDataType->size[1];
  for (i = 0; i < loop_ub; i++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    expl_temp.NativeDataType->data[i] =
      obj->UDPReceiveObj.UDPCommon.NativeDataType->data[i];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  expl_temp.Mode = obj->UDPReceiveObj.UDPCommon.ChannelMode;
  expl_temp.OutputDatagramPacketSize =
    obj->UDPReceiveObj.UDPCommon.OutputDatagramPacketSize;
  expl_temp.SocketType = 1.0;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  CONTROL_F3_Channel_open(obj->UDPReceiveObj.UDPCommon.AsyncIOChannel,
    &expl_temp);
  emxFreeStruct_s_kpJaLGptFN2J7Ds(&expl_temp);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_1 = obj->UDPReceiveObj.UDPCommon.TransportChannel;
  CONTROL_F3_emxInit_char_T(&val, 2);
  loop_ub = val->size[0] * val->size[1];
  val->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  ns = obj->UDPReceiveObj.UDPCommon.ByteOrder->size[1];
  val->size[1] = ns;
  CONTRO_emxEnsureCapacity_char_T(val, loop_ub);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  loop_ub = obj->UDPReceiveObj.UDPCommon.ByteOrder->size[1];
  for (i = 0; i < loop_ub; i++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    val->data[i] = obj->UDPReceiveObj.UDPCommon.ByteOrder->data[i];
  }

  result = false;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if (val->size[1] <= 13) {
    i = val->size[1];
  } else {
    i = 13;
  }

  guard1 = false;
  if (ns <= i) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (i <= ns) {
      ns = i;
    }

    guard1 = true;
  } else if (val->size[1] == 13) {
    ns = 13;
    guard1 = true;
  }

  if (guard1) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    i = 1;
    do {
      exitg1 = 0;
      if (i - 1 <= ns - 1) {
        if (tmp[(int32_T)((uint8_T)val->data[i - 1] & 127U)] != tmp[(int32_T)
            b_b[i - 1]]) {
          exitg1 = 1;
        } else {
          i++;
        }
      } else {
        result = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }

  if (result) {
    ns = 13;
    for (i = 0; i < 13; i++) {
      b_value_data[i] = b_b[i];
    }
  } else {
    ns = 10;
    for (i = 0; i < 10; i++) {
      b_value_data[i] = tmp_2[i];
    }
  }

  loop_ub = obj_1->ByteOrder->size[0] * obj_1->ByteOrder->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_1->ByteOrder->size[0] = 1;
  obj_1->ByteOrder->size[1] = 0;
  obj_1->ByteOrder->size[0] = 1;
  obj_1->ByteOrder->size[1] = ns;
  CONTRO_emxEnsureCapacity_char_T(obj_1->ByteOrder, loop_ub);
  loop_ub = ns - 1;
  for (i = 0; i <= loop_ub; i++) {
    obj_1->ByteOrder->data[i] = b_value_data[i];
  }

  loop_ub = val->size[0] * val->size[1];
  val->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  i = obj->UDPReceiveObj.UDPCommon.NativeDataType->size[1];
  val->size[1] = i;
  CONTRO_emxEnsureCapacity_char_T(val, loop_ub);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  loop_ub = obj->UDPReceiveObj.UDPCommon.NativeDataType->size[1];
  for (ns = 0; ns < loop_ub; ns++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    val->data[ns] = obj->UDPReceiveObj.UDPCommon.NativeDataType->data[ns];
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_1 = obj->UDPReceiveObj.UDPCommon.TransportChannel;
  loop_ub = obj_1->NativeDataType->size[0] * obj_1->NativeDataType->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_1->NativeDataType->size[0] = 1;
  obj_1->NativeDataType->size[1] = 0;
  obj_1->NativeDataType->size[0] = 1;
  obj_1->NativeDataType->size[1] = i;
  CONTRO_emxEnsureCapacity_char_T(obj_1->NativeDataType, loop_ub);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  loop_ub = val->size[1] - 1;
  for (i = 0; i <= loop_ub; i++) {
    obj_1->NativeDataType->data[i] = val->data[i];
  }

  CONTROL_F3_emxFree_char_T(&val);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  a[0] = obj->UDPReceiveObj.UDPCommon.DataFieldName[0];
  a[1] = obj->UDPReceiveObj.UDPCommon.DataFieldName[1];
  a[2] = obj->UDPReceiveObj.UDPCommon.DataFieldName[2];
  a[3] = obj->UDPReceiveObj.UDPCommon.DataFieldName[3];
  obj_1 = obj->UDPReceiveObj.UDPCommon.TransportChannel;
  loop_ub = obj_1->DataFieldName->size[0] * obj_1->DataFieldName->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_1->DataFieldName->size[0] = 1;
  obj_1->DataFieldName->size[1] = 0;
  obj_1->DataFieldName->size[0] = 1;
  obj_1->DataFieldName->size[1] = 4;
  CONTRO_emxEnsureCapacity_char_T(obj_1->DataFieldName, loop_ub);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj_1->DataFieldName->data[0] = a[0];
  obj_1->DataFieldName->data[1] = a[1];
  obj_1->DataFieldName->data[2] = a[2];
  obj_1->DataFieldName->data[3] = a[3];
  obj->isSetupComplete = true;
}

static void emxInitStruct_h_matlabshared__i(h_matlabshared_asyncio_inte_i_T
  *pStruct)
{
  CONTROL_F3_emxInit_uint8_T(&pStruct->ExampleData, 2);
}

static void emxInitStruct_d_matlabshared_ic(d_matlabshared_asyncio_buff_i_T
  *pStruct)
{
  emxInitStruct_h_matlabshared__i(&pStruct->InputStream);
}

static void emxInitStruct_d_matlabshared__i(d_matlabshared_transportli_ic_T
  *pStruct)
{
  emxInitStruct_d_matlabshared_ic(&pStruct->UnreadDataBuffer);
  CONTROL_F3_emxInit_char_T(&pStruct->ByteOrder, 2);
}

static void emxInitStruct_s_5nJYN5CfivluSaO(s_5nJYN5CfivluSaORK5jjXH_CONT_T
  *pStruct)
{
  CONTROL_F3_emxInit_char_T(&pStruct->RemoteHostVal, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->MulticastGroupVal, 2);
}

static void emxInitStruct_j_matlabshared__i(j_matlabshared_asyncio_inte_i_T
  *pStruct)
{
  emxInitStruct_h_matlabshared__i(&pStruct->InputStream);
  emxInitStruct_s_5nJYN5CfivluSaO(&pStruct->CustomProps);
}

static void emxInitStruct_e_matlabshared__i(e_matlabshared_network_inte_i_T
  *pStruct)
{
  CONTROL_F3_emxInit_char_T(&pStruct->NativeDataType, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->RemoteHost, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->MulticastGroup, 2);
  CONTROL_F3_emxInit_char_T(&pStruct->ByteOrder, 2);
  emxInitStruct_d_matlabshared__i(&pStruct->coder_buffer_pobj0);
  emxInitStruct_j_matlabshared__i(&pStruct->coder_buffer_pobj1);
}

static void emxInitStruct_f_matlabshared__i(f_matlabshared_network_inte_i_T
  *pStruct)
{
  emxInitStruct_e_matlabshared__i(&pStruct->UDPCommon);
}

static void emxInitStruct_instrument_syst_i(instrument_system_UDPSend_CON_T
  *pStruct)
{
  emxInitStruct_f_matlabshared__i(&pStruct->UDPSendObj);
}

static j_matlabshared_asyncio_inte_i_T *CONTROL_F3_Channel_Channel_i
  (j_matlabshared_asyncio_inte_i_T *obj, const char_T devicePluginPath_data[],
   const int32_T devicePluginPath_size[2], const char_T
   converterPluginPath_data[], const int32_T converterPluginPath_size[2],
   boolean_T varargin_10_InitAccess, const uint64m_T
   varargin_10_TotalBytesWritten, const uint64m_T
   varargin_10_LatestNumBytesWritt, const emxArray_char_T_CONTROL_F3_T
   *varargin_10_RemoteHostVal, uint16_T varargin_10_RemotePortVal, boolean_T
   varargin_10_MulticastVal, const emxArray_char_T_CONTROL_F3_T
   *varargin_10_MulticastGroupVal, boolean_T varargin_10_MulticastLoopbackVa,
   boolean_T varargin_10_EnableBroadcastVal)
{
  CoderChannel chImpl;
  CoderInputStream streamImpl;
  CoderOutputStream streamImpl_0;
  j_matlabshared_asyncio_inte_i_T *b_obj;
  real_T b[2];
  real_T e[2];
  real_T g[2];
  real_T l[2];
  real_T q[2];
  real_T s[2];
  int32_T loop_ub;
  int32_T success;
  char_T converterPlugin_data[4096];
  char_T errorID[1024];
  char_T errorText[1024];
  char_T p[13];
  char_T d[9];
  char_T f[7];
  char_T r[5];
  char_T c[4];
  boolean_T h[2];
  boolean_T j[2];
  boolean_T k[2];
  boolean_T m[2];
  boolean_T n[2];
  boolean_T o[2];
  boolean_T t[2];
  boolean_T hasSyncError;
  static const char_T tmp[143] = { 'C', ':', '\\', 'P', 'r', 'o', 'g', 'r', 'a',
    'm', ' ', 'F', 'i', 'l', 'e', 's', '\\', 'M', 'A', 'T', 'L', 'A', 'B', '\\',
    'R', '2', '0', '2', '5', 'b', '\\', 't', 'o', 'o', 'l', 'b', 'o', 'x', '\\',
    's', 'h', 'a', 'r', 'e', 'd', '\\', 'a', 's', 'y', 'n', 'c', 'i', 'o', 'l',
    'i', 'b', '\\', '+', 'm', 'a', 't', 'l', 'a', 'b', 's', 'h', 'a', 'r', 'e',
    'd', '\\', '+', 'a', 's', 'y', 'n', 'c', 'i', 'o', '\\', '+', 'i', 'n', 't',
    'e', 'r', 'n', 'a', 'l', '\\', '+', 'c', 'o', 'd', 'e', 'r', '\\', '.', '.',
    '\\', '.', '.', '\\', '.', '.', '\\', '.', '.', '\\', 'b', 'i', 'n', '\\',
    'w', 'i', 'n', '6', '4', '\\', 't', 'e', 's', 't', 'c', 'o', 'd', 'e', 'r',
    'c', 'o', 'n', 'v', 'e', 'r', 't', 'e', 'r', 'a', 'r', 'r', 'a', 'y', 's' };

  static const char_T d_0[9] = { '1', '2', '7', '.', '0', '.', '0', '.', '1' };

  static const char_T f_0[7] = { '0', '.', '0', '.', '0', '.', '0' };

  static const char_T p_0[13] = { 'l', 'i', 't', 't', 'l', 'e', '-', 'e', 'n',
    'd', 'i', 'a', 'n' };

  static const char_T r_0[5] = { 'u', 'i', 'n', 't', '8' };

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  b_obj = obj;
  obj->CustomProps.InitAccess = varargin_10_InitAccess;
  obj->CustomProps.TotalBytesWritten = varargin_10_TotalBytesWritten;
  obj->CustomProps.LatestNumBytesWrittenToDevice =
    varargin_10_LatestNumBytesWritt;
  success = obj->CustomProps.RemoteHostVal->size[0] *
    obj->CustomProps.RemoteHostVal->size[1];
  obj->CustomProps.RemoteHostVal->size[0] = 1;
  obj->CustomProps.RemoteHostVal->size[1] = varargin_10_RemoteHostVal->size[1];
  CONTRO_emxEnsureCapacity_char_T(obj->CustomProps.RemoteHostVal, success);
  loop_ub = varargin_10_RemoteHostVal->size[1] - 1;
  for (success = 0; success <= loop_ub; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->CustomProps.RemoteHostVal->data[success] =
      varargin_10_RemoteHostVal->data[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj->CustomProps.RemotePortVal = varargin_10_RemotePortVal;
  obj->CustomProps.MulticastVal = varargin_10_MulticastVal;
  success = obj->CustomProps.MulticastGroupVal->size[0] *
    obj->CustomProps.MulticastGroupVal->size[1];
  obj->CustomProps.MulticastGroupVal->size[0] = 1;
  obj->CustomProps.MulticastGroupVal->size[1] =
    varargin_10_MulticastGroupVal->size[1];
  CONTRO_emxEnsureCapacity_char_T(obj->CustomProps.MulticastGroupVal, success);
  loop_ub = varargin_10_MulticastGroupVal->size[1] - 1;
  for (success = 0; success <= loop_ub; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->CustomProps.MulticastGroupVal->data[success] =
      varargin_10_MulticastGroupVal->data[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj->CustomProps.MulticastLoopbackVal = varargin_10_MulticastLoopbackVa;
  obj->CustomProps.EnableBroadcastVal = varargin_10_EnableBroadcastVal;
  obj->ChannelImpl = 0;
  if (converterPluginPath_size[1] == 0) {
    success = 143;
    memcpy(&converterPlugin_data[0], &tmp[0], 143U * sizeof(char_T));
  } else {
    success = converterPluginPath_size[1];
    memcpy(&converterPlugin_data[0], &converterPluginPath_data[0], (uint32_T)
           converterPluginPath_size[1] * sizeof(char_T));
  }

  loop_ub = devicePluginPath_size[1];
  if (loop_ub - 1 >= 0) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    memcpy(&CONTROL_F3_B.b_devicePluginPath_data_k[0], &devicePluginPath_data[0],
           (uint32_T)loop_ub * sizeof(char_T));
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  CONTROL_F3_B.b_devicePluginPath_data_k[devicePluginPath_size[1]] = '\x00';
  memcpy(&CONTROL_F3_B.b_converterPluginPath_data_c[0], &converterPlugin_data[0],
         (uint32_T)success * sizeof(char_T));
  CONTROL_F3_B.b_converterPluginPath_data_c[success] = '\x00';
  chImpl = coderChannelCreate(&CONTROL_F3_B.b_devicePluginPath_data_k[0],
    &CONTROL_F3_B.b_converterPluginPath_data_c[0], (rtInf), (rtInf), &errorID[0],
    &errorText[0]);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj->ChannelImpl = chImpl;
  chImpl = obj->ChannelImpl;
  b[0] = 0.0;
  b[1] = 0.0;
  c[0] = 'I';
  c[1] = 'P';
  c[2] = 'V';
  c[3] = '4';
  for (success = 0; success < 9; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    d[success] = d_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  e[0] = 5005.0;
  e[1] = 5005.0;
  for (success = 0; success < 7; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    f[success] = f_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  g[0] = 0.0;
  h[0] = false;
  j[0] = false;
  k[0] = false;
  l[0] = 10.0;
  m[0] = true;
  n[0] = true;
  o[0] = true;
  g[1] = 0.0;
  h[1] = false;
  j[1] = false;
  k[1] = false;
  l[1] = 10.0;
  m[1] = true;
  n[1] = true;
  o[1] = true;
  for (success = 0; success < 13; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    p[success] = p_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  q[0] = 0.0;
  q[1] = 0.0;
  for (success = 0; success < 5; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    r[success] = r_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  s[0] = 1.0;
  t[0] = true;
  s[1] = 1.0;
  t[1] = true;
  success = coderChannelInit(chImpl, 19, "ProtocolType", "double", 1, &b[0],
    "AddressType", "char", 4, &c[0], "RemoteHost", "char", 9, &d[0],
    "RemotePort", "double", 1, &e[0], "LocalHost", "char", 7, &f[0], "LocalPort",
    "double", 1, &g[0], "EnableMulticast", "logical", 1, &h[0], "MulticastGroup",
    "char", 0, NULL, "EnablePortSharing", "logical", 1, &j[0], "EnableBroadcast",
    "logical", 1, &k[0], "Timeout", "double", 1, &l[0], "MulticastLoopback",
    "logical", 1, &m[0], "IsWriteOnly", "logical", 1, &n[0],
    "EnableSocketSharing", "logical", 1, &o[0], "ByteOrder", "char", 13, &p[0],
    "Mode", "double", 1, &q[0], "NativeDataType", "char", 5, &r[0], "SocketType",
    "double", 1, &s[0], "IsForCodegen", "logical", 1, &t[0]);
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  chImpl = obj->ChannelImpl;
  streamImpl = coderChannelGetInputStream(chImpl);
  obj->InputStream.StreamImpl = streamImpl;
  success = obj->InputStream.ExampleData->size[0] * obj->
    InputStream.ExampleData->size[1];
  obj->InputStream.ExampleData->size[0] = 1;
  obj->InputStream.ExampleData->size[1] = 1;
  CONTR_emxEnsureCapacity_uint8_T(obj->InputStream.ExampleData, success);
  obj->InputStream.ExampleData->data[0] = 0U;
  obj->InputStream.matlabCodegenIsDeleted = false;
  chImpl = obj->ChannelImpl;
  streamImpl_0 = coderChannelGetOutputStream(chImpl);
  obj->OutputStream.StreamImpl = streamImpl_0;
  obj->OutputStream.matlabCodegenIsDeleted = false;
  obj->matlabCodegenIsDeleted = false;
  return b_obj;
}

static boolean_T CONTR_UDPCommon_get_Connected_i(e_matlabshared_network_inte_i_T
  *obj)
{
  CoderChannel chImpl;
  d_matlabshared_transportli_ic_T *obj_0;
  j_matlabshared_asyncio_inte_i_T *obj_1;
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T b_value;
  boolean_T hasSyncError;
  obj_0 = obj->TransportChannel;
  obj_1 = obj_0->AsyncIOChannel;
  chImpl = obj_1->ChannelImpl;
  success = coderChannelIsOpen(chImpl, &b_value);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Send3' */
  return b_value;
}

static void CONTROL_F3_UDPByte_connect(f_matlabshared_network_inte_i_T *obj)
{
  CoderChannel chImpl;
  d_matlabshared_transportli_ic_T *obj_1;
  emxArray_char_T_CONTROL_F3_T *d;
  emxArray_char_T_CONTROL_F3_T *d_value;
  emxArray_char_T_CONTROL_F3_T *i;
  emxArray_char_T_CONTROL_F3_T *options_ByteOrder;
  emxArray_char_T_CONTROL_F3_T *options_MulticastGroup;
  emxArray_char_T_CONTROL_F3_T *options_NativeDataType;
  emxArray_char_T_CONTROL_F3_T *options_RemoteHost;
  emxArray_char_T_CONTROL_F3_T *p;
  j_matlabshared_asyncio_inte_i_T *obj_0;
  real_T c[2];
  real_T e[2];
  real_T g[2];
  real_T l[2];
  real_T r[2];
  real_T s[2];
  real_T t[2];
  real_T options_LocalPort;
  real_T options_Mode;
  real_T options_OutputDatagramPacketSiz;
  real_T options_ProtocolType;
  real_T options_RemotePort;
  real_T options_Timeout;
  int32_T loop_ub;
  int32_T loop_ub_0;
  int32_T loop_ub_1;
  int32_T loop_ub_2;
  int32_T ns;
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  char_T b_value_data[13];
  char_T options_LocalHost[7];
  char_T options_AddressType[4];
  boolean_T h[2];
  boolean_T j[2];
  boolean_T k[2];
  boolean_T m[2];
  boolean_T n[2];
  boolean_T o[2];
  boolean_T hasSyncError;
  boolean_T options_EnableBroadcast;
  boolean_T options_EnableMulticast;
  boolean_T options_EnablePortSharing;
  boolean_T options_EnableSocketSharing;
  boolean_T options_IsWriteOnly;
  boolean_T options_MulticastLoopback;
  boolean_T result;
  static const char_T tmp[128] = { '\x00', '\x01', '\x02', '\x03', '\x04',
    '\x05', '\x06', '\a', '\b', '\t', '\n', '\v', '\f', '\r', '\x0e', '\x0f',
    '\x10', '\x11', '\x12', '\x13', '\x14', '\x15', '\x16', '\x17', '\x18',
    '\x19', '\x1a', '\x1b', '\x1c', '\x1d', '\x1e', '\x1f', ' ', '!', '\"', '#',
    '$', '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', '0', '1', '2',
    '3', '4', '5', '6', '7', '8', '9', ':', ';', '<', '=', '>', '?', '@', 'a',
    'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p',
    'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '[', '\\', ']', '^', '_',
    '`', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
    'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '{', '|', '}',
    '~', '\x7f' };

  static const char_T tmp_0[4] = { 'I', 'P', 'V', '4' };

  static const char_T tmp_1[4] = { 'I', 'P', 'V', '6' };

  static const char_T b_b[13] = { 'l', 'i', 't', 't', 'l', 'e', '-', 'e', 'n',
    'd', 'i', 'a', 'n' };

  static const char_T tmp_2[10] = { 'b', 'i', 'g', '-', 'e', 'n', 'd', 'i', 'a',
    'n' };

  int32_T exitg1;
  boolean_T guard1;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj_0 = obj->UDPCommon.AsyncIOChannel;
  chImpl = obj_0->ChannelImpl;
  success = coderChannelIsOpen(chImpl, &result);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  options_AddressType[0] = obj->UDPCommon.AddressType[0];
  options_AddressType[1] = obj->UDPCommon.AddressType[1];
  options_AddressType[2] = obj->UDPCommon.AddressType[2];
  options_AddressType[3] = obj->UDPCommon.AddressType[3];
  result = false;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  success = 1;
  do {
    exitg1 = 0;
    if (success - 1 < 4) {
      if (tmp[(int32_T)((uint8_T)options_AddressType[success - 1] & 127U)] !=
          tmp[(int32_T)tmp_0[success - 1]]) {
        exitg1 = 1;
      } else {
        success++;
      }
    } else {
      result = true;
      exitg1 = 1;
    }
  } while (exitg1 == 0);

  if (result) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->UDPCommon.ProtocolType = 0.0;
  } else {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    options_AddressType[0] = obj->UDPCommon.AddressType[0];
    options_AddressType[1] = obj->UDPCommon.AddressType[1];
    options_AddressType[2] = obj->UDPCommon.AddressType[2];
    options_AddressType[3] = obj->UDPCommon.AddressType[3];
    success = 1;
    do {
      exitg1 = 0;
      if (success - 1 < 4) {
        if (tmp[(int32_T)((uint8_T)options_AddressType[success - 1] & 127U)] !=
            tmp[(int32_T)tmp_1[success - 1]]) {
          exitg1 = 1;
        } else {
          success++;
        }
      } else {
        result = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);

    if (result) {
      /* Start for MATLABSystem: '<Root>/UDP Send3' */
      obj->UDPCommon.ProtocolType = 0.0;
    }
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  options_AddressType[0] = obj->UDPCommon.AddressType[0];
  options_AddressType[1] = obj->UDPCommon.AddressType[1];
  options_AddressType[2] = obj->UDPCommon.AddressType[2];
  options_AddressType[3] = obj->UDPCommon.AddressType[3];
  options_ProtocolType = obj->UDPCommon.ProtocolType;
  CONTROL_F3_emxInit_char_T(&options_RemoteHost, 2);
  success = options_RemoteHost->size[0] * options_RemoteHost->size[1];
  options_RemoteHost->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  ns = obj->UDPCommon.RemoteHost->size[1];
  options_RemoteHost->size[1] = ns;
  CONTRO_emxEnsureCapacity_char_T(options_RemoteHost, success);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  loop_ub = obj->UDPCommon.RemoteHost->size[1];
  for (success = 0; success < loop_ub; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    options_RemoteHost->data[success] = obj->UDPCommon.RemoteHost->data[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  options_RemotePort = obj->UDPCommon.RemotePort;
  for (success = 0; success < 7; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    options_LocalHost[success] = obj->UDPCommon.LocalHost[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  options_LocalPort = obj->UDPCommon.LocalPort;
  options_EnableMulticast = obj->UDPCommon.EnableMulticast;
  CONTROL_F3_emxInit_char_T(&options_MulticastGroup, 2);
  success = options_MulticastGroup->size[0] * options_MulticastGroup->size[1];
  options_MulticastGroup->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  loop_ub = obj->UDPCommon.MulticastGroup->size[1];
  options_MulticastGroup->size[1] = loop_ub;
  CONTRO_emxEnsureCapacity_char_T(options_MulticastGroup, success);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  loop_ub_0 = obj->UDPCommon.MulticastGroup->size[1];
  for (success = 0; success < loop_ub_0; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    options_MulticastGroup->data[success] = obj->UDPCommon.MulticastGroup->
      data[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  options_EnablePortSharing = obj->UDPCommon.EnablePortSharing;
  options_EnableBroadcast = obj->UDPCommon.EnableBroadcast;
  options_Timeout = obj->UDPCommon.Timeout;
  options_MulticastLoopback = obj->UDPCommon.EnableDatagramLoopback;
  options_IsWriteOnly = obj->UDPCommon.IsWriteOnly;
  options_EnableSocketSharing = obj->UDPCommon.EnableSocketSharing;
  CONTROL_F3_emxInit_char_T(&options_ByteOrder, 2);
  success = options_ByteOrder->size[0] * options_ByteOrder->size[1];
  options_ByteOrder->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  loop_ub_0 = obj->UDPCommon.ByteOrder->size[1];
  options_ByteOrder->size[1] = loop_ub_0;
  CONTRO_emxEnsureCapacity_char_T(options_ByteOrder, success);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  loop_ub_1 = obj->UDPCommon.ByteOrder->size[1];
  for (success = 0; success < loop_ub_1; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    options_ByteOrder->data[success] = obj->UDPCommon.ByteOrder->data[success];
  }

  CONTROL_F3_emxInit_char_T(&options_NativeDataType, 2);
  success = options_NativeDataType->size[0] * options_NativeDataType->size[1];
  options_NativeDataType->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  loop_ub_1 = obj->UDPCommon.NativeDataType->size[1];
  options_NativeDataType->size[1] = loop_ub_1;
  CONTRO_emxEnsureCapacity_char_T(options_NativeDataType, success);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  loop_ub_2 = obj->UDPCommon.NativeDataType->size[1];
  for (success = 0; success < loop_ub_2; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    options_NativeDataType->data[success] = obj->UDPCommon.NativeDataType->
      data[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  options_Mode = obj->UDPCommon.ChannelMode;
  options_OutputDatagramPacketSiz = obj->UDPCommon.OutputDatagramPacketSize;
  obj_0 = obj->UDPCommon.AsyncIOChannel;
  chImpl = obj_0->ChannelImpl;
  success = coderChannelIsOpen(chImpl, &result);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  CONTROL_F3_emxInit_char_T(&d_value, 2);
  if (!result) {
    chImpl = obj_0->ChannelImpl;
    CONTROL_F3_emxInit_char_T(&d, 2);

    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    if (options_RemoteHost->size[1] == 1) {
      success = d->size[0] * d->size[1];
      d->size[0] = 1;
      d->size[1] = 2;
      CONTRO_emxEnsureCapacity_char_T(d, success);
      d->data[0] = options_RemoteHost->data[0];
      d->data[1] = options_RemoteHost->data[0];
    } else {
      success = d->size[0] * d->size[1];
      d->size[0] = 1;
      d->size[1] = ns;
      CONTRO_emxEnsureCapacity_char_T(d, success);
      if (ns - 1 >= 0) {
        memcpy(&d->data[0], &options_RemoteHost->data[0], (uint32_T)ns * sizeof
               (char_T));
      }
    }

    CONTROL_F3_emxInit_char_T(&i, 2);

    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    if (options_MulticastGroup->size[1] == 1) {
      success = i->size[0] * i->size[1];
      i->size[0] = 1;
      i->size[1] = 2;
      CONTRO_emxEnsureCapacity_char_T(i, success);
      i->data[0] = options_MulticastGroup->data[0];
      i->data[1] = options_MulticastGroup->data[0];
    } else {
      success = i->size[0] * i->size[1];
      i->size[0] = 1;
      i->size[1] = loop_ub;
      CONTRO_emxEnsureCapacity_char_T(i, success);
      if (loop_ub - 1 >= 0) {
        memcpy(&i->data[0], &options_MulticastGroup->data[0], (uint32_T)loop_ub *
               sizeof(char_T));
      }
    }

    CONTROL_F3_emxInit_char_T(&p, 2);

    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    if (options_ByteOrder->size[1] == 1) {
      success = p->size[0] * p->size[1];
      p->size[0] = 1;
      p->size[1] = 2;
      CONTRO_emxEnsureCapacity_char_T(p, success);
      p->data[0] = options_ByteOrder->data[0];
      p->data[1] = options_ByteOrder->data[0];
    } else {
      success = p->size[0] * p->size[1];
      p->size[0] = 1;
      p->size[1] = loop_ub_0;
      CONTRO_emxEnsureCapacity_char_T(p, success);
      if (loop_ub_0 - 1 >= 0) {
        memcpy(&p->data[0], &options_ByteOrder->data[0], (uint32_T)loop_ub_0 *
               sizeof(char_T));
      }
    }

    if (options_NativeDataType->size[1] == 1) {
      success = d_value->size[0] * d_value->size[1];
      d_value->size[0] = 1;
      d_value->size[1] = 2;
      CONTRO_emxEnsureCapacity_char_T(d_value, success);
      d_value->data[0] = options_NativeDataType->data[0];
      d_value->data[1] = options_NativeDataType->data[0];
    } else {
      success = d_value->size[0] * d_value->size[1];
      d_value->size[0] = 1;
      d_value->size[1] = loop_ub_1;
      CONTRO_emxEnsureCapacity_char_T(d_value, success);
      if (loop_ub_1 - 1 >= 0) {
        memcpy(&d_value->data[0], &options_NativeDataType->data[0], (uint32_T)
               loop_ub_1 * sizeof(char_T));
      }
    }

    c[0] = options_ProtocolType;
    c[1] = options_ProtocolType;
    e[0] = options_RemotePort;
    e[1] = options_RemotePort;
    g[0] = options_LocalPort;
    g[1] = options_LocalPort;
    h[0] = options_EnableMulticast;
    h[1] = options_EnableMulticast;
    j[0] = options_EnablePortSharing;
    j[1] = options_EnablePortSharing;
    k[0] = options_EnableBroadcast;
    k[1] = options_EnableBroadcast;
    l[0] = options_Timeout;
    l[1] = options_Timeout;
    m[0] = options_MulticastLoopback;
    m[1] = options_MulticastLoopback;
    n[0] = options_IsWriteOnly;
    n[1] = options_IsWriteOnly;
    o[0] = options_EnableSocketSharing;
    o[1] = options_EnableSocketSharing;
    r[0] = options_Mode;
    r[1] = options_Mode;
    s[0] = 1.0;
    s[1] = 1.0;
    t[0] = options_OutputDatagramPacketSiz;
    t[1] = options_OutputDatagramPacketSiz;
    success = coderChannelOpen(chImpl, 19, "AddressType", "char", 4,
      &options_AddressType[0], "ProtocolType", "double", 1, &c[0], "RemoteHost",
      "char", options_RemoteHost->size[1], &d->data[0], "RemotePort", "double",
      1, &e[0], "LocalHost", "char", 7, &options_LocalHost[0], "LocalPort",
      "double", 1, &g[0], "EnableMulticast", "logical", 1, &h[0],
      "MulticastGroup", "char", options_MulticastGroup->size[1], &i->data[0],
      "EnablePortSharing", "logical", 1, &j[0], "EnableBroadcast", "logical", 1,
      &k[0], "Timeout", "double", 1, &l[0], "MulticastLoopback", "logical", 1,
      &m[0], "IsWriteOnly", "logical", 1, &n[0], "EnableSocketSharing",
      "logical", 1, &o[0], "ByteOrder", "char", options_ByteOrder->size[1],
      &p->data[0], "NativeDataType", "char", options_NativeDataType->size[1],
      &d_value->data[0], "Mode", "double", 1, &r[0], "SocketType", "double", 1,
      &s[0], "OutputDatagramPacketSize", "double", 1, &t[0]);
    CONTROL_F3_emxFree_char_T(&p);
    CONTROL_F3_emxFree_char_T(&i);
    CONTROL_F3_emxFree_char_T(&d);

    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    if (success == 0) {
      coderChannelHasSyncError(chImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
      }
    }
  }

  CONTROL_F3_emxFree_char_T(&options_NativeDataType);
  CONTROL_F3_emxFree_char_T(&options_ByteOrder);
  CONTROL_F3_emxFree_char_T(&options_MulticastGroup);
  CONTROL_F3_emxFree_char_T(&options_RemoteHost);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj_1 = obj->UDPCommon.TransportChannel;
  success = d_value->size[0] * d_value->size[1];
  d_value->size[0] = 1;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  d_value->size[1] = obj->UDPCommon.ByteOrder->size[1];
  CONTRO_emxEnsureCapacity_char_T(d_value, success);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  ns = obj->UDPCommon.ByteOrder->size[1];
  for (success = 0; success < ns; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    d_value->data[success] = obj->UDPCommon.ByteOrder->data[success];
  }

  result = false;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (d_value->size[1] <= 13) {
    success = d_value->size[1];
  } else {
    success = 13;
  }

  ns = d_value->size[1];
  guard1 = false;
  if (ns <= success) {
    if (success <= ns) {
      ns = success;
    }

    guard1 = true;
  } else if (d_value->size[1] == 13) {
    ns = 13;
    guard1 = true;
  }

  if (guard1) {
    success = 1;
    do {
      exitg1 = 0;
      if (success - 1 <= ns - 1) {
        if (tmp[(int32_T)((uint8_T)d_value->data[success - 1] & 127U)] != tmp
            [(int32_T)b_b[success - 1]]) {
          exitg1 = 1;
        } else {
          success++;
        }
      } else {
        result = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }

  CONTROL_F3_emxFree_char_T(&d_value);
  if (result) {
    ns = 13;
    for (success = 0; success < 13; success++) {
      b_value_data[success] = b_b[success];
    }
  } else {
    ns = 10;
    for (success = 0; success < 10; success++) {
      b_value_data[success] = tmp_2[success];
    }
  }

  success = obj_1->ByteOrder->size[0] * obj_1->ByteOrder->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj_1->ByteOrder->size[0] = 1;
  obj_1->ByteOrder->size[1] = 0;
  obj_1->ByteOrder->size[0] = 1;
  obj_1->ByteOrder->size[1] = ns;
  CONTRO_emxEnsureCapacity_char_T(obj_1->ByteOrder, success);
  ns--;
  for (success = 0; success <= ns; success++) {
    obj_1->ByteOrder->data[success] = b_value_data[success];
  }
}

static void CONTROL_F3_UDPSend_setupImpl(instrument_system_UDPSend_CON_T *obj)
{
  CoderChannel chImpl;
  CoderInputStream streamImpl;
  CoderOutputStream streamImpl_0;
  d_matlabshared_transportli_ic_T *obj_0;
  i_matlabshared_asyncio_intern_T *obj_1;
  j_matlabshared_asyncio_inte_i_T *channel;
  int32_T success;
  char_T converterFullPath_data[4096];
  char_T deviceFullPath_data[4096];
  char_T localAbsPath[4096];
  char_T errorID[1024];
  char_T errorText[1024];
  char_T tmp_data[512];
  char_T tmp_data_0[512];
  boolean_T hasSyncError;
  boolean_T result;
  static const uint64m_T tmp = { { 0U, 0U }/* chunks */
  };

  static const char_T tmp_0[13] = { 'l', 'i', 't', 't', 'l', 'e', '-', 'e', 'n',
    'd', 'i', 'a', 'n' };

  static const char_T tmp_1[9] = { '1', '2', '7', '.', '0', '.', '0', '.', '1' };

  static const char_T tmp_2[7] = { '0', '.', '0', '.', '0', '.', '0' };

  static const char_T tmp_3[5] = { 'u', 'i', 'n', 't', '8' };

  emxArray_char_T_CONTROL_F3_T tmp_data_1;
  emxArray_char_T_CONTROL_F3_T tmp_data_2;
  int32_T converterFullPath_size[2];
  int32_T deviceFullPath_size[2];
  int32_T tmp_size[2];
  int32_T tmp_size_0[2];

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj->UDPSendObj.UDPCommon.Timeout = 10.0;
  obj->UDPSendObj.UDPCommon.AllowSettingProperty = false;
  coderComputeAbsolutePath("udpdevice.dll", &localAbsPath[0]);
  CONTROL_F3_API_trimString(localAbsPath, deviceFullPath_data,
    deviceFullPath_size);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (deviceFullPath_size[1] == 0) {
    coderComputeAbsolutePath(
      "C:\\Program Files\\MATLAB\\R2025b\\toolbox\\shared\\networklib\\bin\\win64\\udpdevice.dll",
      &localAbsPath[0]);
    CONTROL_F3_API_trimString(localAbsPath, deviceFullPath_data,
      deviceFullPath_size);
    if (deviceFullPath_size[1] == 0) {
      deviceFullPath_size[0] = 1;
      deviceFullPath_size[1] = 0;
    }
  }

  coderComputeAbsolutePath("networkcoderconverter.dll", &localAbsPath[0]);
  CONTROL_F3_API_trimString(localAbsPath, converterFullPath_data,
    converterFullPath_size);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (converterFullPath_size[1] == 0) {
    coderComputeAbsolutePath(
      "C:\\Program Files\\MATLAB\\R2025b\\toolbox\\shared\\networklib\\bin\\win64\\networkcoderconverter.dll",
      &localAbsPath[0]);
    CONTROL_F3_API_trimString(localAbsPath, converterFullPath_data,
      converterFullPath_size);
    if (converterFullPath_size[1] == 0) {
      converterFullPath_size[0] = 1;
      converterFullPath_size[1] = 0;
    }
  }

  tmp_size[0] = 1;
  tmp_size[1] = 512;
  tmp_size_0[0] = 1;
  tmp_size_0[1] = 512;
  for (success = 0; success < 512; success++) {
    tmp_data[success] = ' ';
    tmp_data_0[success] = ' ';
  }

  tmp_data_1.data = &tmp_data[0];
  tmp_data_1.size = &tmp_size[0];
  tmp_data_1.allocatedSize = 512;
  tmp_data_1.numDimensions = 2;
  tmp_data_1.canFreeData = false;
  tmp_data_2.data = &tmp_data_0[0];
  tmp_data_2.size = &tmp_size_0[0];
  tmp_data_2.allocatedSize = 512;
  tmp_data_2.numDimensions = 2;
  tmp_data_2.canFreeData = false;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj->UDPSendObj.UDPCommon.AsyncIOChannel = CONTROL_F3_Channel_Channel_i
    (&obj->UDPSendObj.UDPCommon.coder_buffer_pobj1, deviceFullPath_data,
     deviceFullPath_size, converterFullPath_data, converterFullPath_size, true,
     tmp, tmp, &tmp_data_1, 0, false, &tmp_data_2, false, false);
  obj_1 = &obj->UDPSendObj.UDPCommon.AsyncIOChannel->OutputStream;
  obj_1->Timeout = 10.0;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  channel = obj->UDPSendObj.UDPCommon.AsyncIOChannel;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.NumBytesWritten = 0.0;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.WriteAsync = true;
  for (success = 0; success < 13; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.MachineByteOrder[success] =
      tmp_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.AsyncIOChannel = channel;
  success = obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.ByteOrder->size[0] *
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.ByteOrder->size[1];
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.ByteOrder->size[0] = 1;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.ByteOrder->size[1] = 0;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.ByteOrder->size[0] = 1;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.ByteOrder->size[1] = 13;
  CONTRO_emxEnsureCapacity_char_T
    (obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.ByteOrder, success);
  for (success = 0; success < 13; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.ByteOrder->data[success] =
      tmp_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  coderComputeAbsolutePath("buffer.dll", &localAbsPath[0]);
  CONTROL_F3_API_trimString(localAbsPath, deviceFullPath_data,
    deviceFullPath_size);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (deviceFullPath_size[1] == 0) {
    coderComputeAbsolutePath(
      "C:\\Program Files\\MATLAB\\R2025b\\toolbox\\shared\\testmeaslib\\general\\bin\\win64\\buffer.dll",
      &localAbsPath[0]);
    CONTROL_F3_API_trimString(localAbsPath, deviceFullPath_data,
      deviceFullPath_size);
    if (deviceFullPath_size[1] == 0) {
      deviceFullPath_size[1] = 0;
    }
  }

  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl = 0;
  success = deviceFullPath_size[1];
  if (success - 1 >= 0) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    memcpy(&CONTROL_F3_B.b_devicePluginPath_data_c[0], &deviceFullPath_data[0],
           (uint32_T)success * sizeof(char_T));
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  CONTROL_F3_B.b_devicePluginPath_data_c[deviceFullPath_size[1]] = '\x00';
  chImpl = coderChannelCreate(&CONTROL_F3_B.b_devicePluginPath_data_c[0],
    "C:\\Program Files\\MATLAB\\R2025b\\toolbox\\shared\\asynciolib\\+matlabshared\\+asyncio\\+internal\\+coder\\..\\..\\..\\..\\bin\\win64\\testcoderconverterarrays",
    (rtInf), 0.0, &errorID[0], &errorText[0]);
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl =
    chImpl;
  chImpl =
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
  success = coderChannelInit(chImpl, 0);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  chImpl =
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
  streamImpl = coderChannelGetInputStream(chImpl);
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.StreamImpl
    = streamImpl;
  success =
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData
    ->size[0] *
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData
    ->size[1];
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData
    ->size[0] = 1;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData
    ->size[1] = 1;
  CONTR_emxEnsureCapacity_uint8_T
    (obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData,
     success);
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.ExampleData
    ->data[0] = 0U;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.matlabCodegenIsDeleted
    = false;
  chImpl =
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
  streamImpl_0 = coderChannelGetOutputStream(chImpl);
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.StreamImpl
    = streamImpl_0;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.matlabCodegenIsDeleted
    = false;
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.matlabCodegenIsDeleted
    = false;
  chImpl =
    obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
  success = coderChannelIsOpen(chImpl, &result);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (success == 0) {
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  if (!result) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    chImpl =
      obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
    success = coderChannelOpen(chImpl, 0);

    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    if (success == 0) {
      coderChannelHasSyncError(chImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
      }
    }
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj->UDPSendObj.UDPCommon.coder_buffer_pobj0.matlabCodegenIsDeleted = false;
  obj->UDPSendObj.UDPCommon.TransportChannel =
    &obj->UDPSendObj.UDPCommon.coder_buffer_pobj0;
  obj_0 = obj->UDPSendObj.UDPCommon.TransportChannel;
  success = obj_0->ByteOrder->size[0] * obj_0->ByteOrder->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj_0->ByteOrder->size[0] = 1;
  obj_0->ByteOrder->size[1] = 0;
  obj_0->ByteOrder->size[0] = 1;
  obj_0->ByteOrder->size[1] = 13;
  CONTRO_emxEnsureCapacity_char_T(obj_0->ByteOrder, success);
  for (success = 0; success < 13; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj_0->ByteOrder->data[success] = tmp_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  obj->UDPSendObj.UDPCommon.DataFieldName[0] = 'D';
  obj->UDPSendObj.UDPCommon.DataFieldName[1] = 'a';
  obj->UDPSendObj.UDPCommon.DataFieldName[2] = 't';
  obj->UDPSendObj.UDPCommon.DataFieldName[3] = 'a';
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  success = obj->UDPSendObj.UDPCommon.RemoteHost->size[0] *
    obj->UDPSendObj.UDPCommon.RemoteHost->size[1];
  obj->UDPSendObj.UDPCommon.RemoteHost->size[0] = 1;
  obj->UDPSendObj.UDPCommon.RemoteHost->size[1] = 0;
  obj->UDPSendObj.UDPCommon.RemoteHost->size[0] = 1;
  obj->UDPSendObj.UDPCommon.RemoteHost->size[1] = 9;
  CONTRO_emxEnsureCapacity_char_T(obj->UDPSendObj.UDPCommon.RemoteHost, success);
  for (success = 0; success < 9; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->UDPSendObj.UDPCommon.RemoteHost->data[success] = tmp_1[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.RemotePort = 5005.0;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  for (success = 0; success < 7; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->UDPSendObj.UDPCommon.LocalHost[success] = tmp_2[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.LocalPort = 0.0;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.AddressType[0] = 'I';
  obj->UDPSendObj.UDPCommon.AddressType[1] = 'P';
  obj->UDPSendObj.UDPCommon.AddressType[2] = 'V';
  obj->UDPSendObj.UDPCommon.AddressType[3] = '4';
  obj->UDPSendObj.UDPCommon.ProtocolType = 0.0;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.EnableMulticast = false;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.MulticastGroup->size[0] = 1;
  obj->UDPSendObj.UDPCommon.MulticastGroup->size[1] = 0;
  obj->UDPSendObj.UDPCommon.MulticastGroup->size[0] = 1;
  obj->UDPSendObj.UDPCommon.MulticastGroup->size[1] = 0;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.EnablePortSharing = false;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.EnableBroadcast = false;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.EnableDatagramLoopback = true;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.IsWriteOnly = true;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.EnableSocketSharing = true;
  obj->UDPSendObj.UDPCommon.ProtocolType = 0.0;
  success = obj->UDPSendObj.UDPCommon.ByteOrder->size[0] *
    obj->UDPSendObj.UDPCommon.ByteOrder->size[1];
  obj->UDPSendObj.UDPCommon.ByteOrder->size[0] = 1;
  obj->UDPSendObj.UDPCommon.ByteOrder->size[1] = 0;
  obj->UDPSendObj.UDPCommon.ByteOrder->size[0] = 1;
  obj->UDPSendObj.UDPCommon.ByteOrder->size[1] = 13;
  CONTRO_emxEnsureCapacity_char_T(obj->UDPSendObj.UDPCommon.ByteOrder, success);
  for (success = 0; success < 13; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->UDPSendObj.UDPCommon.ByteOrder->data[success] = tmp_0[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon)) {
    obj_0 = obj->UDPSendObj.UDPCommon.TransportChannel;
    success = obj_0->ByteOrder->size[0] * obj_0->ByteOrder->size[1];
    obj_0->ByteOrder->size[0] = 1;
    obj_0->ByteOrder->size[1] = 0;
    obj_0->ByteOrder->size[0] = 1;
    obj_0->ByteOrder->size[1] = 13;
    CONTRO_emxEnsureCapacity_char_T(obj_0->ByteOrder, success);
    for (success = 0; success < 13; success++) {
      obj_0->ByteOrder->data[success] = tmp_0[success];
    }
  }

  obj->UDPSendObj.UDPCommon.ChannelMode = 0.0;
  success = obj->UDPSendObj.UDPCommon.NativeDataType->size[0] *
    obj->UDPSendObj.UDPCommon.NativeDataType->size[1];
  obj->UDPSendObj.UDPCommon.NativeDataType->size[0] = 1;
  obj->UDPSendObj.UDPCommon.NativeDataType->size[1] = 0;
  obj->UDPSendObj.UDPCommon.NativeDataType->size[0] = 1;
  obj->UDPSendObj.UDPCommon.NativeDataType->size[1] = 5;
  CONTRO_emxEnsureCapacity_char_T(obj->UDPSendObj.UDPCommon.NativeDataType,
    success);
  for (success = 0; success < 5; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    obj->UDPSendObj.UDPCommon.NativeDataType->data[success] = tmp_3[success];
  }

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.matlabCodegenIsDeleted = false;
  obj->UDPSendObj.matlabCodegenIsDeleted = false;
  CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
  obj->UDPSendObj.UDPCommon.OutputDatagramPacketSize = 56.0;
  CONTROL_F3_UDPByte_connect(&obj->UDPSendObj);
}

real_T rt_atan2d_snf(real_T u0, real_T u1)
{
  real_T y;
  if (rtIsNaN(u0) || rtIsNaN(u1)) {
    y = (rtNaN);
  } else if (rtIsInf(u0) && rtIsInf(u1)) {
    int32_T tmp;
    int32_T tmp_0;
    if (u0 > 0.0) {
      tmp = 1;
    } else {
      tmp = -1;
    }

    if (u1 > 0.0) {
      tmp_0 = 1;
    } else {
      tmp_0 = -1;
    }

    y = atan2(tmp, tmp_0);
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

static void CONTROL_API_streamErrorIfFailed(CoderInputStream streamImpl, int32_T
  success)
{
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;
  if (success == 0) {
    CoderChannel chImpl;
    chImpl = coderStreamGetChannel(streamImpl);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      /* Start for MATLABSystem: '<Root>/UDP Receive1' */
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      /* Start for MATLABSystem: '<Root>/UDP Receive1' */
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }
}

static void CONTROL_F3_tic(real_T *tstart_tv_sec, real_T *tstart_tv_nsec)
{
  coderTimespec b_timespec;
  if (!CONTROL_F3_DW.freq_not_empty_k) {
    CONTROL_F3_DW.freq_not_empty_k = true;
    coderInitTimeFunctions(&CONTROL_F3_DW.freq_l);
  }

  coderTimeClockGettimeMonotonic(&b_timespec, CONTROL_F3_DW.freq_l);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  *tstart_tv_sec = b_timespec.tv_sec;
  *tstart_tv_nsec = b_timespec.tv_nsec;
}

static real_T CONTROL_F3_toc(real_T tstart_tv_sec, real_T tstart_tv_nsec)
{
  coderTimespec b_timespec;
  if (!CONTROL_F3_DW.freq_not_empty_k) {
    CONTROL_F3_DW.freq_not_empty_k = true;
    coderInitTimeFunctions(&CONTROL_F3_DW.freq_l);
  }

  coderTimeClockGettimeMonotonic(&b_timespec, CONTROL_F3_DW.freq_l);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  return (b_timespec.tv_nsec - tstart_tv_nsec) / 1.0E+9 + (b_timespec.tv_sec -
    tstart_tv_sec);
}

static void CONTROL_F3_pause(real_T varargin_1)
{
  coderTimespec b_timespec;
  real_T delayFrac;
  real_T delayInt;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  delayInt = floor(varargin_1);
  delayFrac = varargin_1 - delayInt;
  b_timespec.tv_sec = delayInt;
  if (delayFrac > 0.0) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    b_timespec.tv_nsec = floor(delayFrac * 1.0E+9);
  } else {
    b_timespec.tv_nsec = 0.0;
  }

  coderTimeSleep(&b_timespec);
}

static void CONTRO_Stream_extractFromPacket(const emxArray_uint8_T_CONTROL_F3_T *
  packet, real_T startIndex, real_T endIndex, emxArray_uint8_T_CONTROL_F3_T
  *result)
{
  int32_T e;
  int32_T f;
  int32_T i;
  int32_T i_0;
  int32_T loop_ub;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if ((packet->size[0] == 1) || (packet->size[1] == 1)) {
    if (startIndex > endIndex) {
      f = 0;
      e = 0;
    } else {
      f = (int32_T)startIndex - 1;
      e = (int32_T)endIndex;
    }

    i_0 = result->size[0] * result->size[1];
    result->size[0] = 1;
    loop_ub = e - f;
    result->size[1] = loop_ub;
    CONTR_emxEnsureCapacity_uint8_T(result, i_0);
    for (i_0 = 0; i_0 < loop_ub; i_0++) {
      result->data[result->size[0] * i_0] = packet->data[f + i_0];
    }
  } else {
    if (startIndex > endIndex) {
      f = 0;
      e = 0;
    } else {
      f = (int32_T)startIndex - 1;
      e = (int32_T)endIndex;
    }

    loop_ub = packet->size[0];
    i_0 = result->size[0] * result->size[1];
    result->size[0] = packet->size[0];
    e -= f;
    result->size[1] = e;
    CONTR_emxEnsureCapacity_uint8_T(result, i_0);
    for (i_0 = 0; i_0 < e; i_0++) {
      for (i = 0; i < loop_ub; i++) {
        result->data[i + result->size[0] * i_0] = packet->data[(f + i_0) *
          packet->size[0] + i];
      }
    }
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Receive1' */
}

static void CONT_Stream_extractFromPacket_i(const emxArray_uint8_T_CONTROL_F3_T *
  packet, real_T endIndex, emxArray_uint8_T_CONTROL_F3_T *result)
{
  int32_T i;
  int32_T i_0;
  int32_T loop_ub;
  int32_T loop_ub_0;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  if ((packet->size[0] == 1) || (packet->size[1] == 1)) {
    if (endIndex < 1.0) {
      loop_ub = 0;
    } else {
      loop_ub = (int32_T)endIndex;
    }

    i_0 = result->size[0] * result->size[1];
    result->size[0] = 1;
    result->size[1] = loop_ub;
    CONTR_emxEnsureCapacity_uint8_T(result, i_0);
    for (i_0 = 0; i_0 < loop_ub; i_0++) {
      result->data[result->size[0] * i_0] = packet->data[i_0];
    }
  } else {
    if (endIndex < 1.0) {
      loop_ub = 0;
    } else {
      loop_ub = (int32_T)endIndex;
    }

    loop_ub_0 = packet->size[0];
    i_0 = result->size[0] * result->size[1];
    result->size[0] = packet->size[0];
    result->size[1] = loop_ub;
    CONTR_emxEnsureCapacity_uint8_T(result, i_0);
    for (i_0 = 0; i_0 < loop_ub; i_0++) {
      for (i = 0; i < loop_ub_0; i++) {
        result->data[i + result->size[0] * i_0] = packet->data[packet->size[0] *
          i_0 + i];
      }
    }
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Receive1' */
}

static void CONTROL_F3_emxFree_uint8_T(emxArray_uint8_T_CONTROL_F3_T **pEmxArray)
{
  if (*pEmxArray != (emxArray_uint8_T_CONTROL_F3_T *)NULL) {
    if (((*pEmxArray)->data != (uint8_T *)NULL) && (*pEmxArray)->canFreeData) {
      free((*pEmxArray)->data);
    }

    free((*pEmxArray)->size);
    free(*pEmxArray);
    *pEmxArray = (emxArray_uint8_T_CONTROL_F3_T *)NULL;
  }
}

static void C_InputStream_readPartialPacket(h_matlabshared_asyncio_intern_T *obj,
  real_T countRequested, emxArray_uint8_T_CONTROL_F3_T *dataRead, real_T
  *countRead)
{
  emxArray_uint8_T_CONTROL_F3_T *tempDataRead;
  real_T tempDataRead_tmp;
  if (obj->PartialPacketCount > 0.0) {
    CONTROL_F3_emxInit_uint8_T(&tempDataRead, 2);
    if (countRequested < obj->PartialPacketCount) {
      tempDataRead_tmp = obj->PartialPacketStart + countRequested;
      CONTRO_Stream_extractFromPacket(obj->PartialPacket,
        obj->PartialPacketStart, tempDataRead_tmp - 1.0, tempDataRead);
      *countRead = countRequested;
      obj->PartialPacketStart = tempDataRead_tmp;
      obj->PartialPacketCount -= countRequested;
    } else {
      CONTRO_Stream_extractFromPacket(obj->PartialPacket,
        obj->PartialPacketStart, (obj->PartialPacketStart +
        obj->PartialPacketCount) - 1.0, tempDataRead);
      *countRead = obj->PartialPacketCount;

      /* Start for MATLABSystem: '<Root>/UDP Receive1' */
      obj->PartialPacket->size[0] = obj->ExampleData->size[0];
      obj->PartialPacket->size[1] = 0;
      obj->PartialPacketStart = 0.0;
      obj->PartialPacketCount = 0.0;
    }

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    CONT_Stream_extractFromPacket_i(tempDataRead, (real_T)tempDataRead->size[1],
      dataRead);
    CONTROL_F3_emxFree_uint8_T(&tempDataRead);
  } else {
    dataRead->size[0] = 1;
    dataRead->size[1] = 0;
    *countRead = 0.0;
  }
}

static void CONTROL_F3_emxInit_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  **pEmxArray, int32_T numDimensions)
{
  emxArray_e_cell_wrap_CONTROL__T *emxArray;
  int32_T i;
  *pEmxArray = (emxArray_e_cell_wrap_CONTROL__T *)malloc(sizeof
    (emxArray_e_cell_wrap_CONTROL__T));
  emxArray = *pEmxArray;
  emxArray->data = (e_cell_wrap_CONTROL_F3_T *)NULL;
  emxArray->numDimensions = numDimensions;
  emxArray->size = (int32_T *)malloc(sizeof(int32_T) * (uint32_T)numDimensions);
  emxArray->allocatedSize = 0;
  emxArray->canFreeData = true;
  for (i = 0; i < numDimensions; i++) {
    emxArray->size[i] = 0;
  }
}

static void CONTROL_F3_Stream_wait(const h_matlabshared_asyncio_intern_T *obj,
  char_T status_data[], int32_T status_size[2])
{
  real_T et;
  real_T startTic_tv_nsec;
  real_T startTic_tv_sec;
  real_T timeoutInSeconds;
  int32_T success;
  boolean_T completed;
  boolean_T done;
  boolean_T timeout;
  static const char_T tmp[9] = { 'c', 'o', 'm', 'p', 'l', 'e', 't', 'e', 'd' };

  static const char_T tmp_0[7] = { 't', 'i', 'm', 'e', 'o', 'u', 't' };

  timeoutInSeconds = obj->Timeout;
  status_size[0] = 1;
  status_size[1] = 0;
  timeout = false;
  done = false;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  success = coderStreamGetDataAvailable(obj->StreamImpl, &et);
  CONTROL_API_streamErrorIfFailed(obj->StreamImpl, success);
  completed = (et > 0.0);
  CONTROL_F3_tic(&startTic_tv_sec, &startTic_tv_nsec);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  while ((!completed) && (!done) && (!timeout)) {
    et = CONTROL_F3_toc(startTic_tv_sec, startTic_tv_nsec);
    if (et < 1.0) {
      CONTROL_F3_pause(0.0);
    } else {
      CONTROL_F3_pause(0.005);
    }

    et = CONTROL_F3_toc(startTic_tv_sec, startTic_tv_nsec);
    timeout = (et > timeoutInSeconds);
    success = coderStreamIsDeviceDone(obj->StreamImpl, &done);
    CONTROL_API_streamErrorIfFailed(obj->StreamImpl, success);
    if (done) {
      done = true;
    } else {
      success = coderStreamIsOpen(obj->StreamImpl, &done);
      CONTROL_API_streamErrorIfFailed(obj->StreamImpl, success);
      if (!done) {
        done = true;
      } else {
        done = false;
      }
    }

    success = coderStreamGetDataAvailable(obj->StreamImpl, &et);
    CONTROL_API_streamErrorIfFailed(obj->StreamImpl, success);
    completed = (et > 0.0);
  }

  if (completed) {
    status_size[0] = 1;
    status_size[1] = 9;
    for (success = 0; success < 9; success++) {
      status_data[success] = tmp[success];
    }
  } else if (done) {
    status_size[0] = 1;
    status_size[1] = 4;
    status_data[0] = 'd';
    status_data[1] = 'o';
    status_data[2] = 'n';
    status_data[3] = 'e';
  } else if (timeout) {
    status_size[0] = 1;
    status_size[1] = 7;
    for (success = 0; success < 7; success++) {
      status_data[success] = tmp_0[success];
    }
  }
}

static void CONTR_emxInitStruct_e_cell_wrap(e_cell_wrap_CONTROL_F3_T *pStruct)
{
  CONTROL_F3_emxInit_uint8_T(&pStruct->f1, 2);
}

static void CONTROL_F_emxExpand_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  *emxArray, int32_T fromIndex, int32_T toIndex)
{
  int32_T i;
  for (i = fromIndex; i < toIndex; i++) {
    CONTR_emxInitStruct_e_cell_wrap(&emxArray->data[i]);
  }
}

static void CONTR_emxFreeStruct_e_cell_wrap(e_cell_wrap_CONTROL_F3_T *pStruct)
{
  CONTROL_F3_emxFree_uint8_T(&pStruct->f1);
}

static void CONTROL_F3_emxTrim_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  *emxArray, int32_T fromIndex, int32_T toIndex)
{
  int32_T i;
  for (i = fromIndex; i < toIndex; i++) {
    CONTR_emxFreeStruct_e_cell_wrap(&emxArray->data[i]);
  }
}

static void C_emxEnsureCapacity_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  *emxArray, int32_T oldNumel)
{
  int32_T i;
  int32_T newNumel;
  void *newData;
  if (oldNumel < 0) {
    oldNumel = 0;
  }

  newNumel = 1;
  for (i = 0; i < emxArray->numDimensions; i++) {
    newNumel *= emxArray->size[i];
  }

  if (newNumel > emxArray->allocatedSize) {
    i = emxArray->allocatedSize;
    if (i < 16) {
      i = 16;
    }

    while (i < newNumel) {
      if (i > 1073741823) {
        i = MAX_int32_T;
      } else {
        i <<= 1;
      }
    }

    newData = calloc((uint32_T)i, sizeof(e_cell_wrap_CONTROL_F3_T));
    if (emxArray->data != NULL) {
      memcpy(newData, emxArray->data, sizeof(e_cell_wrap_CONTROL_F3_T)
             * (uint32_T)oldNumel);
      if (emxArray->canFreeData) {
        free(emxArray->data);
      }
    }

    emxArray->data = (e_cell_wrap_CONTROL_F3_T *)newData;
    emxArray->allocatedSize = i;
    emxArray->canFreeData = true;
  }

  if (oldNumel > newNumel) {
    CONTROL_F3_emxTrim_e_cell_wrap(emxArray, newNumel, oldNumel);
  } else if (oldNumel < newNumel) {
    CONTROL_F_emxExpand_e_cell_wrap(emxArray, oldNumel, newNumel);
  }
}

static void CONTROL_InputStream_readPackets(const
  h_matlabshared_asyncio_intern_T *obj, real_T countRequested,
  emxArray_e_cell_wrap_CONTROL__T *packets, real_T *countRead)
{
  emxArray_uint8_T_CONTROL_F3_T *packet;
  real_T bufferCounts[80];
  real_T countToRead;
  real_T numBuffers;
  int32_T b_bufferIndex;
  int32_T outsize;
  int32_T success;
  int32_T success_tmp;
  countToRead = 0.0;
  memset(&bufferCounts[0], 0, 80U * sizeof(real_T));
  numBuffers = 80.0;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  success = coderInputStreamPeek(obj->StreamImpl, countRequested, &countToRead,
    &bufferCounts[0], &numBuffers);
  CONTROL_API_streamErrorIfFailed(obj->StreamImpl, success);
  success_tmp = (int32_T)numBuffers;
  success = packets->size[0] * packets->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  packets->size[0] = 1;
  packets->size[1] = (int32_T)numBuffers;
  C_emxEnsureCapacity_e_cell_wrap(packets, success);
  for (b_bufferIndex = 0; b_bufferIndex < success_tmp; b_bufferIndex++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    outsize = (int32_T)bufferCounts[b_bufferIndex];
    success = packets->data[b_bufferIndex].f1->size[0] * packets->
      data[b_bufferIndex].f1->size[1];

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    packets->data[b_bufferIndex].f1->size[0] = 1;
    packets->data[b_bufferIndex].f1->size[1] = outsize;
    CONTR_emxEnsureCapacity_uint8_T(packets->data[b_bufferIndex].f1, success);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    for (success = 0; success < outsize; success++) {
      packets->data[b_bufferIndex].f1->data[success] = 0U;
    }
  }

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  success = coderInputStreamReadBuffers(obj->StreamImpl, countToRead, numBuffers);
  CONTROL_API_streamErrorIfFailed(obj->StreamImpl, success);
  *countRead = 0.0;
  CONTROL_F3_emxInit_uint8_T(&packet, 2);
  for (b_bufferIndex = 0; b_bufferIndex < success_tmp; b_bufferIndex++) {
    success = packet->size[0] * packet->size[1];

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    packet->size[0] = 1;
    outsize = packets->data[b_bufferIndex].f1->size[1];
    packet->size[1] = outsize;
    CONTR_emxEnsureCapacity_uint8_T(packet, success);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    for (success = 0; success < outsize; success++) {
      packet->data[success] = packets->data[b_bufferIndex].f1->data[success];
    }

    success = coderInputStreamReadBufferData(obj->StreamImpl, b_bufferIndex + 1,
      1, "", "uint8", packets->data[b_bufferIndex].f1->size[1], &packet->data[0]);
    CONTROL_API_streamErrorIfFailed(obj->StreamImpl, success);
    coderInputStreamFreeBuffer(obj->StreamImpl, b_bufferIndex + 1);
    success = packets->data[b_bufferIndex].f1->size[0] * packets->
      data[b_bufferIndex].f1->size[1];
    packets->data[b_bufferIndex].f1->size[0] = 1;
    outsize = packet->size[1];
    packets->data[b_bufferIndex].f1->size[1] = packet->size[1];
    CONTR_emxEnsureCapacity_uint8_T(packets->data[b_bufferIndex].f1, success);
    for (success = 0; success < outsize; success++) {
      packets->data[b_bufferIndex].f1->data[success] = packet->data[success];
    }

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    *countRead += bufferCounts[b_bufferIndex];
  }

  CONTROL_F3_emxFree_uint8_T(&packet);
}

static void CONTROL_F3_emxFree_e_cell_wrap(emxArray_e_cell_wrap_CONTROL__T
  **pEmxArray)
{
  int32_T i;
  int32_T numEl;
  if (*pEmxArray != (emxArray_e_cell_wrap_CONTROL__T *)NULL) {
    if ((*pEmxArray)->data != (e_cell_wrap_CONTROL_F3_T *)NULL) {
      numEl = 1;
      for (i = 0; i < (*pEmxArray)->numDimensions; i++) {
        numEl *= (*pEmxArray)->size[i];
      }

      for (i = 0; i < numEl; i++) {
        CONTR_emxFreeStruct_e_cell_wrap(&(*pEmxArray)->data[i]);
      }

      if ((*pEmxArray)->canFreeData) {
        free((*pEmxArray)->data);
      }
    }

    free((*pEmxArray)->size);
    free(*pEmxArray);
    *pEmxArray = (emxArray_e_cell_wrap_CONTROL__T *)NULL;
  }
}

static void CONTROL_F3_InputStream_read(h_matlabshared_asyncio_intern_T *obj,
  real_T countRequested, emxArray_uint8_T_CONTROL_F3_T *data, real_T *countRead,
  char_T err_data[], int32_T err_size[2])
{
  emxArray_e_cell_wrap_CONTROL__T *packets;
  emxArray_uint8_T_CONTROL_F3_T *excessData;
  real_T count;
  int32_T c;
  int32_T data_0;
  int32_T iy;
  int32_T packets_0;
  int32_T success;
  char_T status_data[9];
  boolean_T b_bool;
  static const char_T tmp[128] = { '\x00', '\x01', '\x02', '\x03', '\x04',
    '\x05', '\x06', '\a', '\b', '\t', '\n', '\v', '\f', '\r', '\x0e', '\x0f',
    '\x10', '\x11', '\x12', '\x13', '\x14', '\x15', '\x16', '\x17', '\x18',
    '\x19', '\x1a', '\x1b', '\x1c', '\x1d', '\x1e', '\x1f', ' ', '!', '\"', '#',
    '$', '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', '0', '1', '2',
    '3', '4', '5', '6', '7', '8', '9', ':', ';', '<', '=', '>', '?', '@', 'a',
    'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p',
    'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '[', '\\', ']', '^', '_',
    '`', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
    'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '{', '|', '}',
    '~', '\x7f' };

  static const char_T tmp_0[9] = { 'c', 'o', 'm', 'p', 'l', 'e', 't', 'e', 'd' };

  static const char_T tmp_1[7] = { 'i', 'n', 'v', 'a', 'l', 'i', 'd' };

  static const char_T tmp_2[4] = { 'd', 'o', 'n', 'e' };

  emxArray_uint8_T_CONTROL_F3_T *data_1;
  emxArray_uint8_T_CONTROL_F3_T *data_2;
  int32_T status_size[2];
  int32_T exitg1;
  int32_T exitg2;
  int32_T tmp_3;
  boolean_T guard1;
  boolean_T guard11;
  tmp_3 = obj->ExampleData->size[0] * obj->ExampleData->size[1];
  obj->ExampleData->size[0] = 1;
  obj->ExampleData->size[1] = 1;
  CONTR_emxEnsureCapacity_uint8_T(obj->ExampleData, tmp_3);
  obj->ExampleData->data[0] = 0U;
  err_size[0] = 1;
  err_size[1] = 0;
  C_InputStream_readPartialPacket(obj, countRequested, data, countRead);
  if (*countRead == countRequested) {
    CONTROL_F3_emxInit_uint8_T(&data_1, 2);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    tmp_3 = data_1->size[0] * data_1->size[1];
    data_1->size[0] = data->size[0];
    data_1->size[1] = data->size[1];
    CONTR_emxEnsureCapacity_uint8_T(data_1, tmp_3);
    success = data->size[0] * data->size[1] - 1;
    if (success >= 0) {
      memcpy(&data_1->data[0], &data->data[0], (uint32_T)(success + 1) * sizeof
             (uint8_T));
    }

    CONT_Stream_extractFromPacket_i(data_1, (real_T)data->size[1], data);

    /* End of Start for MATLABSystem: '<Root>/UDP Receive1' */
    CONTROL_F3_emxFree_uint8_T(&data_1);
  } else {
    CONTROL_F3_emxInit_uint8_T(&excessData, 2);
    CONTROL_F3_emxInit_e_cell_wrap(&packets, 2);
    CONTROL_F3_emxInit_uint8_T(&data_2, 2);
    guard1 = false;
    do {
      exitg1 = 0;
      if (*countRead < countRequested) {
        success = coderStreamGetDataAvailable(obj->StreamImpl, &count);
        CONTROL_API_streamErrorIfFailed(obj->StreamImpl, success);
        guard11 = false;
        if (count == 0.0) {
          CONTROL_F3_Stream_wait(obj, status_data, status_size);
          b_bool = false;
          if (status_size[1] == 9) {
            success = 1;
            do {
              exitg2 = 0;
              if (success - 1 < 9) {
                if (tmp[(int32_T)((uint8_T)status_data[success - 1] & 127U)] !=
                    tmp[(int32_T)tmp_0[success - 1]]) {
                  exitg2 = 1;
                } else {
                  success++;
                }
              } else {
                b_bool = true;
                exitg2 = 1;
              }
            } while (exitg2 == 0);
          }

          if (!b_bool) {
            err_size[0] = 1;
            c = status_size[1];
            err_size[1] = status_size[1];
            if (c - 1 >= 0) {
              memcpy(&err_data[0], &status_data[0], (uint32_T)c * sizeof(char_T));
            }

            if (status_size[1] == 7) {
              success = 1;
              do {
                exitg2 = 0;
                if (success - 1 < 7) {
                  if (tmp[(int32_T)((uint8_T)status_data[success - 1] & 127U)]
                      != tmp[(int32_T)tmp_1[success - 1]]) {
                    exitg2 = 1;
                  } else {
                    success++;
                  }
                } else {
                  b_bool = true;
                  exitg2 = 1;
                }
              } while (exitg2 == 0);
            }

            if (b_bool) {
              data->size[0] = 1;
              data->size[1] = 0;
            } else {
              if (status_size[1] == 4) {
                success = 1;
                do {
                  exitg2 = 0;
                  if (success - 1 < 4) {
                    if (tmp[(int32_T)((uint8_T)status_data[success - 1] & 127U)]
                        != tmp[(int32_T)tmp_2[success - 1]]) {
                      exitg2 = 1;
                    } else {
                      success++;
                    }
                  } else {
                    b_bool = true;
                    exitg2 = 1;
                  }
                } while (exitg2 == 0);
              }

              if (b_bool) {
                err_size[0] = 1;
                err_size[1] = 0;
              }

              guard1 = true;
            }

            exitg1 = 1;
          } else {
            guard11 = true;
          }
        } else {
          guard11 = true;
        }

        if (guard11) {
          CONTROL_InputStream_readPackets(obj, countRequested - *countRead,
            packets, &count);
          c = packets->size[1];
          for (success = 0; success < c; success++) {
            data_0 = data->size[0];
            iy = data->size[1];
            packets_0 = packets->data[success].f1->size[1];
            tmp_3 = data->size[0] * data->size[1];
            data->size[1] += packets_0;
            CONTR_emxEnsureCapacity_uint8_T(data, tmp_3);
            iy = data_0 * iy - 1;
            for (data_0 = 0; data_0 < packets_0; data_0++) {
              data->data[(iy + data_0) + 1] = packets->data[success].f1->
                data[data_0];
            }
          }

          *countRead += count;
          guard1 = false;
        }
      } else {
        guard1 = true;
        exitg1 = 1;
      }
    } while (exitg1 == 0);

    if (guard1) {
      if (*countRead > countRequested) {
        CONTRO_Stream_extractFromPacket(data, countRequested + 1.0, *countRead,
          excessData);
        tmp_3 = obj->PartialPacket->size[0] * obj->PartialPacket->size[1];
        obj->PartialPacket->size[0] = excessData->size[0];
        obj->PartialPacket->size[1] = excessData->size[1];
        CONTR_emxEnsureCapacity_uint8_T(obj->PartialPacket, tmp_3);
        c = excessData->size[0] * excessData->size[1];
        for (success = 0; success < c; success++) {
          obj->PartialPacket->data[success] = excessData->data[success];
        }

        obj->PartialPacketStart = 1.0;
        obj->PartialPacketCount = excessData->size[1];
        tmp_3 = data_2->size[0] * data_2->size[1];
        data_2->size[0] = data->size[0];
        data_2->size[1] = data->size[1];
        CONTR_emxEnsureCapacity_uint8_T(data_2, tmp_3);
        success = data->size[0] * data->size[1] - 1;
        if (success >= 0) {
          memcpy(&data_2->data[0], &data->data[0], (uint32_T)(success + 1) *
                 sizeof(uint8_T));
        }

        CONT_Stream_extractFromPacket_i(data_2, countRequested, data);
        *countRead = countRequested;
      }

      if (err_size[1] != 0) {
        tmp_3 = obj->PartialPacket->size[0] * obj->PartialPacket->size[1];
        obj->PartialPacket->size[0] = data->size[0];
        obj->PartialPacket->size[1] = data->size[1];
        CONTR_emxEnsureCapacity_uint8_T(obj->PartialPacket, tmp_3);
        c = data->size[0] * data->size[1];
        for (success = 0; success < c; success++) {
          obj->PartialPacket->data[success] = data->data[success];
        }

        obj->PartialPacketStart = 1.0;
        obj->PartialPacketCount = data->size[1];
        data->size[0] = 1;
        data->size[1] = 0;
        *countRead = 0.0;
      }
    }

    CONTROL_F3_emxFree_uint8_T(&data_2);
    CONTROL_F3_emxFree_e_cell_wrap(&packets);
    CONTROL_F3_emxFree_uint8_T(&excessData);
  }
}

static void CONTR_emxInitStruct_f_cell_wrap(f_cell_wrap_CONTROL_F3_T *pStruct)
{
  CONTROL_F3_emxInit_uint8_T(&pStruct->f1, 2);
}

static void CONTROL_emxInit_f_cell_wrap_1x1(emxArray_f_cell_wrap_1x1_CONT_T
  *pEmxArray)
{
  pEmxArray->size[0] = 0;
  pEmxArray->size[1] = 0;
}

static void CONTR_emxExpand_f_cell_wrap_1x1(f_cell_wrap_CONTROL_F3_T *data,
  int32_T fromIndex, int32_T toIndex)
{
  int32_T i;
  for (i = fromIndex; i < toIndex; i++) {
    CONTR_emxInitStruct_f_cell_wrap(data);
  }
}

static void CONTR_emxFreeStruct_f_cell_wrap(f_cell_wrap_CONTROL_F3_T *pStruct)
{
  CONTROL_F3_emxFree_uint8_T(&pStruct->f1);
}

static void CONTROL_emxTrim_f_cell_wrap_1x1(f_cell_wrap_CONTROL_F3_T *data,
  int32_T fromIndex, int32_T toIndex)
{
  int32_T i;
  for (i = fromIndex; i < toIndex; i++) {
    CONTR_emxFreeStruct_f_cell_wrap(data);
  }
}

static void C_emxEnsureCapacity_f_cell_wrap(f_cell_wrap_CONTROL_F3_T *data,
  const int32_T size[2], int32_T oldNumel)
{
  int32_T newNumel;
  if (oldNumel < 0) {
    oldNumel = 0;
  }

  newNumel = size[0] * size[1];
  if (oldNumel > newNumel) {
    CONTROL_emxTrim_f_cell_wrap_1x1(data, newNumel, oldNumel);
  } else if (oldNumel < newNumel) {
    CONTR_emxExpand_f_cell_wrap_1x1(data, oldNumel, newNumel);
  }
}

static void CONTROL_F3_emxCopy_uint8_T(emxArray_uint8_T_CONTROL_F3_T **dst,
  emxArray_uint8_T_CONTROL_F3_T * const *src)
{
  int32_T i;
  int32_T numElDst;
  int32_T numElSrc;
  numElDst = 1;
  numElSrc = 1;
  for (i = 0; i < (*dst)->numDimensions; i++) {
    numElDst *= (*dst)->size[i];
    numElSrc *= (*src)->size[i];
  }

  for (i = 0; i < (*dst)->numDimensions; i++) {
    (*dst)->size[i] = (*src)->size[i];
  }

  CONTR_emxEnsureCapacity_uint8_T(*dst, numElDst);
  for (i = 0; i < numElSrc; i++) {
    (*dst)->data[i] = (*src)->data[i];
  }
}

static void CONTR_emxCopyStruct_f_cell_wrap(f_cell_wrap_CONTROL_F3_T *dst, const
  f_cell_wrap_CONTROL_F3_T *src)
{
  CONTROL_F3_emxCopy_uint8_T(&dst->f1, &src->f1);
}

static void CONTR_API_streamErrorIfFailed_i(CoderOutputStream streamImpl,
  int32_T success)
{
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;
  if (success == 0) {
    CoderChannel chImpl;
    chImpl = coderStreamGetChannel(streamImpl);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' incorporates:
     *  MATLABSystem: '<Root>/UDP Send3'
     */
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      /* Start for MATLABSystem: '<Root>/UDP Receive1' incorporates:
       *  MATLABSystem: '<Root>/UDP Send3'
       */
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      /* Start for MATLABSystem: '<Root>/UDP Receive1' incorporates:
       *  MATLABSystem: '<Root>/UDP Send3'
       */
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }
}

static void CONTROL_emxFree_f_cell_wrap_1x1(emxArray_f_cell_wrap_1x1_CONT_T
  *pEmxArray)
{
  int32_T i;
  int32_T numEl;
  numEl = 1;
  for (i = 0; i < 2; i++) {
    numEl *= pEmxArray->size[i];
  }

  for (i = 0; i < numEl; i++) {
    CONTR_emxFreeStruct_f_cell_wrap(&pEmxArray->data);
  }
}

static void CONTROL_F3_BufferChannel_write(d_matlabshared_asyncio_buffer_T *obj,
  const emxArray_uint8_T_CONTROL_F3_T *data)
{
  CoderOutputStream streamImpl;
  emxArray_f_cell_wrap_1x1_CONT_T b;
  f_cell_wrap_CONTROL_F3_T c;
  i_matlabshared_asyncio_intern_T *obj_0;
  i_matlabshared_asyncio_intern_T *obj_1;
  real_T countWritten;
  real_T countWrittenThisIteration;
  real_T et;
  real_T packetStartIndex;
  real_T startTic_tv_nsec;
  real_T timeoutInSeconds;
  int32_T countToWrite;
  int32_T loop_ub;
  int32_T success;
  char_T status_data[9];
  boolean_T completed;
  boolean_T done;
  boolean_T timeout;
  static const char_T b_0[9] = { 'c', 'o', 'm', 'p', 'l', 'e', 't', 'e', 'd' };

  static const char_T tmp[7] = { 't', 'i', 'm', 'e', 'o', 'u', 't' };

  static const char_T tmp_0[128] = { '\x00', '\x01', '\x02', '\x03', '\x04',
    '\x05', '\x06', '\a', '\b', '\t', '\n', '\v', '\f', '\r', '\x0e', '\x0f',
    '\x10', '\x11', '\x12', '\x13', '\x14', '\x15', '\x16', '\x17', '\x18',
    '\x19', '\x1a', '\x1b', '\x1c', '\x1d', '\x1e', '\x1f', ' ', '!', '\"', '#',
    '$', '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', '0', '1', '2',
    '3', '4', '5', '6', '7', '8', '9', ':', ';', '<', '=', '>', '?', '@', 'a',
    'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p',
    'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '[', '\\', ']', '^', '_',
    '`', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
    'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '{', '|', '}',
    '~', '\x7f' };

  int32_T exitg3;
  boolean_T exitg1;
  boolean_T exitg2;
  boolean_T guard1;
  obj->BytesPerElement = 1.0;
  obj_0 = &obj->OutputStream;
  countWritten = 0.0;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  countToWrite = data->size[1];
  CONTR_emxInitStruct_f_cell_wrap(&c);
  success = c.f1->size[0] * c.f1->size[1];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  c.f1->size[0] = data->size[0];
  c.f1->size[1] = data->size[1];
  CONTR_emxEnsureCapacity_uint8_T(c.f1, success);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  loop_ub = data->size[0] * data->size[1];
  for (success = 0; success < loop_ub; success++) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    c.f1->data[success] = data->data[success];
  }

  CONTROL_emxInit_f_cell_wrap_1x1(&b);
  success = b.size[0] * b.size[1];
  b.size[0] = 1;
  b.size[1] = 1;
  C_emxEnsureCapacity_f_cell_wrap(&b.data, b.size, success);
  CONTR_emxCopyStruct_f_cell_wrap(&b.data, &c);
  CONTR_emxFreeStruct_f_cell_wrap(&c);
  packetStartIndex = 1.0;
  exitg1 = false;
  while ((!exitg1) && (countWritten < countToWrite)) {
    streamImpl = obj_0->StreamImpl;
    success = coderStreamGetSpaceAvailable(streamImpl, &et);
    CONTR_API_streamErrorIfFailed_i(streamImpl, success);
    guard1 = false;
    if (et == 0.0) {
      obj_1 = obj_0;
      timeoutInSeconds = obj_0->Timeout;
      loop_ub = 0;
      timeout = false;
      done = false;
      streamImpl = obj_0->StreamImpl;
      success = coderStreamGetSpaceAvailable(streamImpl, &et);
      CONTR_API_streamErrorIfFailed_i(streamImpl, success);
      completed = (et > 0.0);
      CONTROL_F3_tic(&countWrittenThisIteration, &startTic_tv_nsec);
      while ((!completed) && (!done) && (!timeout)) {
        et = CONTROL_F3_toc(countWrittenThisIteration, startTic_tv_nsec);
        if (et < 1.0) {
          CONTROL_F3_pause(0.0);
        } else {
          CONTROL_F3_pause(0.005);
        }

        et = CONTROL_F3_toc(countWrittenThisIteration, startTic_tv_nsec);
        timeout = (et > timeoutInSeconds);
        streamImpl = obj_1->StreamImpl;
        success = coderStreamIsDeviceDone(streamImpl, &done);
        CONTR_API_streamErrorIfFailed_i(streamImpl, success);
        if (done) {
          done = true;
        } else {
          streamImpl = obj_1->StreamImpl;
          success = coderStreamIsOpen(streamImpl, &done);
          CONTR_API_streamErrorIfFailed_i(streamImpl, success);
          if (!done) {
            done = true;
          } else {
            done = false;
          }
        }

        streamImpl = obj_1->StreamImpl;
        success = coderStreamGetSpaceAvailable(streamImpl, &et);
        CONTR_API_streamErrorIfFailed_i(streamImpl, success);
        completed = (et > 0.0);
      }

      if (completed) {
        loop_ub = 9;
        for (success = 0; success < 9; success++) {
          status_data[success] = b_0[success];
        }
      } else if (done) {
        loop_ub = 4;
        status_data[0] = 'd';
        status_data[1] = 'o';
        status_data[2] = 'n';
        status_data[3] = 'e';
      } else if (timeout) {
        loop_ub = 7;
        for (success = 0; success < 7; success++) {
          status_data[success] = tmp[success];
        }
      }

      timeout = false;
      if (loop_ub == 9) {
        success = 1;
        do {
          exitg3 = 0;
          if (success - 1 < 9) {
            if (tmp_0[(int32_T)status_data[success - 1]] != tmp_0[(int32_T)
                b_0[success - 1]]) {
              exitg3 = 1;
            } else {
              success++;
            }
          } else {
            timeout = true;
            exitg3 = 1;
          }
        } while (exitg3 == 0);
      }

      if (!timeout) {
        exitg1 = true;
      } else {
        guard1 = true;
      }
    } else {
      guard1 = true;
    }

    if (guard1) {
      et = 0.0;
      timeoutInSeconds = packetStartIndex;
      loop_ub = 0;
      exitg2 = false;
      while ((!exitg2) && (loop_ub <= (int32_T)((1.0 - packetStartIndex) + 1.0)
                           - 1)) {
        streamImpl = obj_0->StreamImpl;
        success = coderOutputStreamWriteTypedDataOld(streamImpl,
          &countWrittenThisIteration, 1, "uint8", b.data.f1->size[0] *
          b.data.f1->size[1], &b.data.f1->data[0]);
        CONTR_API_streamErrorIfFailed_i(streamImpl, success);
        if (countWrittenThisIteration == 0.0) {
          exitg2 = true;
        } else {
          et += countWrittenThisIteration;
          timeoutInSeconds++;
          loop_ub++;
        }
      }

      countWritten += et;
      packetStartIndex = timeoutInSeconds;
    }
  }

  CONTROL_emxFree_f_cell_wrap_1x1(&b);
  countWritten = obj->TotalElementsWritten + (real_T)data->size[0];

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj->TotalElementsWritten = countWritten;
}

static void BufferChannel_extractFromPacket(const
  d_matlabshared_asyncio_buffer_T *obj, real_T startIndex, real_T endIndex,
  emxArray_uint8_T_CONTROL_F3_T *result)
{
  int32_T e;
  int32_T f;
  int32_T i;
  int32_T loop_ub;
  int32_T loop_ub_0;
  if ((obj->PartialPacket->size[0] == 1) || (obj->PartialPacket->size[1] == 1))
  {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (startIndex > endIndex) {
      f = 0;
      e = 0;
    } else {
      f = (int32_T)startIndex - 1;
      e = (int32_T)endIndex;
    }

    /* End of Start for MATLABSystem: '<Root>/UDP Receive1' */
    i = result->size[0] * result->size[1];
    result->size[0] = 1;
    loop_ub_0 = e - f;
    result->size[1] = loop_ub_0;
    CONTR_emxEnsureCapacity_uint8_T(result, i);
    for (e = 0; e < loop_ub_0; e++) {
      result->data[result->size[0] * e] = obj->PartialPacket->data[f + e];
    }
  } else {
    if (startIndex > endIndex) {
      f = 0;
      e = 0;
    } else {
      f = (int32_T)startIndex - 1;
      e = (int32_T)endIndex;
    }

    loop_ub_0 = obj->PartialPacket->size[0];
    i = result->size[0] * result->size[1];
    result->size[0] = obj->PartialPacket->size[0];
    loop_ub = e - f;
    result->size[1] = loop_ub;
    CONTR_emxEnsureCapacity_uint8_T(result, i);
    for (e = 0; e < loop_ub; e++) {
      for (i = 0; i < loop_ub_0; i++) {
        result->data[i + result->size[0] * e] = obj->PartialPacket->data[(f + e)
          * obj->PartialPacket->size[0] + i];
      }
    }
  }
}

static void CONTROL_F_BufferChannel_readRaw(d_matlabshared_asyncio_buffer_T *obj,
  real_T numBytesToRead, emxArray_uint8_T_CONTROL_F3_T *data)
{
  emxArray_e_cell_wrap_CONTROL__T *packets;
  emxArray_uint8_T_CONTROL_F3_T *dataRead;
  emxArray_uint8_T_CONTROL_F3_T *excessData;
  emxArray_uint8_T_CONTROL_F3_T *x1;
  real_T b_countRead;
  real_T count;
  real_T dataRead_tmp;
  real_T remainingCount;
  int32_T c;
  int32_T iy;
  int32_T loop_ub;
  int32_T packets_0;
  int32_T success;
  char_T status_data[9];
  boolean_T empty_non_axis_sizes;
  boolean_T tmp;
  static const char_T tmp_0[128] = { '\x00', '\x01', '\x02', '\x03', '\x04',
    '\x05', '\x06', '\a', '\b', '\t', '\n', '\v', '\f', '\r', '\x0e', '\x0f',
    '\x10', '\x11', '\x12', '\x13', '\x14', '\x15', '\x16', '\x17', '\x18',
    '\x19', '\x1a', '\x1b', '\x1c', '\x1d', '\x1e', '\x1f', ' ', '!', '\"', '#',
    '$', '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', '0', '1', '2',
    '3', '4', '5', '6', '7', '8', '9', ':', ';', '<', '=', '>', '?', '@', 'a',
    'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p',
    'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '[', '\\', ']', '^', '_',
    '`', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
    'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '{', '|', '}',
    '~', '\x7f' };

  static const char_T tmp_1[9] = { 'c', 'o', 'm', 'p', 'l', 'e', 't', 'e', 'd' };

  static const char_T tmp_2[7] = { 'i', 'n', 'v', 'a', 'l', 'i', 'd' };

  static const char_T tmp_3[4] = { 'd', 'o', 'n', 'e' };

  emxArray_uint8_T_CONTROL_F3_T *x1_0;
  int32_T status_size[2];
  int32_T err_size_idx_1;
  int32_T exitg1;
  int32_T exitg2;
  int32_T tmp_4;
  boolean_T guard1;
  boolean_T guard11;
  if (numBytesToRead == 0.0) {
    data->size[0] = 0;
    data->size[1] = 0;
  } else {
    CONTROL_F3_emxInit_uint8_T(&dataRead, 2);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (obj->PartialPacketCount > 0.0) {
      if (numBytesToRead < obj->PartialPacketCount) {
        dataRead_tmp = obj->PartialPacketStart + numBytesToRead;
        BufferChannel_extractFromPacket(obj, obj->PartialPacketStart,
          dataRead_tmp - 1.0, dataRead);
        remainingCount = numBytesToRead;
        obj->PartialPacketStart = dataRead_tmp;
        obj->PartialPacketCount -= numBytesToRead;
      } else {
        BufferChannel_extractFromPacket(obj, obj->PartialPacketStart,
          (obj->PartialPacketStart + obj->PartialPacketCount) - 1.0, dataRead);
        remainingCount = obj->PartialPacketCount;
        obj->PartialPacket->size[0] = 1;
        obj->PartialPacket->size[1] = 0;
        obj->PartialPacket->size[0] = 0;
        obj->PartialPacket->size[1] = 0;
        obj->PartialPacketStart = 0.0;
        obj->PartialPacketCount = 0.0;
      }
    } else {
      dataRead->size[0] = 0;
      dataRead->size[1] = 0;
      remainingCount = 0.0;
    }

    remainingCount = numBytesToRead - remainingCount;
    if (remainingCount > 0.0) {
      /* Start for MATLABSystem: '<Root>/UDP Receive1' */
      success = coderStreamGetDataAvailable(obj->InputStream.StreamImpl,
        &dataRead_tmp);
      CONTROL_API_streamErrorIfFailed(obj->InputStream.StreamImpl, success);
      success = coderStreamGetDataAvailable(obj->InputStream.StreamImpl,
        &dataRead_tmp);
      CONTROL_API_streamErrorIfFailed(obj->InputStream.StreamImpl, success);
      dataRead_tmp += obj->InputStream.PartialPacketCount;
      tmp_4 = obj->InputStream.ExampleData->size[0] *
        obj->InputStream.ExampleData->size[1];
      obj->InputStream.ExampleData->size[0] = 1;
      obj->InputStream.ExampleData->size[1] = 1;
      CONTR_emxEnsureCapacity_uint8_T(obj->InputStream.ExampleData, tmp_4);
      obj->InputStream.ExampleData->data[0] = 0U;
      err_size_idx_1 = 0;
      CONTROL_F3_emxInit_uint8_T(&x1, 2);

      /* Start for MATLABSystem: '<Root>/UDP Receive1' */
      C_InputStream_readPartialPacket(&obj->InputStream, dataRead_tmp, x1,
        &b_countRead);
      CONTROL_F3_emxInit_uint8_T(&excessData, 2);

      /* Start for MATLABSystem: '<Root>/UDP Receive1' */
      if (b_countRead == dataRead_tmp) {
        CONT_Stream_extractFromPacket_i(x1, (real_T)x1->size[1], excessData);
      } else {
        CONTROL_F3_emxInit_e_cell_wrap(&packets, 2);
        CONTROL_F3_emxInit_uint8_T(&x1_0, 2);
        guard1 = false;
        do {
          exitg1 = 0;
          if (b_countRead < dataRead_tmp) {
            success = coderStreamGetDataAvailable(obj->InputStream.StreamImpl,
              &count);
            CONTROL_API_streamErrorIfFailed(obj->InputStream.StreamImpl, success);
            guard11 = false;
            if (count == 0.0) {
              CONTROL_F3_Stream_wait(&obj->InputStream, status_data, status_size);
              empty_non_axis_sizes = false;
              if (status_size[1] == 9) {
                success = 1;
                do {
                  exitg2 = 0;
                  if (success - 1 < 9) {
                    if (tmp_0[(int32_T)((uint8_T)status_data[success - 1] & 127U)]
                        != tmp_0[(int32_T)tmp_1[success - 1]]) {
                      exitg2 = 1;
                    } else {
                      success++;
                    }
                  } else {
                    empty_non_axis_sizes = true;
                    exitg2 = 1;
                  }
                } while (exitg2 == 0);
              }

              if (!empty_non_axis_sizes) {
                err_size_idx_1 = status_size[1];
                if (status_size[1] == 7) {
                  success = 1;
                  do {
                    exitg2 = 0;
                    if (success - 1 < 7) {
                      if (tmp_0[(int32_T)((uint8_T)status_data[success - 1] &
                                          127U)] != tmp_0[(int32_T)tmp_2[success
                          - 1]]) {
                        exitg2 = 1;
                      } else {
                        success++;
                      }
                    } else {
                      empty_non_axis_sizes = true;
                      exitg2 = 1;
                    }
                  } while (exitg2 == 0);
                }

                if (empty_non_axis_sizes) {
                  excessData->size[0] = 1;
                  excessData->size[1] = 0;
                } else {
                  if (status_size[1] == 4) {
                    success = 1;
                    do {
                      exitg2 = 0;
                      if (success - 1 < 4) {
                        if (tmp_0[(int32_T)((uint8_T)status_data[success - 1] &
                                            127U)] != tmp_0[(int32_T)
                            tmp_3[success - 1]]) {
                          exitg2 = 1;
                        } else {
                          success++;
                        }
                      } else {
                        empty_non_axis_sizes = true;
                        exitg2 = 1;
                      }
                    } while (exitg2 == 0);
                  }

                  if (empty_non_axis_sizes) {
                    err_size_idx_1 = 0;
                  }

                  guard1 = true;
                }

                exitg1 = 1;
              } else {
                guard11 = true;
              }
            } else {
              guard11 = true;
            }

            if (guard11) {
              CONTROL_InputStream_readPackets(&obj->InputStream, dataRead_tmp -
                b_countRead, packets, &count);
              c = packets->size[1];
              for (success = 0; success < c; success++) {
                loop_ub = x1->size[0];
                iy = x1->size[1];
                packets_0 = packets->data[success].f1->size[1];
                tmp_4 = x1->size[0] * x1->size[1];
                x1->size[1] += packets_0;
                CONTR_emxEnsureCapacity_uint8_T(x1, tmp_4);
                iy = loop_ub * iy - 1;
                for (loop_ub = 0; loop_ub < packets_0; loop_ub++) {
                  x1->data[(iy + loop_ub) + 1] = packets->data[success].f1->
                    data[loop_ub];
                }
              }

              b_countRead += count;
              guard1 = false;
            }
          } else {
            guard1 = true;
            exitg1 = 1;
          }
        } while (exitg1 == 0);

        if (guard1) {
          if (b_countRead > dataRead_tmp) {
            CONTRO_Stream_extractFromPacket(x1, dataRead_tmp + 1.0, b_countRead,
              excessData);
            tmp_4 = obj->InputStream.PartialPacket->size[0] *
              obj->InputStream.PartialPacket->size[1];
            obj->InputStream.PartialPacket->size[0] = excessData->size[0];
            obj->InputStream.PartialPacket->size[1] = excessData->size[1];
            CONTR_emxEnsureCapacity_uint8_T(obj->InputStream.PartialPacket,
              tmp_4);
            loop_ub = excessData->size[0] * excessData->size[1];
            for (packets_0 = 0; packets_0 < loop_ub; packets_0++) {
              obj->InputStream.PartialPacket->data[packets_0] = excessData->
                data[packets_0];
            }

            obj->InputStream.PartialPacketStart = 1.0;
            obj->InputStream.PartialPacketCount = excessData->size[1];
            tmp_4 = x1_0->size[0] * x1_0->size[1];
            x1_0->size[0] = x1->size[0];
            x1_0->size[1] = x1->size[1];
            CONTR_emxEnsureCapacity_uint8_T(x1_0, tmp_4);
            loop_ub = x1->size[0] * x1->size[1] - 1;
            if (loop_ub >= 0) {
              memcpy(&x1_0->data[0], &x1->data[0], (uint32_T)(loop_ub + 1) *
                     sizeof(uint8_T));
            }

            CONT_Stream_extractFromPacket_i(x1_0, dataRead_tmp, x1);
          }

          if (err_size_idx_1 != 0) {
            tmp_4 = obj->InputStream.PartialPacket->size[0] *
              obj->InputStream.PartialPacket->size[1];
            obj->InputStream.PartialPacket->size[0] = x1->size[0];
            obj->InputStream.PartialPacket->size[1] = x1->size[1];
            CONTR_emxEnsureCapacity_uint8_T(obj->InputStream.PartialPacket,
              tmp_4);
            loop_ub = x1->size[0] * x1->size[1];
            for (packets_0 = 0; packets_0 < loop_ub; packets_0++) {
              obj->InputStream.PartialPacket->data[packets_0] = x1->
                data[packets_0];
            }

            obj->InputStream.PartialPacketStart = 1.0;
            obj->InputStream.PartialPacketCount = x1->size[1];
            excessData->size[0] = 1;
            excessData->size[1] = 0;
          } else {
            tmp_4 = excessData->size[0] * excessData->size[1];
            excessData->size[0] = x1->size[0];
            excessData->size[1] = x1->size[1];
            CONTR_emxEnsureCapacity_uint8_T(excessData, tmp_4);
            loop_ub = x1->size[0] * x1->size[1];
            if (loop_ub - 1 >= 0) {
              memcpy(&excessData->data[0], &x1->data[0], (uint32_T)loop_ub *
                     sizeof(uint8_T));
            }
          }
        }

        CONTROL_F3_emxFree_uint8_T(&x1_0);
        CONTROL_F3_emxFree_e_cell_wrap(&packets);
      }

      CONTROL_F3_emxFree_uint8_T(&x1);
      if (remainingCount < excessData->size[1]) {
        /* Start for MATLABSystem: '<Root>/UDP Receive1' */
        tmp_4 = obj->PartialPacket->size[0] * obj->PartialPacket->size[1];
        obj->PartialPacket->size[0] = 1;
        obj->PartialPacket->size[1] = 0;
        obj->PartialPacket->size[0] = excessData->size[0];
        obj->PartialPacket->size[1] = excessData->size[1];
        CONTR_emxEnsureCapacity_uint8_T(obj->PartialPacket, tmp_4);
        loop_ub = excessData->size[0] * excessData->size[1];
        for (packets_0 = 0; packets_0 < loop_ub; packets_0++) {
          obj->PartialPacket->data[packets_0] = excessData->data[packets_0];
        }

        obj->PartialPacketStart = 1.0;
        obj->PartialPacketCount = excessData->size[1];
        if (obj->PartialPacketCount > 0.0) {
          if (remainingCount < obj->PartialPacketCount) {
            dataRead_tmp = obj->PartialPacketStart + remainingCount;
            BufferChannel_extractFromPacket(obj, obj->PartialPacketStart,
              dataRead_tmp - 1.0, excessData);
            obj->PartialPacketStart = dataRead_tmp;
            obj->PartialPacketCount -= remainingCount;
          } else {
            BufferChannel_extractFromPacket(obj, obj->PartialPacketStart,
              (obj->PartialPacketStart + obj->PartialPacketCount) - 1.0,
              excessData);
            obj->PartialPacket->size[0] = 1;
            obj->PartialPacket->size[1] = 0;
            obj->PartialPacket->size[0] = 0;
            obj->PartialPacket->size[1] = 0;
            obj->PartialPacketStart = 0.0;
            obj->PartialPacketCount = 0.0;
          }
        } else {
          excessData->size[0] = 0;
          excessData->size[1] = 0;
        }

        tmp = ((dataRead->size[0] != 0) && (dataRead->size[1] != 0));
        if (tmp) {
          success = dataRead->size[0];
        } else if ((excessData->size[0] != 0) && (excessData->size[1] != 0)) {
          success = excessData->size[0];
        } else {
          success = dataRead->size[0];
          if (excessData->size[0] > dataRead->size[0]) {
            success = excessData->size[0];
          }
        }

        empty_non_axis_sizes = (success == 0);
        if (empty_non_axis_sizes || tmp) {
          loop_ub = dataRead->size[1];
        } else {
          loop_ub = 0;
        }

        if (empty_non_axis_sizes || ((excessData->size[0] != 0) &&
             (excessData->size[1] != 0))) {
          c = excessData->size[1];
        } else {
          c = 0;
        }

        tmp_4 = data->size[0] * data->size[1];

        /* Start for MATLABSystem: '<Root>/UDP Receive1' */
        data->size[0] = success;
        data->size[1] = loop_ub + c;
        CONTR_emxEnsureCapacity_uint8_T(data, tmp_4);

        /* Start for MATLABSystem: '<Root>/UDP Receive1' */
        loop_ub *= success;
        if (loop_ub - 1 >= 0) {
          /* Start for MATLABSystem: '<Root>/UDP Receive1' */
          memcpy(&data->data[0], &dataRead->data[0], (uint32_T)loop_ub * sizeof
                 (uint8_T));
        }

        /* Start for MATLABSystem: '<Root>/UDP Receive1' */
        c *= success;
        for (packets_0 = 0; packets_0 < c; packets_0++) {
          /* Start for MATLABSystem: '<Root>/UDP Receive1' */
          data->data[packets_0 + loop_ub] = excessData->data[packets_0];
        }
      } else {
        /* Start for MATLABSystem: '<Root>/UDP Receive1' */
        tmp = ((dataRead->size[0] != 0) && (dataRead->size[1] != 0));
        if (tmp) {
          success = dataRead->size[0];
        } else if ((excessData->size[0] != 0) && (excessData->size[1] != 0)) {
          success = excessData->size[0];
        } else {
          success = dataRead->size[0];
          if (excessData->size[0] > dataRead->size[0]) {
            success = excessData->size[0];
          }
        }

        empty_non_axis_sizes = (success == 0);
        if (empty_non_axis_sizes || tmp) {
          loop_ub = dataRead->size[1];
        } else {
          loop_ub = 0;
        }

        if (empty_non_axis_sizes || ((excessData->size[0] != 0) &&
             (excessData->size[1] != 0))) {
          c = excessData->size[1];
        } else {
          c = 0;
        }

        tmp_4 = data->size[0] * data->size[1];

        /* Start for MATLABSystem: '<Root>/UDP Receive1' */
        data->size[0] = success;
        data->size[1] = loop_ub + c;
        CONTR_emxEnsureCapacity_uint8_T(data, tmp_4);

        /* Start for MATLABSystem: '<Root>/UDP Receive1' */
        loop_ub *= success;
        if (loop_ub - 1 >= 0) {
          /* Start for MATLABSystem: '<Root>/UDP Receive1' */
          memcpy(&data->data[0], &dataRead->data[0], (uint32_T)loop_ub * sizeof
                 (uint8_T));
        }

        /* Start for MATLABSystem: '<Root>/UDP Receive1' */
        c *= success;
        for (packets_0 = 0; packets_0 < c; packets_0++) {
          /* Start for MATLABSystem: '<Root>/UDP Receive1' */
          data->data[packets_0 + loop_ub] = excessData->data[packets_0];
        }
      }

      CONTROL_F3_emxFree_uint8_T(&excessData);
    } else {
      tmp_4 = data->size[0] * data->size[1];
      data->size[0] = dataRead->size[0];
      data->size[1] = dataRead->size[1];
      CONTR_emxEnsureCapacity_uint8_T(data, tmp_4);
      loop_ub = dataRead->size[0] * dataRead->size[1];
      if (loop_ub - 1 >= 0) {
        memcpy(&data->data[0], &dataRead->data[0], (uint32_T)loop_ub * sizeof
               (uint8_T));
      }
    }

    CONTROL_F3_emxFree_uint8_T(&dataRead);
  }
}

static void AsyncIOTransportChannel_getUnre(d_matlabshared_transportlib_i_T *obj,
  real_T numToRead, emxArray_uint8_T_CONTROL_F3_T *data)
{
  real_T count;
  int32_T success;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  success = coderStreamGetDataAvailable
    (obj->UnreadDataBuffer.InputStream.StreamImpl, &count);
  CONTROL_API_streamErrorIfFailed(obj->UnreadDataBuffer.InputStream.StreamImpl,
    success);
  if (numToRead > ((obj->UnreadDataBuffer.InputStream.PartialPacketCount + count)
                   + obj->UnreadDataBuffer.PartialPacketCount) /
      obj->UnreadDataBuffer.BytesPerElement) {
    success = coderStreamGetDataAvailable
      (obj->UnreadDataBuffer.InputStream.StreamImpl, &count);
    CONTROL_API_streamErrorIfFailed(obj->UnreadDataBuffer.InputStream.StreamImpl,
      success);
    if (((obj->UnreadDataBuffer.InputStream.PartialPacketCount + count) +
         obj->UnreadDataBuffer.PartialPacketCount) /
        obj->UnreadDataBuffer.BytesPerElement != 0.0) {
      success = coderStreamGetDataAvailable
        (obj->UnreadDataBuffer.InputStream.StreamImpl, &count);
      CONTROL_API_streamErrorIfFailed
        (obj->UnreadDataBuffer.InputStream.StreamImpl, success);
      count = ((obj->UnreadDataBuffer.InputStream.PartialPacketCount + count) +
               obj->UnreadDataBuffer.PartialPacketCount) /
        obj->UnreadDataBuffer.BytesPerElement;
      if (count == 0.0) {
        data->size[0] = 0;
        data->size[1] = 0;
      } else {
        CONTROL_F_BufferChannel_readRaw(&obj->UnreadDataBuffer, count *
          obj->UnreadDataBuffer.BytesPerElement, data);
      }
    } else {
      data->size[0] = 0;
      data->size[1] = 0;
    }
  } else {
    success = coderStreamGetDataAvailable
      (obj->UnreadDataBuffer.InputStream.StreamImpl, &count);
    CONTROL_API_streamErrorIfFailed(obj->UnreadDataBuffer.InputStream.StreamImpl,
      success);
    count = fmin(numToRead,
                 ((obj->UnreadDataBuffer.InputStream.PartialPacketCount + count)
                  + obj->UnreadDataBuffer.PartialPacketCount) /
                 obj->UnreadDataBuffer.BytesPerElement);
    if (count == 0.0) {
      data->size[0] = 0;
      data->size[1] = 0;
    } else {
      CONTROL_F_BufferChannel_readRaw(&obj->UnreadDataBuffer, count *
        obj->UnreadDataBuffer.BytesPerElement, data);
    }
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Receive1' */
}

static void CONTROL_F3_tic_i(real_T *tstart_tv_sec, real_T *tstart_tv_nsec)
{
  coderTimespec b_timespec;
  if (!CONTROL_F3_DW.freq_not_empty) {
    CONTROL_F3_DW.freq_not_empty = true;
    coderInitTimeFunctions(&CONTROL_F3_DW.freq);
  }

  coderTimeClockGettimeMonotonic(&b_timespec, CONTROL_F3_DW.freq);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  *tstart_tv_sec = b_timespec.tv_sec;
  *tstart_tv_nsec = b_timespec.tv_nsec;
}

static real_T CONTROL_F3_toc_i(real_T tstart_tv_sec, real_T tstart_tv_nsec)
{
  coderTimespec b_timespec;
  if (!CONTROL_F3_DW.freq_not_empty) {
    CONTROL_F3_DW.freq_not_empty = true;
    coderInitTimeFunctions(&CONTROL_F3_DW.freq);
  }

  coderTimeClockGettimeMonotonic(&b_timespec, CONTROL_F3_DW.freq);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  return (b_timespec.tv_nsec - tstart_tv_nsec) / 1.0E+9 + (b_timespec.tv_sec -
    tstart_tv_sec);
}

static void CONTROL_F3_pause_i(real_T varargin_1)
{
  coderTimespec b_timespec;
  b_timespec.tv_sec = 0.0;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if (varargin_1 > 0.0) {
    b_timespec.tv_nsec = floor(varargin_1 * 1.0E+9);
  } else {
    b_timespec.tv_nsec = 0.0;
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Send3' */
  coderTimeSleep(&b_timespec);
}

static void CONTROL_F3_BufferChannel_flush(d_matlabshared_asyncio_buffer_T *obj)
{
  int32_T success;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  obj->InputStream.PartialPacket->size[0] = obj->InputStream.ExampleData->size[0];
  obj->InputStream.PartialPacket->size[1] = 0;
  obj->InputStream.PartialPacketStart = 0.0;
  obj->InputStream.PartialPacketCount = 0.0;
  success = coderStreamFlush(obj->InputStream.StreamImpl);
  CONTROL_API_streamErrorIfFailed(obj->InputStream.StreamImpl, success);
  obj->PartialPacket->size[0] = 1;
  obj->PartialPacket->size[1] = 0;
  obj->PartialPacket->size[0] = 0;
  obj->PartialPacket->size[1] = 0;
  obj->PartialPacketStart = 0.0;
  obj->PartialPacketCount = 0.0;
  success = coderStreamFlush(obj->OutputStream.StreamImpl);
  CONTR_API_streamErrorIfFailed_i(obj->OutputStream.StreamImpl, success);
}

static void CONTROL_F3_Channel_close(const j_matlabshared_asyncio_intern_T *obj)
{
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;
  boolean_T result;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  success = coderChannelIsOpen(obj->ChannelImpl, &result);
  if (success == 0) {
    coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    }
  }

  if (result) {
    success = coderChannelClose(obj->ChannelImpl);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (success == 0) {
      coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      }
    }
  }
}

static void CONT_UDPCommon_terminateChannel(e_matlabshared_network_intern_T *obj)
{
  CoderInputStream streamImpl_0;
  CoderOutputStream streamImpl;
  d_matlabshared_transportlib_i_T *obj_1;
  h_matlabshared_asyncio_intern_T *obj_0;
  i_matlabshared_asyncio_intern_T *obj_2;
  int32_T success;
  if (CONTROL_UDPCommon_get_Connected(obj)) {
    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    CONTROL_UDPCommon_get_Connected(obj);
    obj_0 = &obj->AsyncIOChannel->InputStream;
    success = obj_0->ExampleData->size[0];
    obj_0->PartialPacket->size[0] = success;
    obj_0->PartialPacket->size[1] = 0;
    obj_0->PartialPacketStart = 0.0;
    obj_0->PartialPacketCount = 0.0;
    streamImpl_0 = obj_0->StreamImpl;
    success = coderStreamFlush(streamImpl_0);
    CONTROL_API_streamErrorIfFailed(streamImpl_0, success);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    obj_1 = obj->TransportChannel;
    CONTROL_F3_BufferChannel_flush(&obj_1->UnreadDataBuffer);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    CONTROL_UDPCommon_get_Connected(obj);
    obj_2 = &obj->AsyncIOChannel->OutputStream;
    streamImpl = obj_2->StreamImpl;
    success = coderStreamFlush(streamImpl);
    CONTR_API_streamErrorIfFailed_i(streamImpl, success);
  }

  CONTROL_F3_Channel_close(obj->AsyncIOChannel);
}

static void CONTROL_F3_Channel_close_i(d_matlabshared_asyncio_buffer_T *obj)
{
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;
  boolean_T result;

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  success = coderChannelIsOpen(obj->ChannelImpl, &result);
  if (success == 0) {
    coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    }
  }

  if (result) {
    success = coderChannelClose(obj->ChannelImpl);

    /* Start for MATLABSystem: '<Root>/UDP Receive1' */
    if (success == 0) {
      coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      }
    }

    obj->TotalElementsWritten = 0.0;
    CONTROL_F3_BufferChannel_flush(obj);
  }
}

static void emxFreeStruct_h_matlabshared_as(h_matlabshared_asyncio_intern_T
  *pStruct)
{
  CONTROL_F3_emxFree_uint8_T(&pStruct->PartialPacket);
  CONTROL_F3_emxFree_uint8_T(&pStruct->ExampleData);
}

static void emxFreeStruct_d_matlabshared_as(d_matlabshared_asyncio_buffer_T
  *pStruct)
{
  emxFreeStruct_h_matlabshared_as(&pStruct->InputStream);
  CONTROL_F3_emxFree_uint8_T(&pStruct->PartialPacket);
}

static void emxFreeStruct_d_matlabshared_tr(d_matlabshared_transportlib_i_T
  *pStruct)
{
  emxFreeStruct_d_matlabshared_as(&pStruct->UnreadDataBuffer);
  CONTROL_F3_emxFree_char_T(&pStruct->ByteOrder);
  CONTROL_F3_emxFree_char_T(&pStruct->NativeDataType);
  CONTROL_F3_emxFree_char_T(&pStruct->DataFieldName);
}

static void emxFreeStruct_j_matlabshared_as(j_matlabshared_asyncio_intern_T
  *pStruct)
{
  emxFreeStruct_h_matlabshared_as(&pStruct->InputStream);
}

static void emxFreeStruct_e_matlabshared_ne(e_matlabshared_network_intern_T
  *pStruct)
{
  CONTROL_F3_emxFree_char_T(&pStruct->NativeDataType);
  CONTROL_F3_emxFree_char_T(&pStruct->RemoteHost);
  CONTROL_F3_emxFree_char_T(&pStruct->MulticastGroup);
  CONTROL_F3_emxFree_char_T(&pStruct->ByteOrder);
  emxFreeStruct_d_matlabshared_tr(&pStruct->coder_buffer_pobj0);
  emxFreeStruct_j_matlabshared_as(&pStruct->coder_buffer_pobj1);
}

static void emxFreeStruct_f_matlabshared_ne(f_matlabshared_network_intern_T
  *pStruct)
{
  emxFreeStruct_e_matlabshared_ne(&pStruct->UDPCommon);
}

static void emxFreeStruct_instrument_system(instrument_system_UDPReceive__T
  *pStruct)
{
  emxFreeStruct_f_matlabshared_ne(&pStruct->UDPReceiveObj);
}

static void CONTROL_F3_InputStream_flush(const h_matlabshared_asyncio_inte_i_T
  *obj)
{
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  success = coderStreamFlush(obj->StreamImpl);
  if (success == 0) {
    CoderChannel chImpl;
    chImpl = coderStreamGetChannel(obj->StreamImpl);
    coderChannelHasSyncError(chImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
    }
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Send3' */
}

static void CONTROL_F3_Channel_close_ic(const j_matlabshared_asyncio_inte_i_T
  *obj)
{
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;
  boolean_T result;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  success = coderChannelIsOpen(obj->ChannelImpl, &result);
  if (success == 0) {
    coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    }
  }

  if (result) {
    success = coderChannelClose(obj->ChannelImpl);

    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    if (success == 0) {
      coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      }
    }
  }
}

static void CONTROL_F3_SystemCore_release(instrument_system_UDPSend_CON_T *obj)
{
  CoderOutputStream streamImpl;
  d_matlabshared_transportli_ic_T *obj_0;
  i_matlabshared_asyncio_intern_T *obj_1;
  int32_T success;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  if ((obj->isInitialized == 1) && obj->isSetupComplete) {
    if (CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon)) {
      CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
      CONTROL_F3_InputStream_flush(&obj->
        UDPSendObj.UDPCommon.AsyncIOChannel->InputStream);
      obj_0 = obj->UDPSendObj.UDPCommon.TransportChannel;
      CONTROL_F3_InputStream_flush(&obj_0->UnreadDataBuffer.InputStream);
      streamImpl = obj_0->UnreadDataBuffer.OutputStream.StreamImpl;
      success = coderStreamFlush(streamImpl);
      CONTR_API_streamErrorIfFailed_i(streamImpl, success);
      CONTR_UDPCommon_get_Connected_i(&obj->UDPSendObj.UDPCommon);
      obj_1 = &obj->UDPSendObj.UDPCommon.AsyncIOChannel->OutputStream;
      streamImpl = obj_1->StreamImpl;
      success = coderStreamFlush(streamImpl);
      CONTR_API_streamErrorIfFailed_i(streamImpl, success);
    }

    CONTROL_F3_Channel_close_ic(obj->UDPSendObj.UDPCommon.AsyncIOChannel);
  }

  /* End of Start for MATLABSystem: '<Root>/UDP Send3' */
}

static void CONTROL_F3_Channel_close_ici(const d_matlabshared_asyncio_buff_i_T
  *obj)
{
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;
  boolean_T result;

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  success = coderChannelIsOpen(obj->ChannelImpl, &result);
  if (success == 0) {
    coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
    if (!hasSyncError) {
      coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    } else {
      coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
    }
  }

  if (result) {
    success = coderChannelClose(obj->ChannelImpl);

    /* Start for MATLABSystem: '<Root>/UDP Send3' */
    if (success == 0) {
      coderChannelHasSyncError(obj->ChannelImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(obj->ChannelImpl, &errorID[0], &errorText[0]);
      }
    }

    CONTROL_F3_InputStream_flush(&obj->InputStream);
    success = coderStreamFlush(obj->OutputStream.StreamImpl);
    CONTR_API_streamErrorIfFailed_i(obj->OutputStream.StreamImpl, success);
  }
}

static void emxFreeStruct_h_matlabshared__i(h_matlabshared_asyncio_inte_i_T
  *pStruct)
{
  CONTROL_F3_emxFree_uint8_T(&pStruct->ExampleData);
}

static void emxFreeStruct_d_matlabshared__i(d_matlabshared_asyncio_buff_i_T
  *pStruct)
{
  emxFreeStruct_h_matlabshared__i(&pStruct->InputStream);
}

static void emxFreeStruct_d_matlabshared_ic(d_matlabshared_transportli_ic_T
  *pStruct)
{
  emxFreeStruct_d_matlabshared__i(&pStruct->UnreadDataBuffer);
  CONTROL_F3_emxFree_char_T(&pStruct->ByteOrder);
}

static void emxFreeStruct_s_5nJYN5CfivluSaO(s_5nJYN5CfivluSaORK5jjXH_CONT_T
  *pStruct)
{
  CONTROL_F3_emxFree_char_T(&pStruct->RemoteHostVal);
  CONTROL_F3_emxFree_char_T(&pStruct->MulticastGroupVal);
}

static void emxFreeStruct_j_matlabshared__i(j_matlabshared_asyncio_inte_i_T
  *pStruct)
{
  emxFreeStruct_h_matlabshared__i(&pStruct->InputStream);
  emxFreeStruct_s_5nJYN5CfivluSaO(&pStruct->CustomProps);
}

static void emxFreeStruct_e_matlabshared__i(e_matlabshared_network_inte_i_T
  *pStruct)
{
  CONTROL_F3_emxFree_char_T(&pStruct->NativeDataType);
  CONTROL_F3_emxFree_char_T(&pStruct->RemoteHost);
  CONTROL_F3_emxFree_char_T(&pStruct->MulticastGroup);
  CONTROL_F3_emxFree_char_T(&pStruct->ByteOrder);
  emxFreeStruct_d_matlabshared_ic(&pStruct->coder_buffer_pobj0);
  emxFreeStruct_j_matlabshared__i(&pStruct->coder_buffer_pobj1);
}

static void emxFreeStruct_f_matlabshared__i(f_matlabshared_network_inte_i_T
  *pStruct)
{
  emxFreeStruct_e_matlabshared__i(&pStruct->UDPCommon);
}

static void emxFreeStruct_instrument_syst_i(instrument_system_UDPSend_CON_T
  *pStruct)
{
  emxFreeStruct_f_matlabshared__i(&pStruct->UDPSendObj);
}

/* Model step function */
void CONTROL_F3_step(void)
{
  /* local block i/o variables */
  real_T rtb_FilterCoefficient;
  real_T rtb_FilterCoefficient_k;
  real_T rtb_FilterCoefficient_f;
  real_T rtb_FilterCoefficient_j;
  real_T rtb_FilterCoefficient_i;
  real_T rtb_FilterCoefficient_p;
  real_T rtb_FilterCoefficient_b;
  real_T rtb_FilterCoefficient_ft;
  real_T rtb_FilterCoefficient_fo;
  real_T rtb_IntegralGain;
  real_T rtb_IntegralGain_i;
  real_T rtb_IntegralGain_o;
  real_T rtb_IntegralGain_d;
  real_T rtb_IntegralGain_m;
  CoderChannel chImpl;
  CoderInputStream streamImpl;
  CoderOutputStream streamImpl_0;
  __m128d tmp_3;
  d_matlabshared_transportli_ic_T *obj_2;
  d_matlabshared_transportli_ic_T *obj_3;
  d_matlabshared_transportlib_i_T *obj_1;
  emxArray_char_T_CONTROL_F3_T *out;
  emxArray_uint8_T_CONTROL_F3_T *b_rawData;
  emxArray_uint8_T_CONTROL_F3_T *rawData;
  emxArray_uint8_T_CONTROL_F3_T *tempDataArray;
  emxArray_uint8_T_CONTROL_F3_T *x;
  g_cell_wrap_CONTROL_F3_T c;
  h_matlabshared_asyncio_intern_T *obj_0;
  i_matlabshared_asyncio_intern_T *obj_4;
  i_matlabshared_asyncio_intern_T *obj_6;
  instrument_system_UDPReceive__T *obj;
  j_matlabshared_asyncio_inte_i_T *obj_5;
  uint64m_T exampleValue;
  real_T A[9];
  real_T data[7];
  real_T r[3];
  real_T tmp_2[2];
  real_T Rot_tmp;
  real_T Rot_tmp_0;
  real_T cphi;
  real_T cpsi;
  real_T cth;
  real_T rtb_Sum_c;
  real_T rtb_Sum_j0;
  real_T rtb_Sum_m0;
  real_T rtb_Sum_o;
  real_T rtb_TmpSignalConversionAtSFun_0;
  real_T rtb_TmpSignalConversionAtSFun_1;
  real_T rtb_V_b_idx_0;
  real_T rtb_V_b_idx_1;
  real_T rtb_V_b_idx_2;
  real_T sphi;
  real_T spsi;
  real_T sth;
  real_T tmp_1;
  int32_T r2;
  int32_T r3;
  int32_T rtemp;
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  char_T b[13];
  char_T status_data[9];
  uint8_T tmp[24];
  uint8_T y[8];
  uint8_T xtmp;
  boolean_T completed;
  boolean_T done;
  boolean_T hasEnoughData;
  boolean_T tmp_0;
  static const char_T tmp_4[128] = { '\x00', '\x01', '\x02', '\x03', '\x04',
    '\x05', '\x06', '\a', '\b', '\t', '\n', '\v', '\f', '\r', '\x0e', '\x0f',
    '\x10', '\x11', '\x12', '\x13', '\x14', '\x15', '\x16', '\x17', '\x18',
    '\x19', '\x1a', '\x1b', '\x1c', '\x1d', '\x1e', '\x1f', ' ', '!', '\"', '#',
    '$', '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', '0', '1', '2',
    '3', '4', '5', '6', '7', '8', '9', ':', ';', '<', '=', '>', '?', '@', 'a',
    'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p',
    'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '[', '\\', ']', '^', '_',
    '`', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
    'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '{', '|', '}',
    '~', '\x7f' };

  static const char_T b_0[9] = { 'c', 'o', 'm', 'p', 'l', 'e', 't', 'e', 'd' };

  static const char_T tmp_5[7] = { 't', 'i', 'm', 'e', 'o', 'u', 't' };

  static const char_T tmp_6[7] = { 'i', 'n', 'v', 'a', 'l', 'i', 'd' };

  int32_T status_size[2];
  int32_T exitg2;
  boolean_T exitg1;
  boolean_T exitg3;
  boolean_T guard1;
  if (rtmIsMajorTimeStep(CONTROL_F3_M)) {
    /* set solver stop time */
    if (!(CONTROL_F3_M->Timing.clockTick0+1)) {
      rtsiSetSolverStopTime(&CONTROL_F3_M->solverInfo,
                            ((CONTROL_F3_M->Timing.clockTickH0 + 1) *
        CONTROL_F3_M->Timing.stepSize0 * 4294967296.0));
    } else {
      rtsiSetSolverStopTime(&CONTROL_F3_M->solverInfo,
                            ((CONTROL_F3_M->Timing.clockTick0 + 1) *
        CONTROL_F3_M->Timing.stepSize0 + CONTROL_F3_M->Timing.clockTickH0 *
        CONTROL_F3_M->Timing.stepSize0 * 4294967296.0));
    }
  }                                    /* end MajorTimeStep */

  /* Update absolute time of base rate at minor time step */
  if (rtmIsMinorTimeStep(CONTROL_F3_M)) {
    CONTROL_F3_M->Timing.t[0] = rtsiGetT(&CONTROL_F3_M->solverInfo);
  }

  tmp_0 = rtmIsMajorTimeStep(CONTROL_F3_M);
  if (tmp_0) {
    /* Constant: '<Root>/Constant2' */
    CONTROL_F3_B.Constant2[0] = CONTROL_F3_P.Constant2_Value[0];
    CONTROL_F3_B.Constant2[1] = CONTROL_F3_P.Constant2_Value[1];
    CONTROL_F3_B.Constant2[2] = CONTROL_F3_P.Constant2_Value[2];
  }

  /* Integrator: '<S3>/Integrator2' */
  if (CONTROL_F3_DW.Integrator2_DWORK1) {
    CONTROL_F3_X.Integrator2_CSTATE[0] = CONTROL_F3_B.Constant2[0];
    CONTROL_F3_X.Integrator2_CSTATE[1] = CONTROL_F3_B.Constant2[1];
    CONTROL_F3_X.Integrator2_CSTATE[2] = CONTROL_F3_B.Constant2[2];
  }

  /* MATLAB Function: '<S3>/MATLAB Function3' incorporates:
   *  Integrator: '<S3>/Integrator2'
   */
  CONTROL_F3_B.e_wrapped[0] = rt_atan2d_snf(sin(CONTROL_F3_X.Integrator2_CSTATE
    [0]), cos(CONTROL_F3_X.Integrator2_CSTATE[0]));
  CONTROL_F3_B.e_wrapped[1] = rt_atan2d_snf(sin(CONTROL_F3_X.Integrator2_CSTATE
    [1]), cos(CONTROL_F3_X.Integrator2_CSTATE[1]));
  CONTROL_F3_B.e_wrapped[2] = rt_atan2d_snf(sin(CONTROL_F3_X.Integrator2_CSTATE
    [2]), cos(CONTROL_F3_X.Integrator2_CSTATE[2]));
  if (tmp_0) {
    /* Constant: '<Root>/Constant13' */
    CONTROL_F3_B.Constant13[0] = CONTROL_F3_P.Constant13_Value[0];
    CONTROL_F3_B.Constant13[1] = CONTROL_F3_P.Constant13_Value[1];
    CONTROL_F3_B.Constant13[2] = CONTROL_F3_P.Constant13_Value[2];
  }

  /* Integrator: '<S3>/Integrator1' */
  if (CONTROL_F3_DW.Integrator1_DWORK1) {
    CONTROL_F3_X.Integrator1_CSTATE[0] = CONTROL_F3_B.Constant13[0];
    CONTROL_F3_X.Integrator1_CSTATE[1] = CONTROL_F3_B.Constant13[1];
    CONTROL_F3_X.Integrator1_CSTATE[2] = CONTROL_F3_B.Constant13[2];
  }

  /* Integrator: '<S3>/Integrator1' */
  CONTROL_F3_B.w_b[0] = CONTROL_F3_X.Integrator1_CSTATE[0];
  CONTROL_F3_B.w_b[1] = CONTROL_F3_X.Integrator1_CSTATE[1];
  CONTROL_F3_B.w_b[2] = CONTROL_F3_X.Integrator1_CSTATE[2];

  /* Integrator: '<S3>/Integrator' */
  if (CONTROL_F3_DW.Integrator_DWORK1) {
    CONTROL_F3_X.Integrator_CSTATE[0] = CONTROL_F3_B.Constant2[0];
    CONTROL_F3_X.Integrator_CSTATE[1] = CONTROL_F3_B.Constant2[1];
    CONTROL_F3_X.Integrator_CSTATE[2] = CONTROL_F3_B.Constant2[2];
  }

  /* MATLAB Function: '<S3>/MATLAB Function2' */
  A[0] = 1.0;
  _mm_storeu_pd(&tmp_2[0], _mm_mul_pd(_mm_set_pd(cos(CONTROL_F3_B.e_wrapped[0]),
    sin(CONTROL_F3_B.e_wrapped[0])), _mm_set1_pd(tan(CONTROL_F3_B.e_wrapped[1]))));
  A[3] = tmp_2[0];
  A[6] = tmp_2[1];
  A[1] = 0.0;
  A[4] = cos(CONTROL_F3_B.e_wrapped[0]);
  A[7] = -sin(CONTROL_F3_B.e_wrapped[0]);
  A[2] = 0.0;
  _mm_storeu_pd(&tmp_2[0], _mm_div_pd(_mm_set_pd(cos(CONTROL_F3_B.e_wrapped[0]),
    sin(CONTROL_F3_B.e_wrapped[0])), _mm_set1_pd(cos(CONTROL_F3_B.e_wrapped[1]))));
  A[5] = tmp_2[0];
  A[8] = tmp_2[1];

  /* Integrator: '<S3>/Integrator' */
  rtb_V_b_idx_0 = CONTROL_F3_X.Integrator_CSTATE[0];

  /* MATLAB Function: '<S3>/MATLAB Function2' */
  rtb_TmpSignalConversionAtSFun_0 = 0.0;

  /* Integrator: '<S3>/Integrator' */
  rtb_V_b_idx_1 = CONTROL_F3_X.Integrator_CSTATE[1];

  /* MATLAB Function: '<S3>/MATLAB Function2' */
  rtb_TmpSignalConversionAtSFun_1 = 0.0;

  /* Integrator: '<S3>/Integrator' */
  rtb_V_b_idx_2 = CONTROL_F3_X.Integrator_CSTATE[2];

  /* MATLAB Function: '<S3>/MATLAB Function2' incorporates:
   *  Integrator: '<S3>/Integrator'
   */
  tmp_1 = 0.0;
  cpsi = cos(CONTROL_F3_B.e_wrapped[2]);
  spsi = sin(CONTROL_F3_B.e_wrapped[2]);
  cth = cos(CONTROL_F3_B.e_wrapped[1]);
  sth = sin(CONTROL_F3_B.e_wrapped[1]);
  cphi = cos(CONTROL_F3_B.e_wrapped[0]);
  sphi = sin(CONTROL_F3_B.e_wrapped[0]);
  CONTROL_F3_B.Rot[0] = cth * cpsi;
  Rot_tmp = sphi * sth;
  CONTROL_F3_B.Rot[3] = Rot_tmp * cpsi - cphi * spsi;
  Rot_tmp_0 = cphi * sth;
  CONTROL_F3_B.Rot[6] = Rot_tmp_0 * cpsi + sphi * spsi;
  CONTROL_F3_B.Rot[1] = cth * spsi;
  CONTROL_F3_B.Rot[4] = Rot_tmp * spsi + cphi * cpsi;
  CONTROL_F3_B.Rot[7] = Rot_tmp_0 * spsi - sphi * cpsi;
  CONTROL_F3_B.Rot[2] = -sth;
  CONTROL_F3_B.Rot[5] = sphi * cth;
  CONTROL_F3_B.Rot[8] = cphi * cth;
  spsi = 0.0;
  cpsi = 0.0;
  cth = 0.0;
  for (success = 0; success < 3; success++) {
    tmp_3 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&A[3 * success]), _mm_set1_pd
      (CONTROL_F3_B.w_b[success])), _mm_set_pd(rtb_TmpSignalConversionAtSFun_1,
      rtb_TmpSignalConversionAtSFun_0));
    _mm_storeu_pd(&tmp_2[0], tmp_3);
    rtb_TmpSignalConversionAtSFun_0 = tmp_2[0];
    rtb_TmpSignalConversionAtSFun_1 = tmp_2[1];
    _mm_storeu_pd(&tmp_2[0], _mm_add_pd(_mm_mul_pd(_mm_set_pd(CONTROL_F3_B.Rot[3
      * success], A[3 * success + 2]), _mm_set_pd
      (CONTROL_F3_X.Integrator_CSTATE[success], CONTROL_F3_B.w_b[success])),
      _mm_set_pd(spsi, tmp_1)));
    tmp_1 = tmp_2[0];
    spsi = tmp_2[1];
    tmp_3 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd(&CONTROL_F3_B.Rot[3 * success + 1]),
      _mm_set1_pd(CONTROL_F3_X.Integrator_CSTATE[success])), _mm_set_pd(cth,
      cpsi));
    _mm_storeu_pd(&tmp_2[0], tmp_3);
    cpsi = tmp_2[0];
    cth = tmp_2[1];
  }

  CONTROL_F3_B.e_dot[0] = rtb_TmpSignalConversionAtSFun_0;
  CONTROL_F3_B.e_dot[1] = rtb_TmpSignalConversionAtSFun_1;
  CONTROL_F3_B.e_dot[2] = tmp_1;
  CONTROL_F3_B.V_e[0] = spsi;
  CONTROL_F3_B.V_e[1] = cpsi;
  CONTROL_F3_B.V_e[2] = cth;
  if (tmp_0) {
    /* Constant: '<Root>/Constant1' */
    CONTROL_F3_B.Constant1[0] = CONTROL_F3_P.Constant1_Value[0];
    CONTROL_F3_B.Constant1[1] = CONTROL_F3_P.Constant1_Value[1];
    CONTROL_F3_B.Constant1[2] = CONTROL_F3_P.Constant1_Value[2];
  }

  /* Integrator: '<S3>/Integrator3' */
  if (CONTROL_F3_DW.Integrator3_DWORK1) {
    CONTROL_F3_X.Integrator3_CSTATE[0] = CONTROL_F3_B.Constant1[0];
    CONTROL_F3_X.Integrator3_CSTATE[1] = CONTROL_F3_B.Constant1[1];
    CONTROL_F3_X.Integrator3_CSTATE[2] = CONTROL_F3_B.Constant1[2];
  }

  /* Integrator: '<S3>/Integrator3' */
  CONTROL_F3_B.Integrator3[0] = CONTROL_F3_X.Integrator3_CSTATE[0];
  CONTROL_F3_B.Integrator3[1] = CONTROL_F3_X.Integrator3_CSTATE[1];
  CONTROL_F3_B.Integrator3[2] = CONTROL_F3_X.Integrator3_CSTATE[2];
  if (tmp_0) {
    /* MATLABSystem: '<Root>/UDP Receive1' */
    obj = &CONTROL_F3_DW.obj;
    CONTROL_UDPCommon_get_Connected(&CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon);
    streamImpl =
      CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.InputStream.StreamImpl;
    success = coderStreamGetDataAvailable(streamImpl, &cpsi);
    CONTROL_API_streamErrorIfFailed(streamImpl, success);
    cpsi +=
      CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.InputStream.PartialPacketCount;
    spsi = cpsi +
      CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.PartialPacketCount;
    spsi /=
      CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.BytesPerElement;
    obj_0 =
      &CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->AsyncIOChannel
      ->InputStream;
    streamImpl = obj_0->StreamImpl;
    success = coderStreamGetDataAvailable(streamImpl, &cpsi);
    CONTROL_API_streamErrorIfFailed(streamImpl, success);
    cpsi += obj_0->PartialPacketCount;
    if (spsi + cpsi < 24.0) {
      for (success = 0; success < 24; success++) {
        tmp[success] = CONTROL_F3_DW.obj.SaveOutput[success];
      }
    } else {
      CONTROL_UDPCommon_get_Connected(&CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon);
      obj_1 = CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel;
      CONTROL_F3_emxInit_uint8_T(&rawData, 2);
      rawData->size[0] = 0;
      rawData->size[1] = 0;
      streamImpl =
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.InputStream.StreamImpl;
      success = coderStreamGetDataAvailable(streamImpl, &cpsi);
      CONTROL_API_streamErrorIfFailed(streamImpl, success);
      cpsi +=
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.InputStream.PartialPacketCount;
      spsi = cpsi +
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.PartialPacketCount;
      spsi /=
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.BytesPerElement;
      if (spsi >= 24.0) {
        AsyncIOTransportChannel_getUnre
          (CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel, 24.0,
           rawData);
      } else {
        streamImpl =
          CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.InputStream.StreamImpl;
        success = coderStreamGetDataAvailable(streamImpl, &cpsi);
        CONTROL_API_streamErrorIfFailed(streamImpl, success);
        cpsi +=
          CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.InputStream.PartialPacketCount;
        spsi = cpsi +
          CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.PartialPacketCount;
        spsi /=
          CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.TransportChannel->UnreadDataBuffer.BytesPerElement;
        spsi = 24.0 - spsi;
        hasEnoughData = false;
        CONTROL_F3_tic(&cphi, &sphi);
        exitg1 = false;
        while ((!exitg1) && (CONTROL_F3_toc(cphi, sphi) < obj_1->
                             AsyncIOChannel->InputStream.Timeout)) {
          obj_0 = &obj_1->AsyncIOChannel->InputStream;
          streamImpl = obj_0->StreamImpl;
          success = coderStreamGetDataAvailable(streamImpl, &cpsi);
          CONTROL_API_streamErrorIfFailed(streamImpl, success);
          cpsi += obj_0->PartialPacketCount;
          if (cpsi >= spsi) {
            hasEnoughData = true;
            exitg1 = true;
          } else {
            CONTROL_F3_pause(0.01);
          }
        }

        if (hasEnoughData) {
          obj_0 = &obj_1->AsyncIOChannel->InputStream;
          streamImpl = obj_0->StreamImpl;
          success = coderStreamGetDataAvailable(streamImpl, &cpsi);
          CONTROL_API_streamErrorIfFailed(streamImpl, success);
          cpsi += obj_0->PartialPacketCount;
          CONTROL_F3_InputStream_read(&obj_1->AsyncIOChannel->InputStream, cpsi,
            rawData, &spsi, status_data, status_size);
          CONTROL_F3_BufferChannel_write(&obj_1->UnreadDataBuffer, rawData);
          AsyncIOTransportChannel_getUnre(obj_1, 24.0, rawData);
        } else if (obj_1->AllowPartialReads) {
          obj_0 = &obj_1->AsyncIOChannel->InputStream;
          streamImpl = obj_0->StreamImpl;
          success = coderStreamGetDataAvailable(streamImpl, &cpsi);
          CONTROL_API_streamErrorIfFailed(streamImpl, success);
          cpsi += obj_0->PartialPacketCount;
          if (cpsi > 0.0) {
            obj_0 = &obj_1->AsyncIOChannel->InputStream;
            streamImpl = obj_0->StreamImpl;
            success = coderStreamGetDataAvailable(streamImpl, &cpsi);
            CONTROL_API_streamErrorIfFailed(streamImpl, success);
            cpsi += obj_0->PartialPacketCount;
            CONTROL_F3_emxInit_uint8_T(&b_rawData, 2);
            CONTROL_F3_InputStream_read(&obj_1->AsyncIOChannel->InputStream,
              cpsi, b_rawData, &spsi, status_data, status_size);
            CONTROL_F3_BufferChannel_write(&obj_1->UnreadDataBuffer, b_rawData);
            CONTROL_F3_emxFree_uint8_T(&b_rawData);
          }

          streamImpl = obj_1->UnreadDataBuffer.InputStream.StreamImpl;
          success = coderStreamGetDataAvailable(streamImpl, &cpsi);
          CONTROL_API_streamErrorIfFailed(streamImpl, success);
          cpsi += obj_1->UnreadDataBuffer.InputStream.PartialPacketCount;
          spsi = cpsi + obj_1->UnreadDataBuffer.PartialPacketCount;
          spsi /= obj_1->UnreadDataBuffer.BytesPerElement;
          if (spsi > 0.0) {
            streamImpl = obj_1->UnreadDataBuffer.InputStream.StreamImpl;
            success = coderStreamGetDataAvailable(streamImpl, &cpsi);
            CONTROL_API_streamErrorIfFailed(streamImpl, success);
            cpsi += obj_1->UnreadDataBuffer.InputStream.PartialPacketCount;
            cpsi += obj_1->UnreadDataBuffer.PartialPacketCount;
            cpsi /= obj_1->UnreadDataBuffer.BytesPerElement;
            AsyncIOTransportChannel_getUnre(obj_1, fmin(24.0, cpsi), rawData);
          }
        }
      }

      CONTROL_F3_emxInit_uint8_T(&tempDataArray, 2);
      if ((rawData->size[0] == 0) || (rawData->size[1] == 0)) {
        success = tempDataArray->size[0] * tempDataArray->size[1];
        tempDataArray->size[0] = 1;
        tempDataArray->size[1] = 1;
        CONTR_emxEnsureCapacity_uint8_T(tempDataArray, success);
        tempDataArray->data[0] = 0U;
      } else {
        CONTROL_F3_emxInit_uint8_T(&x, 2);
        success = x->size[0] * x->size[1];
        x->size[0] = 1;
        r2 = rawData->size[1];
        x->size[1] = rawData->size[1];
        CONTR_emxEnsureCapacity_uint8_T(x, success);
        for (success = 0; success < r2; success++) {
          x->data[success] = rawData->data[rawData->size[0] * success];
        }

        success = tempDataArray->size[0] * tempDataArray->size[1];
        tempDataArray->size[0] = 1;
        tempDataArray->size[1] = rawData->size[1];
        CONTR_emxEnsureCapacity_uint8_T(tempDataArray, success);
        memcpy((void *)&tempDataArray->data[0], (void *)&x->data[0], (uint32_T)
               ((size_t)rawData->size[1] * sizeof(uint8_T)));
        CONTROL_F3_emxFree_uint8_T(&x);
      }

      CONTROL_F3_emxFree_uint8_T(&rawData);
      for (success = 0; success < 24; success++) {
        tmp[success] = tempDataArray->data[success];
      }

      for (success = 0; success < 24; success++) {
        obj->SaveOutput[success] = tempDataArray->data[success];
      }

      CONTROL_F3_emxFree_uint8_T(&tempDataArray);
    }

    /* S-Function (byte2any_svd): '<Root>/Byte Unpack' incorporates:
     *  MATLABSystem: '<Root>/UDP Receive1'
     */

    /* Unpack: <Root>/Byte Unpack */
    {
      uint32_T MW_inputPortOffset = 0U;
      uint16_T MW_outputPortWidth = 0U;

      /* Packed input data type - uint8_T */
      void* unpackData = &tmp[0];

      /* Unpacking the values to output 1 */
      /* Output data type - real_T, size - 1 */
      {
        MW_outputPortWidth = sizeof(real_T);
        memcpy((void*)&CONTROL_F3_B.ByteUnpack_o1, (void *)&(((uint8_T *)
                 unpackData)[MW_inputPortOffset]), MW_outputPortWidth);
      }

      /* Offset calculations based on alignment for packing next input */
      MW_inputPortOffset = MW_inputPortOffset + MW_outputPortWidth;

      /* Unpacking the values to output 2 */
      /* Output data type - real_T, size - 1 */
      {
        MW_outputPortWidth = sizeof(real_T);
        memcpy((void*)&CONTROL_F3_B.ByteUnpack_o2, (void *)&(((uint8_T *)
                 unpackData)[MW_inputPortOffset]), MW_outputPortWidth);
      }

      /* Offset calculations based on alignment for packing next input */
      MW_inputPortOffset = MW_inputPortOffset + MW_outputPortWidth;

      /* Unpacking the values to output 3 */
      /* Output data type - real_T, size - 1 */
      {
        MW_outputPortWidth = sizeof(real_T);
        memcpy((void*)&CONTROL_F3_B.ByteUnpack_o3, (void *)&(((uint8_T *)
                 unpackData)[MW_inputPortOffset]), MW_outputPortWidth);
      }
    }
  }

  /* Sum: '<Root>/Sum4' */
  tmp_3 = _mm_sub_pd(_mm_set_pd(CONTROL_F3_B.ByteUnpack_o2,
    CONTROL_F3_B.ByteUnpack_o1), _mm_loadu_pd(&CONTROL_F3_B.Integrator3[0]));

  /* Sum: '<Root>/Sum4' */
  _mm_storeu_pd(&CONTROL_F3_B.Sum4[0], tmp_3);
  CONTROL_F3_B.Sum4[2] = CONTROL_F3_B.ByteUnpack_o3 - CONTROL_F3_B.Integrator3[2];
  if (tmp_0) {
    /* Gain: '<S432>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S424>/Filter'
     *  Gain: '<S422>/Derivative Gain'
     *  Sum: '<S424>/SumD'
     */
    rtb_FilterCoefficient = (CONTROL_F3_P.PIDController4_D * CONTROL_F3_B.Sum4[2]
      - CONTROL_F3_DW.Filter_DSTATE) * CONTROL_F3_P.PIDController4_N;

    /* Sum: '<S438>/Sum' incorporates:
     *  Gain: '<S434>/Proportional Gain'
     */
    CONTROL_F3_B.Sum = CONTROL_F3_P.PIDController4_P * CONTROL_F3_B.Sum4[2] +
      rtb_FilterCoefficient;
  }

  /* Sum: '<S10>/Sum3' */
  CONTROL_F3_B.Sum3 = CONTROL_F3_B.Sum - CONTROL_F3_B.V_e[2];
  if (tmp_0) {
    /* Gain: '<S380>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S372>/Filter'
     *  Gain: '<S370>/Derivative Gain'
     *  Sum: '<S372>/SumD'
     */
    rtb_FilterCoefficient_k = (CONTROL_F3_P.PIDController3_D * CONTROL_F3_B.Sum3
      - CONTROL_F3_DW.Filter_DSTATE_d) * CONTROL_F3_P.PIDController3_N;

    /* Sum: '<S10>/Sum' incorporates:
     *  Constant: '<S10>/Constant'
     *  Constant: '<S10>/Constant1'
     *  DiscreteIntegrator: '<S377>/Integrator'
     *  Gain: '<S382>/Proportional Gain'
     *  Product: '<S10>/Product'
     *  Sum: '<S386>/Sum'
     */
    rtb_TmpSignalConversionAtSFun_0 = ((CONTROL_F3_P.PIDController3_P *
      CONTROL_F3_B.Sum3 + CONTROL_F3_DW.Integrator_DSTATE) +
      rtb_FilterCoefficient_k) + CONTROL_F3_P.Constant_Value *
      CONTROL_F3_P.Constant1_Value_g;

    /* Saturate: '<S10>/Saturation2' */
    if (rtb_TmpSignalConversionAtSFun_0 > CONTROL_F3_P.Saturation2_UpperSat) {
      /* Saturate: '<S10>/Saturation2' */
      CONTROL_F3_B.Thrust = CONTROL_F3_P.Saturation2_UpperSat;
    } else if (rtb_TmpSignalConversionAtSFun_0 <
               CONTROL_F3_P.Saturation2_LowerSat) {
      /* Saturate: '<S10>/Saturation2' */
      CONTROL_F3_B.Thrust = CONTROL_F3_P.Saturation2_LowerSat;
    } else {
      /* Saturate: '<S10>/Saturation2' */
      CONTROL_F3_B.Thrust = rtb_TmpSignalConversionAtSFun_0;
    }

    /* End of Saturate: '<S10>/Saturation2' */
  }

  /* MATLAB Function: '<S2>/MATLAB Function1' */
  CONTROL_F3_MATLABFunction1(CONTROL_F3_B.e_wrapped[0], CONTROL_F3_B.e_wrapped[1],
    CONTROL_F3_B.e_wrapped[2], &CONTROL_F3_B.sf_MATLABFunction1_d);

  /* Product: '<S2>/Matrix Multiply' incorporates:
   *  Constant: '<S2>/Constant4'
   */
  rtb_TmpSignalConversionAtSFun_0 = 0.0;
  rtb_TmpSignalConversionAtSFun_1 = 0.0;
  tmp_1 = 0.0;
  for (success = 0; success < 3; success++) {
    tmp_3 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd
      (&CONTROL_F3_B.sf_MATLABFunction1_d.m[3 * success]), _mm_set1_pd
      (CONTROL_F3_P.Constant4_Value[success])), _mm_set_pd
                       (rtb_TmpSignalConversionAtSFun_1,
                        rtb_TmpSignalConversionAtSFun_0));
    _mm_storeu_pd(&tmp_2[0], tmp_3);
    rtb_TmpSignalConversionAtSFun_0 = tmp_2[0];
    rtb_TmpSignalConversionAtSFun_1 = tmp_2[1];
    tmp_1 += CONTROL_F3_B.sf_MATLABFunction1_d.m[3 * success + 2] *
      CONTROL_F3_P.Constant4_Value[success];
  }

  /* End of Product: '<S2>/Matrix Multiply' */

  /* Sum: '<S2>/Sum' incorporates:
   *  Constant: '<S2>/Constant5'
   *  Gain: '<S2>/Gain'
   */
  CONTROL_F3_B.Sum_b[0] = CONTROL_F3_P.Gain_Gain *
    rtb_TmpSignalConversionAtSFun_0 + CONTROL_F3_P.Constant5_Value;
  CONTROL_F3_B.Sum_b[1] = CONTROL_F3_P.Gain_Gain *
    rtb_TmpSignalConversionAtSFun_1 + CONTROL_F3_P.Constant5_Value;
  CONTROL_F3_B.Sum_b[2] = CONTROL_F3_P.Gain_Gain * tmp_1 + CONTROL_F3_B.Thrust;
  if (tmp_0) {
  }

  /* MATLAB Function: '<S1>/MATLAB Function' */
  _mm_storeu_pd(&tmp_2[0], _mm_add_pd(_mm_mul_pd(_mm_set_pd(cos
    (CONTROL_F3_B.e_wrapped[2]), -sin(CONTROL_F3_B.e_wrapped[2])), _mm_set1_pd
    (CONTROL_F3_B.Sum4[0])), _mm_mul_pd(_mm_set_pd(sin(CONTROL_F3_B.e_wrapped[2]),
    cos(CONTROL_F3_B.e_wrapped[2])), _mm_set1_pd(CONTROL_F3_B.Sum4[1]))));
  CONTROL_F3_B.xb = tmp_2[1];

  /* MATLAB Function: '<S1>/MATLAB Function' */
  spsi = tmp_2[0];

  /* Gain: '<S9>/Gain1' */
  CONTROL_F3_B.Gain1 = CONTROL_F3_P.Gain1_Gain * tmp_2[0];
  if (tmp_0) {
    /* Gain: '<S222>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S214>/Filter'
     *  Gain: '<S212>/Derivative Gain'
     *  Sum: '<S214>/SumD'
     */
    rtb_FilterCoefficient_f = (CONTROL_F3_P.PIDController1_D *
      CONTROL_F3_B.Gain1 - CONTROL_F3_DW.Filter_DSTATE_n) *
      CONTROL_F3_P.PIDController1_N;

    /* Sum: '<S228>/Sum' incorporates:
     *  Gain: '<S224>/Proportional Gain'
     */
    CONTROL_F3_B.Sum_d = CONTROL_F3_P.PIDController1_P * CONTROL_F3_B.Gain1 +
      rtb_FilterCoefficient_f;
  }

  /* MATLAB Function: '<S1>/MATLAB Function1' */
  CONTROL_F3_MATLABFunction1(CONTROL_F3_B.e_wrapped[0], CONTROL_F3_B.e_wrapped[1],
    CONTROL_F3_B.e_wrapped[2], &CONTROL_F3_B.sf_MATLABFunction1);

  /* Product: '<S1>/Matrix Multiply' incorporates:
   *  SignalConversion generated from: '<S502>/ SFunction '
   */
  rtb_TmpSignalConversionAtSFun_0 = 0.0;
  rtb_TmpSignalConversionAtSFun_1 = 0.0;
  for (success = 0; success < 3; success++) {
    tmp_3 = _mm_add_pd(_mm_mul_pd(_mm_loadu_pd
      (&CONTROL_F3_B.sf_MATLABFunction1.m[3 * success]), _mm_set1_pd
      (CONTROL_F3_B.V_e[success])), _mm_set_pd(rtb_TmpSignalConversionAtSFun_1,
      rtb_TmpSignalConversionAtSFun_0));
    _mm_storeu_pd(&tmp_2[0], tmp_3);
    rtb_TmpSignalConversionAtSFun_0 = tmp_2[0];
    rtb_TmpSignalConversionAtSFun_1 = tmp_2[1];
  }

  /* End of Product: '<S1>/Matrix Multiply' */

  /* Sum: '<S9>/Sum1' incorporates:
   *  Gain: '<S9>/Gain2'
   */
  CONTROL_F3_B.Sum1 = CONTROL_F3_B.Sum_d - CONTROL_F3_P.Gain2_Gain *
    rtb_TmpSignalConversionAtSFun_1;
  if (tmp_0) {
    /* Gain: '<S274>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S266>/Filter'
     *  Gain: '<S264>/Derivative Gain'
     *  Sum: '<S266>/SumD'
     */
    rtb_FilterCoefficient_j = (CONTROL_F3_P.PIDController3_D_i *
      CONTROL_F3_B.Sum1 - CONTROL_F3_DW.Filter_DSTATE_k) *
      CONTROL_F3_P.PIDController3_N_j;

    /* Sum: '<S280>/Sum' incorporates:
     *  DiscreteIntegrator: '<S271>/Integrator'
     *  Gain: '<S276>/Proportional Gain'
     */
    rtb_Sum_o = (CONTROL_F3_P.PIDController3_P_o * CONTROL_F3_B.Sum1 +
                 CONTROL_F3_DW.Integrator_DSTATE_p) + rtb_FilterCoefficient_j;

    /* Saturate: '<S9>/ angle limit' */
    if (rtb_Sum_o > CONTROL_F3_P.anglelimit_UpperSat) {
      /* Saturate: '<S9>/ angle limit' */
      CONTROL_F3_B.Refphi = CONTROL_F3_P.anglelimit_UpperSat;
    } else if (rtb_Sum_o < CONTROL_F3_P.anglelimit_LowerSat) {
      /* Saturate: '<S9>/ angle limit' */
      CONTROL_F3_B.Refphi = CONTROL_F3_P.anglelimit_LowerSat;
    } else {
      /* Saturate: '<S9>/ angle limit' */
      CONTROL_F3_B.Refphi = rtb_Sum_o;
    }

    /* End of Saturate: '<S9>/ angle limit' */
  }

  /* Sum: '<S9>/Sum3' */
  CONTROL_F3_B.Sum3_f = CONTROL_F3_B.Refphi - CONTROL_F3_B.e_wrapped[0];
  if (tmp_0) {
    /* Gain: '<S326>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S318>/Filter'
     *  Gain: '<S316>/Derivative Gain'
     *  Sum: '<S318>/SumD'
     */
    rtb_FilterCoefficient_i = (CONTROL_F3_P.PIDController4_D_g *
      CONTROL_F3_B.Sum3_f - CONTROL_F3_DW.Filter_DSTATE_j) *
      CONTROL_F3_P.PIDController4_N_g;

    /* Sum: '<S332>/Sum' incorporates:
     *  DiscreteIntegrator: '<S323>/Integrator'
     *  Gain: '<S328>/Proportional Gain'
     */
    rtb_Sum_m0 = (CONTROL_F3_P.PIDController4_P_k * CONTROL_F3_B.Sum3_f +
                  CONTROL_F3_DW.Integrator_DSTATE_n) + rtb_FilterCoefficient_i;

    /* Saturate: '<S9>/Torqu limit1' */
    if (rtb_Sum_m0 > CONTROL_F3_P.Torqulimit1_UpperSat) {
      /* Saturate: '<S9>/Torqu limit1' */
      CONTROL_F3_B.Torqulimit1 = CONTROL_F3_P.Torqulimit1_UpperSat;
    } else if (rtb_Sum_m0 < CONTROL_F3_P.Torqulimit1_LowerSat) {
      /* Saturate: '<S9>/Torqu limit1' */
      CONTROL_F3_B.Torqulimit1 = CONTROL_F3_P.Torqulimit1_LowerSat;
    } else {
      /* Saturate: '<S9>/Torqu limit1' */
      CONTROL_F3_B.Torqulimit1 = rtb_Sum_m0;
    }

    /* End of Saturate: '<S9>/Torqu limit1' */

    /* Gain: '<S167>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S159>/Filter'
     *  Gain: '<S157>/Derivative Gain'
     *  Sum: '<S159>/SumD'
     */
    rtb_FilterCoefficient_p = (CONTROL_F3_P.PIDController4_D_h * CONTROL_F3_B.xb
      - CONTROL_F3_DW.Filter_DSTATE_l) * CONTROL_F3_P.PIDController4_N_l;

    /* Sum: '<S173>/Sum' incorporates:
     *  DiscreteIntegrator: '<S164>/Integrator'
     *  Gain: '<S169>/Proportional Gain'
     */
    CONTROL_F3_B.Sum_j = (CONTROL_F3_P.PIDController4_P_g * CONTROL_F3_B.xb +
                          CONTROL_F3_DW.Integrator_DSTATE_h) +
      rtb_FilterCoefficient_p;
  }

  /* Sum: '<S8>/Sum2' */
  CONTROL_F3_B.Sum2 = CONTROL_F3_B.Sum_j - rtb_TmpSignalConversionAtSFun_0;
  if (tmp_0) {
    /* Gain: '<S115>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S107>/Filter'
     *  Gain: '<S105>/Derivative Gain'
     *  Sum: '<S107>/SumD'
     */
    rtb_FilterCoefficient_b = (CONTROL_F3_P.PIDController11_D *
      CONTROL_F3_B.Sum2 - CONTROL_F3_DW.Filter_DSTATE_dh) *
      CONTROL_F3_P.PIDController11_N;

    /* Sum: '<S121>/Sum' incorporates:
     *  DiscreteIntegrator: '<S112>/Integrator'
     *  Gain: '<S117>/Proportional Gain'
     */
    rtb_TmpSignalConversionAtSFun_0 = (CONTROL_F3_P.PIDController11_P *
      CONTROL_F3_B.Sum2 + CONTROL_F3_DW.Integrator_DSTATE_m) +
      rtb_FilterCoefficient_b;

    /* Saturate: '<S8>/angle limit' */
    if (rtb_TmpSignalConversionAtSFun_0 > CONTROL_F3_P.anglelimit_UpperSat_i) {
      /* Saturate: '<S8>/angle limit' */
      CONTROL_F3_B.anglelimit = CONTROL_F3_P.anglelimit_UpperSat_i;
    } else if (rtb_TmpSignalConversionAtSFun_0 <
               CONTROL_F3_P.anglelimit_LowerSat_d) {
      /* Saturate: '<S8>/angle limit' */
      CONTROL_F3_B.anglelimit = CONTROL_F3_P.anglelimit_LowerSat_d;
    } else {
      /* Saturate: '<S8>/angle limit' */
      CONTROL_F3_B.anglelimit = rtb_TmpSignalConversionAtSFun_0;
    }

    /* End of Saturate: '<S8>/angle limit' */
  }

  /* Sum: '<S8>/Sum1' */
  CONTROL_F3_B.Sum1_h = CONTROL_F3_B.anglelimit - CONTROL_F3_B.e_wrapped[1];
  if (tmp_0) {
    /* Gain: '<S63>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S55>/Filter'
     *  Gain: '<S53>/Derivative Gain'
     *  Sum: '<S55>/SumD'
     */
    rtb_FilterCoefficient_ft = (CONTROL_F3_P.PIDController1_D_h *
      CONTROL_F3_B.Sum1_h - CONTROL_F3_DW.Filter_DSTATE_a) *
      CONTROL_F3_P.PIDController1_N_a;

    /* Sum: '<S69>/Sum' incorporates:
     *  Gain: '<S65>/Proportional Gain'
     */
    rtb_Sum_j0 = CONTROL_F3_P.PIDController1_P_p * CONTROL_F3_B.Sum1_h +
      rtb_FilterCoefficient_ft;

    /* Saturate: '<S8>/Torqu limit' */
    if (rtb_Sum_j0 > CONTROL_F3_P.Torqulimit_UpperSat) {
      /* Saturate: '<S8>/Torqu limit' */
      CONTROL_F3_B.Torqulimit = CONTROL_F3_P.Torqulimit_UpperSat;
    } else if (rtb_Sum_j0 < CONTROL_F3_P.Torqulimit_LowerSat) {
      /* Saturate: '<S8>/Torqu limit' */
      CONTROL_F3_B.Torqulimit = CONTROL_F3_P.Torqulimit_LowerSat;
    } else {
      /* Saturate: '<S8>/Torqu limit' */
      CONTROL_F3_B.Torqulimit = rtb_Sum_j0;
    }

    /* End of Saturate: '<S8>/Torqu limit' */

    /* Gain: '<S487>/Proportional Gain' */
    rtb_Sum_c = CONTROL_F3_P.PIDController1_P_p4 * CONTROL_F3_B.e_wrapped[2];

    /* Gain: '<S485>/Filter Coefficient' incorporates:
     *  DiscreteIntegrator: '<S477>/Filter'
     *  Gain: '<S475>/Derivative Gain'
     *  Sum: '<S477>/SumD'
     */
    rtb_FilterCoefficient_fo = (CONTROL_F3_P.PIDController1_D_m *
      CONTROL_F3_B.e_wrapped[2] - CONTROL_F3_DW.Filter_DSTATE_n5) *
      CONTROL_F3_P.PIDController1_N_f;

    /* Sum: '<S491>/Sum' */
    rtb_Sum_c += rtb_FilterCoefficient_fo;

    /* Saturate: '<S11>/Torqu limit' */
    if (rtb_Sum_c > CONTROL_F3_P.Torqulimit_UpperSat_j) {
      /* Saturate: '<S11>/Torqu limit' */
      CONTROL_F3_B.Torqulimit_o = CONTROL_F3_P.Torqulimit_UpperSat_j;
    } else if (rtb_Sum_c < CONTROL_F3_P.Torqulimit_LowerSat_e) {
      /* Saturate: '<S11>/Torqu limit' */
      CONTROL_F3_B.Torqulimit_o = CONTROL_F3_P.Torqulimit_LowerSat_e;
    } else {
      /* Saturate: '<S11>/Torqu limit' */
      CONTROL_F3_B.Torqulimit_o = rtb_Sum_c;
    }

    /* End of Saturate: '<S11>/Torqu limit' */
  }

  /* MATLABSystem: '<Root>/UDP Send3' */
  CONTR_UDPCommon_get_Connected_i(&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon);
  obj_2 = CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel;

  /* Clock: '<Root>/Clock' */
  rtb_TmpSignalConversionAtSFun_0 = CONTROL_F3_M->Timing.t[0];

  /* MATLABSystem: '<Root>/UDP Send3' incorporates:
   *  Clock: '<Root>/Clock'
   *  SignalConversion generated from: '<Root>/UDP Send3'
   */
  data[0] = rtb_TmpSignalConversionAtSFun_0;
  data[1] = CONTROL_F3_B.Integrator3[0];
  data[4] = CONTROL_F3_B.e_wrapped[0];
  data[2] = CONTROL_F3_B.Integrator3[1];
  data[5] = CONTROL_F3_B.e_wrapped[1];
  data[3] = CONTROL_F3_B.Integrator3[2];
  data[6] = CONTROL_F3_B.e_wrapped[2];
  CONTROL_F3_emxInit_char_T(&out, 2);

  /* MATLABSystem: '<Root>/UDP Send3' */
  success = out->size[0] * out->size[1];
  out->size[0] = 1;
  out->size[1] =
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->ByteOrder->size[1];
  CONTRO_emxEnsureCapacity_char_T(out, success);
  r2 = CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->
    ByteOrder->size[1];
  for (success = 0; success < r2; success++) {
    out->data[success] =
      CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->ByteOrder->
      data[success];
  }

  for (success = 0; success < 13; success++) {
    b[success] =
      CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->MachineByteOrder
      [success];
  }

  hasEnoughData = false;
  if (out->size[1] == 13) {
    success = 1;
    do {
      exitg2 = 0;
      if (success - 1 < 13) {
        if (tmp_4[(int32_T)((uint8_T)out->data[success - 1] & 127U)] != tmp_4
            [(int32_T)((uint8_T)b[success - 1] & 127U)]) {
          exitg2 = 1;
        } else {
          success++;
        }
      } else {
        hasEnoughData = true;
        exitg2 = 1;
      }
    } while (exitg2 == 0);
  }

  CONTROL_F3_emxFree_char_T(&out);

  /* MATLABSystem: '<Root>/UDP Send3' incorporates:
   *  SignalConversion generated from: '<Root>/UDP Send3'
   */
  if (!hasEnoughData) {
    data[0] = rtb_TmpSignalConversionAtSFun_0;
    data[1] = CONTROL_F3_B.Integrator3[0];
    data[4] = CONTROL_F3_B.e_wrapped[0];
    data[2] = CONTROL_F3_B.Integrator3[1];
    data[5] = CONTROL_F3_B.e_wrapped[1];
    data[3] = CONTROL_F3_B.Integrator3[2];
    data[6] = CONTROL_F3_B.e_wrapped[2];
    for (success = 0; success < 7; success++) {
      memcpy((void *)&y[0], (void *)&data[success], (uint32_T)((size_t)8 *
              sizeof(uint8_T)));
      xtmp = y[0];
      y[0] = y[7];
      y[7] = xtmp;
      xtmp = y[1];
      y[1] = y[6];
      y[6] = xtmp;
      xtmp = y[2];
      y[2] = y[5];
      y[5] = xtmp;
      xtmp = y[3];
      y[3] = y[4];
      y[4] = xtmp;
      memcpy((void *)&cpsi, (void *)&y[0], (uint32_T)((size_t)1 * sizeof(real_T)));
      data[success] = cpsi;
    }
  }

  memcpy((void *)&c.f1[0], (void *)&data[0], (uint32_T)((size_t)56 * sizeof
          (uint8_T)));
  if (CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->WriteAsync) {
    obj_3 = CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel;
    obj_4 =
      &CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->
      AsyncIOChannel->OutputStream;
    cth = 0.0;
    sth = 1.0;
    exitg1 = false;
    while ((!exitg1) && (cth < 56.0)) {
      streamImpl_0 = obj_4->StreamImpl;
      success = coderStreamGetSpaceAvailable(streamImpl_0, &cpsi);
      CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
      guard1 = false;
      if (cpsi == 0.0) {
        obj_6 = obj_4;
        rtb_TmpSignalConversionAtSFun_0 = obj_4->Timeout;
        status_size[1] = 0;
        hasEnoughData = false;
        done = false;
        streamImpl_0 = obj_4->StreamImpl;
        success = coderStreamGetSpaceAvailable(streamImpl_0, &cpsi);
        CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
        completed = (cpsi > 0.0);
        CONTROL_F3_tic_i(&cphi, &sphi);
        while ((!completed) && (!done) && (!hasEnoughData)) {
          cpsi = CONTROL_F3_toc_i(cphi, sphi);
          if (cpsi < 1.0) {
            CONTROL_F3_pause_i(0.0);
          } else {
            CONTROL_F3_pause_i(0.005);
          }

          cpsi = CONTROL_F3_toc_i(cphi, sphi);
          hasEnoughData = (cpsi > rtb_TmpSignalConversionAtSFun_0);
          streamImpl_0 = obj_6->StreamImpl;
          success = coderStreamIsDeviceDone(streamImpl_0, &done);
          CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
          if (done) {
            done = true;
          } else {
            streamImpl_0 = obj_6->StreamImpl;
            success = coderStreamIsOpen(streamImpl_0, &done);
            CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
            if (!done) {
              done = true;
            } else {
              done = false;
            }
          }

          streamImpl_0 = obj_6->StreamImpl;
          success = coderStreamGetSpaceAvailable(streamImpl_0, &cpsi);
          CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
          completed = (cpsi > 0.0);
        }

        if (completed) {
          status_size[1] = 9;
          for (success = 0; success < 9; success++) {
            status_data[success] = b_0[success];
          }
        } else if (done) {
          status_size[1] = 4;
          status_data[0] = 'd';
          status_data[1] = 'o';
          status_data[2] = 'n';
          status_data[3] = 'e';
        } else if (hasEnoughData) {
          status_size[1] = 7;
          for (success = 0; success < 7; success++) {
            status_data[success] = tmp_5[success];
          }
        }

        hasEnoughData = false;
        if (status_size[1] == 9) {
          success = 1;
          do {
            exitg2 = 0;
            if (success - 1 < 9) {
              if (tmp_4[(int32_T)status_data[success - 1]] != tmp_4[(int32_T)
                  b_0[success - 1]]) {
                exitg2 = 1;
              } else {
                success++;
              }
            } else {
              hasEnoughData = true;
              exitg2 = 1;
            }
          } while (exitg2 == 0);
        }

        if (!hasEnoughData) {
          exitg1 = true;
        } else {
          guard1 = true;
        }
      } else {
        guard1 = true;
      }

      if (guard1) {
        cpsi = 0.0;
        cphi = sth;
        r2 = 0;
        exitg3 = false;
        while ((!exitg3) && (r2 <= (int32_T)((1.0 - sth) + 1.0) - 1)) {
          streamImpl_0 = obj_4->StreamImpl;
          success = coderOutputStreamWriteTypedDataOld(streamImpl_0, &sphi, 1,
            "uint8", 56, &c.f1[0]);
          CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
          if (sphi == 0.0) {
            exitg3 = true;
          } else {
            cpsi += sphi;
            cphi++;
            r2++;
          }
        }

        cth += cpsi;
        sth = cphi;
      }
    }

    obj_3->NumBytesWritten += cth;
  } else {
    obj_5 =
      CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->AsyncIOChannel;
    chImpl = obj_5->ChannelImpl;
    success = coderChannelExecute(chImpl, "Write", 1, "Data", "uint8", 56,
      &c.f1[0]);
    if (success == 0) {
      coderChannelHasSyncError(chImpl, &hasEnoughData);
      if (!hasEnoughData) {
        coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
      }
    }

    obj_5 =
      CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->AsyncIOChannel;
    exampleValue = obj_5->CustomProps.LatestNumBytesWrittenToDevice;
    chImpl = obj_5->ChannelImpl;
    success = coderChannelGetPropertyValue(chImpl,
      "LatestNumBytesWrittenToDevice", "uint64", 1, &exampleValue);
    if (success == 0) {
      coderChannelHasSyncError(chImpl, &hasEnoughData);
      if (!hasEnoughData) {
        coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
      }
    }

    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->NumBytesWritten +=
      uMultiWord2Double(&exampleValue.chunks[0U], 2, 0);
  }

  obj_4 = &obj_2->AsyncIOChannel->OutputStream;
  obj_6 = obj_4;
  rtb_TmpSignalConversionAtSFun_0 = obj_4->Timeout;
  status_size[1] = 0;
  hasEnoughData = false;
  done = false;
  streamImpl_0 = obj_4->StreamImpl;
  success = coderStreamGetDataAvailable(streamImpl_0, &cpsi);
  CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
  completed = (cpsi == 0.0);
  CONTROL_F3_tic_i(&cphi, &sphi);
  while ((!completed) && (!done) && (!hasEnoughData)) {
    cpsi = CONTROL_F3_toc_i(cphi, sphi);
    if (cpsi < 1.0) {
      CONTROL_F3_pause_i(0.0);
    } else {
      CONTROL_F3_pause_i(0.005);
    }

    cpsi = CONTROL_F3_toc_i(cphi, sphi);
    hasEnoughData = (cpsi > rtb_TmpSignalConversionAtSFun_0);
    streamImpl_0 = obj_6->StreamImpl;
    success = coderStreamIsDeviceDone(streamImpl_0, &done);
    CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
    if (done) {
      done = true;
    } else {
      streamImpl_0 = obj_6->StreamImpl;
      success = coderStreamIsOpen(streamImpl_0, &done);
      CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
      if (!done) {
        done = true;
      } else {
        done = false;
      }
    }

    streamImpl_0 = obj_6->StreamImpl;
    success = coderStreamGetDataAvailable(streamImpl_0, &cpsi);
    CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
    completed = (cpsi == 0.0);
  }

  if (completed) {
    status_size[1] = 9;
    for (success = 0; success < 9; success++) {
      status_data[success] = b_0[success];
    }
  } else if (done) {
    status_size[1] = 4;
    status_data[0] = 'd';
    status_data[1] = 'o';
    status_data[2] = 'n';
    status_data[3] = 'e';
  } else if (hasEnoughData) {
    status_size[1] = 7;
    for (success = 0; success < 7; success++) {
      status_data[success] = tmp_5[success];
    }
  }

  hasEnoughData = false;
  if (status_size[1] == 7) {
    success = 1;
    do {
      exitg2 = 0;
      if (success - 1 < 7) {
        if (tmp_4[(int32_T)status_data[success - 1]] != tmp_4[(int32_T)
            tmp_6[success - 1]]) {
          exitg2 = 1;
        } else {
          success++;
        }
      } else {
        hasEnoughData = true;
        exitg2 = 1;
      }
    } while (exitg2 == 0);
  }

  if (!hasEnoughData) {
    streamImpl_0 = obj_4->StreamImpl;
    success = coderStreamFlush(streamImpl_0);
    CONTR_API_streamErrorIfFailed_i(streamImpl_0, success);
  }

  if (tmp_0) {
  }

  /* Gain: '<S7>/Gain' incorporates:
   *  Trigonometry: '<S1>/Atan2'
   */
  CONTROL_F3_B.Gain = CONTROL_F3_P.Gain_Gain_n * rt_atan2d_snf(spsi,
    CONTROL_F3_B.xb);
  if (tmp_0) {
    /* Gain: '<S109>/Integral Gain' */
    rtb_IntegralGain = CONTROL_F3_P.PIDController11_I * CONTROL_F3_B.Sum2;

    /* Gain: '<S161>/Integral Gain' */
    rtb_IntegralGain_i = CONTROL_F3_P.PIDController4_I * CONTROL_F3_B.xb;

    /* Gain: '<S268>/Integral Gain' */
    rtb_IntegralGain_o = CONTROL_F3_P.PIDController3_I * CONTROL_F3_B.Sum1;

    /* Gain: '<S320>/Integral Gain' */
    rtb_IntegralGain_d = CONTROL_F3_P.PIDController4_I_k * CONTROL_F3_B.Sum3_f;

    /* Gain: '<S374>/Integral Gain' */
    rtb_IntegralGain_m = CONTROL_F3_P.PIDController3_I_p * CONTROL_F3_B.Sum3;
  }

  /* MATLAB Function: '<S3>/MATLAB Function' incorporates:
   *  Constant: '<Root>/Constant3'
   */
  tmp_3 = _mm_sub_pd(_mm_div_pd(_mm_loadu_pd(&CONTROL_F3_B.Sum_b[0]),
    _mm_set1_pd(CONTROL_F3_P.Constant3_Value)), _mm_sub_pd(_mm_mul_pd(_mm_set_pd
    (rtb_V_b_idx_0, -CONTROL_F3_B.w_b[1]), _mm_set_pd(-CONTROL_F3_B.w_b[2],
    rtb_V_b_idx_2)), _mm_mul_pd(_mm_set_pd(-CONTROL_F3_B.w_b[0], rtb_V_b_idx_1),
    _mm_set_pd(rtb_V_b_idx_2, -CONTROL_F3_B.w_b[2]))));
  _mm_storeu_pd(&CONTROL_F3_B.V_dot[0], tmp_3);

  /* MATLAB Function: '<S3>/MATLAB Function' incorporates:
   *  Constant: '<Root>/Constant3'
   */
  CONTROL_F3_B.V_dot[2] = CONTROL_F3_B.Sum_b[2] / CONTROL_F3_P.Constant3_Value -
    (-CONTROL_F3_B.w_b[0] * rtb_V_b_idx_1 - rtb_V_b_idx_0 * -CONTROL_F3_B.w_b[1]);

  /* MATLAB Function: '<S3>/MATLAB Function1' incorporates:
   *  Constant: '<Root>/Constant4'
   *  SignalConversion generated from: '<S502>/ SFunction '
   */
  rtb_V_b_idx_0 = 0.0;
  rtb_V_b_idx_1 = 0.0;
  rtb_V_b_idx_2 = 0.0;
  for (success = 0; success < 3; success++) {
    _mm_storeu_pd(&tmp_2[0], _mm_add_pd(_mm_mul_pd(_mm_loadu_pd
      (&CONTROL_F3_P.Constant4_Value_e[3 * success]), _mm_set1_pd
      (CONTROL_F3_B.w_b[success])), _mm_set_pd(rtb_V_b_idx_1, rtb_V_b_idx_0)));
    rtb_V_b_idx_0 = tmp_2[0];
    rtb_V_b_idx_1 = tmp_2[1];
    rtb_V_b_idx_2 += CONTROL_F3_P.Constant4_Value_e[3 * success + 2] *
      CONTROL_F3_B.w_b[success];
  }

  memcpy(&A[0], &CONTROL_F3_P.Constant4_Value_e[0], 9U * sizeof(real_T));
  _mm_storeu_pd(&r[0], _mm_sub_pd(_mm_set_pd(CONTROL_F3_B.Torqulimit,
    CONTROL_F3_B.Torqulimit1), _mm_sub_pd(_mm_mul_pd(_mm_set_pd(rtb_V_b_idx_0,
    CONTROL_F3_B.w_b[1]), _mm_set_pd(CONTROL_F3_B.w_b[2], rtb_V_b_idx_2)),
    _mm_mul_pd(_mm_set_pd(CONTROL_F3_B.w_b[0], rtb_V_b_idx_1), _mm_set_pd
               (rtb_V_b_idx_2, CONTROL_F3_B.w_b[2])))));
  r[2] = CONTROL_F3_B.Torqulimit_o - (CONTROL_F3_B.w_b[0] * rtb_V_b_idx_1 -
    rtb_V_b_idx_0 * CONTROL_F3_B.w_b[1]);
  success = 0;
  r2 = 1;
  r3 = 2;
  rtb_Sum_o = fabs(CONTROL_F3_P.Constant4_Value_e[0]);
  rtb_Sum_m0 = fabs(CONTROL_F3_P.Constant4_Value_e[1]);
  if (rtb_Sum_m0 > rtb_Sum_o) {
    rtb_Sum_o = rtb_Sum_m0;
    success = 1;
    r2 = 0;
  }

  if (fabs(CONTROL_F3_P.Constant4_Value_e[2]) > rtb_Sum_o) {
    success = 2;
    r2 = 1;
    r3 = 0;
  }

  A[r2] = CONTROL_F3_P.Constant4_Value_e[r2] /
    CONTROL_F3_P.Constant4_Value_e[success];
  A[r3] /= A[success];
  A[r2 + 3] -= A[success + 3] * A[r2];
  A[r3 + 3] -= A[success + 3] * A[r3];
  A[r2 + 6] -= A[success + 6] * A[r2];
  A[r3 + 6] -= A[success + 6] * A[r3];
  if (fabs(A[r3 + 3]) > fabs(A[r2 + 3])) {
    rtemp = r2;
    r2 = r3;
    r3 = rtemp;
  }

  A[r3 + 3] /= A[r2 + 3];
  A[r3 + 6] -= A[r3 + 3] * A[r2 + 6];
  rtb_V_b_idx_1 = r[r2] - r[success] * A[r2];
  rtb_V_b_idx_2 = ((r[r3] - r[success] * A[r3]) - A[r3 + 3] * rtb_V_b_idx_1) /
    A[r3 + 6];
  rtb_V_b_idx_1 = (rtb_V_b_idx_1 - A[r2 + 6] * rtb_V_b_idx_2) / A[r2 + 3];
  CONTROL_F3_B.w_dot[0] = ((r[success] - A[success + 6] * rtb_V_b_idx_2) -
    A[success + 3] * rtb_V_b_idx_1) / A[success];
  CONTROL_F3_B.w_dot[1] = rtb_V_b_idx_1;
  CONTROL_F3_B.w_dot[2] = rtb_V_b_idx_2;

  /* End of MATLAB Function: '<S3>/MATLAB Function1' */
  if (rtmIsMajorTimeStep(CONTROL_F3_M)) {
    /* Matfile logging */
    rt_UpdateTXYLogVars(CONTROL_F3_M->rtwLogInfo, (CONTROL_F3_M->Timing.t));
  }                                    /* end MajorTimeStep */

  if (rtmIsMajorTimeStep(CONTROL_F3_M)) {
    /* Update for Integrator: '<S3>/Integrator2' */
    CONTROL_F3_DW.Integrator2_DWORK1 = false;

    /* Update for Integrator: '<S3>/Integrator1' */
    CONTROL_F3_DW.Integrator1_DWORK1 = false;

    /* Update for Integrator: '<S3>/Integrator' */
    CONTROL_F3_DW.Integrator_DWORK1 = false;

    /* Update for Integrator: '<S3>/Integrator3' */
    CONTROL_F3_DW.Integrator3_DWORK1 = false;
    if (rtmIsMajorTimeStep(CONTROL_F3_M)) {
      /* Update for DiscreteIntegrator: '<S424>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE += CONTROL_F3_P.Filter_gainval *
        rtb_FilterCoefficient;

      /* Update for DiscreteIntegrator: '<S377>/Integrator' */
      CONTROL_F3_DW.Integrator_DSTATE += CONTROL_F3_P.Integrator_gainval *
        rtb_IntegralGain_m;

      /* Update for DiscreteIntegrator: '<S372>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE_d += CONTROL_F3_P.Filter_gainval_j *
        rtb_FilterCoefficient_k;

      /* Update for DiscreteIntegrator: '<S214>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE_n += CONTROL_F3_P.Filter_gainval_n *
        rtb_FilterCoefficient_f;

      /* Update for DiscreteIntegrator: '<S271>/Integrator' */
      CONTROL_F3_DW.Integrator_DSTATE_p += CONTROL_F3_P.Integrator_gainval_n *
        rtb_IntegralGain_o;

      /* Update for DiscreteIntegrator: '<S266>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE_k += CONTROL_F3_P.Filter_gainval_f *
        rtb_FilterCoefficient_j;

      /* Update for DiscreteIntegrator: '<S323>/Integrator' */
      CONTROL_F3_DW.Integrator_DSTATE_n += CONTROL_F3_P.Integrator_gainval_p *
        rtb_IntegralGain_d;

      /* Update for DiscreteIntegrator: '<S318>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE_j += CONTROL_F3_P.Filter_gainval_d *
        rtb_FilterCoefficient_i;

      /* Update for DiscreteIntegrator: '<S164>/Integrator' */
      CONTROL_F3_DW.Integrator_DSTATE_h += CONTROL_F3_P.Integrator_gainval_d *
        rtb_IntegralGain_i;

      /* Update for DiscreteIntegrator: '<S159>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE_l += CONTROL_F3_P.Filter_gainval_k *
        rtb_FilterCoefficient_p;

      /* Update for DiscreteIntegrator: '<S112>/Integrator' */
      CONTROL_F3_DW.Integrator_DSTATE_m += CONTROL_F3_P.Integrator_gainval_e *
        rtb_IntegralGain;

      /* Update for DiscreteIntegrator: '<S107>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE_dh += CONTROL_F3_P.Filter_gainval_h *
        rtb_FilterCoefficient_b;

      /* Update for DiscreteIntegrator: '<S55>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE_a += CONTROL_F3_P.Filter_gainval_hv *
        rtb_FilterCoefficient_ft;

      /* Update for DiscreteIntegrator: '<S477>/Filter' */
      CONTROL_F3_DW.Filter_DSTATE_n5 += CONTROL_F3_P.Filter_gainval_a *
        rtb_FilterCoefficient_fo;
    }
  }                                    /* end MajorTimeStep */

  if (rtmIsMajorTimeStep(CONTROL_F3_M)) {
    /* signal main to stop simulation */
    {                                  /* Sample time: [0.0s, 0.0s] */
      if ((rtmGetTFinal(CONTROL_F3_M)!=-1) &&
          !((rtmGetTFinal(CONTROL_F3_M)-(((CONTROL_F3_M->Timing.clockTick1+
               CONTROL_F3_M->Timing.clockTickH1* 4294967296.0)) * 0.01)) >
            (((CONTROL_F3_M->Timing.clockTick1+CONTROL_F3_M->Timing.clockTickH1*
               4294967296.0)) * 0.01) * (DBL_EPSILON))) {
        rtmSetErrorStatus(CONTROL_F3_M, "Simulation finished");
      }
    }

    rt_ertODEUpdateContinuousStates(&CONTROL_F3_M->solverInfo);

    /* Update absolute time for base rate */
    /* The "clockTick0" counts the number of times the code of this task has
     * been executed. The absolute time is the multiplication of "clockTick0"
     * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
     * overflow during the application lifespan selected.
     * Timer of this task consists of two 32 bit unsigned integers.
     * The two integers represent the low bits Timing.clockTick0 and the high bits
     * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
     */
    if (!(++CONTROL_F3_M->Timing.clockTick0)) {
      ++CONTROL_F3_M->Timing.clockTickH0;
    }

    CONTROL_F3_M->Timing.t[0] = rtsiGetSolverStopTime(&CONTROL_F3_M->solverInfo);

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
      CONTROL_F3_M->Timing.clockTick1++;
      if (!CONTROL_F3_M->Timing.clockTick1) {
        CONTROL_F3_M->Timing.clockTickH1++;
      }
    }
  }                                    /* end MajorTimeStep */
}

/* Derivatives for root system: '<Root>' */
void CONTROL_F3_derivatives(void)
{
  XDot_CONTROL_F3_T *_rtXdot;
  _rtXdot = ((XDot_CONTROL_F3_T *) CONTROL_F3_M->derivs);

  /* Derivatives for Integrator: '<S3>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[0] = CONTROL_F3_B.e_dot[0];

  /* Derivatives for Integrator: '<S3>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[0] = CONTROL_F3_B.w_dot[0];

  /* Derivatives for Integrator: '<S3>/Integrator' */
  _rtXdot->Integrator_CSTATE[0] = CONTROL_F3_B.V_dot[0];

  /* Derivatives for Integrator: '<S3>/Integrator3' */
  _rtXdot->Integrator3_CSTATE[0] = CONTROL_F3_B.V_e[0];

  /* Derivatives for Integrator: '<S3>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[1] = CONTROL_F3_B.e_dot[1];

  /* Derivatives for Integrator: '<S3>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[1] = CONTROL_F3_B.w_dot[1];

  /* Derivatives for Integrator: '<S3>/Integrator' */
  _rtXdot->Integrator_CSTATE[1] = CONTROL_F3_B.V_dot[1];

  /* Derivatives for Integrator: '<S3>/Integrator3' */
  _rtXdot->Integrator3_CSTATE[1] = CONTROL_F3_B.V_e[1];

  /* Derivatives for Integrator: '<S3>/Integrator2' */
  _rtXdot->Integrator2_CSTATE[2] = CONTROL_F3_B.e_dot[2];

  /* Derivatives for Integrator: '<S3>/Integrator1' */
  _rtXdot->Integrator1_CSTATE[2] = CONTROL_F3_B.w_dot[2];

  /* Derivatives for Integrator: '<S3>/Integrator' */
  _rtXdot->Integrator_CSTATE[2] = CONTROL_F3_B.V_dot[2];

  /* Derivatives for Integrator: '<S3>/Integrator3' */
  _rtXdot->Integrator3_CSTATE[2] = CONTROL_F3_B.V_e[2];
}

/* Model initialize function */
void CONTROL_F3_initialize(void)
{
  /* Registration code */

  /* initialize real-time model */
  (void) memset((void *)CONTROL_F3_M, 0,
                sizeof(RT_MODEL_CONTROL_F3_T));

  {
    /* Setup solver object */
    rtsiSetSimTimeStepPtr(&CONTROL_F3_M->solverInfo,
                          &CONTROL_F3_M->Timing.simTimeStep);
    rtsiSetTPtr(&CONTROL_F3_M->solverInfo, &rtmGetTPtr(CONTROL_F3_M));
    rtsiSetStepSizePtr(&CONTROL_F3_M->solverInfo,
                       &CONTROL_F3_M->Timing.stepSize0);
    rtsiSetdXPtr(&CONTROL_F3_M->solverInfo, &CONTROL_F3_M->derivs);
    rtsiSetContStatesPtr(&CONTROL_F3_M->solverInfo, (real_T **)
                         &CONTROL_F3_M->contStates);
    rtsiSetNumContStatesPtr(&CONTROL_F3_M->solverInfo,
      &CONTROL_F3_M->Sizes.numContStates);
    rtsiSetNumPeriodicContStatesPtr(&CONTROL_F3_M->solverInfo,
      &CONTROL_F3_M->Sizes.numPeriodicContStates);
    rtsiSetPeriodicContStateIndicesPtr(&CONTROL_F3_M->solverInfo,
      &CONTROL_F3_M->periodicContStateIndices);
    rtsiSetPeriodicContStateRangesPtr(&CONTROL_F3_M->solverInfo,
      &CONTROL_F3_M->periodicContStateRanges);
    rtsiSetContStateDisabledPtr(&CONTROL_F3_M->solverInfo, (boolean_T**)
      &CONTROL_F3_M->contStateDisabled);
    rtsiSetErrorStatusPtr(&CONTROL_F3_M->solverInfo, (&rtmGetErrorStatus
      (CONTROL_F3_M)));
    rtsiSetRTModelPtr(&CONTROL_F3_M->solverInfo, CONTROL_F3_M);
  }

  rtsiSetSimTimeStep(&CONTROL_F3_M->solverInfo, MAJOR_TIME_STEP);
  rtsiSetIsMinorTimeStepWithModeChange(&CONTROL_F3_M->solverInfo, false);
  rtsiSetIsContModeFrozen(&CONTROL_F3_M->solverInfo, false);
  CONTROL_F3_M->intgData.deltaY= CONTROL_F3_M->OdeDeltaY;
  CONTROL_F3_M->intgData.f[0] = CONTROL_F3_M->odeF[0];
  CONTROL_F3_M->intgData.f[1] = CONTROL_F3_M->odeF[1];
  CONTROL_F3_M->intgData.f[2] = CONTROL_F3_M->odeF[2];
  CONTROL_F3_M->intgData.f[3] = CONTROL_F3_M->odeF[3];
  CONTROL_F3_M->intgData.f[4] = CONTROL_F3_M->odeF[4];
  CONTROL_F3_M->intgData.f[5] = CONTROL_F3_M->odeF[5];
  CONTROL_F3_M->intgData.f[6] = CONTROL_F3_M->odeF[6];
  CONTROL_F3_M->intgData.f[7] = CONTROL_F3_M->odeF[7];
  CONTROL_F3_M->intgData.f[8] = CONTROL_F3_M->odeF[8];
  CONTROL_F3_M->intgData.f[9] = CONTROL_F3_M->odeF[9];
  CONTROL_F3_M->intgData.f[10] = CONTROL_F3_M->odeF[10];
  CONTROL_F3_M->intgData.f[11] = CONTROL_F3_M->odeF[11];
  CONTROL_F3_M->intgData.f[12] = CONTROL_F3_M->odeF[12];
  CONTROL_F3_M->intgData.x0 = CONTROL_F3_M->odeX0;
  CONTROL_F3_M->contStates = ((X_CONTROL_F3_T *) &CONTROL_F3_X);
  CONTROL_F3_M->contStateDisabled = ((XDis_CONTROL_F3_T *) &CONTROL_F3_XDis);
  CONTROL_F3_M->Timing.tStart = (0.0);
  rtsiSetSolverData(&CONTROL_F3_M->solverInfo, (void *)&CONTROL_F3_M->intgData);
  rtsiSetSolverName(&CONTROL_F3_M->solverInfo,"ode8");
  rtmSetTPtr(CONTROL_F3_M, &CONTROL_F3_M->Timing.tArray[0]);
  rtmSetTFinal(CONTROL_F3_M, 100.0);
  CONTROL_F3_M->Timing.stepSize0 = 0.01;
  rtmSetFirstInitCond(CONTROL_F3_M, 1);

  /* Setup for data logging */
  {
    static RTWLogInfo rt_DataLoggingInfo;
    rt_DataLoggingInfo.loggingInterval = (NULL);
    CONTROL_F3_M->rtwLogInfo = &rt_DataLoggingInfo;
  }

  /* Setup for data logging */
  {
    rtliSetLogXSignalInfo(CONTROL_F3_M->rtwLogInfo, (NULL));
    rtliSetLogXSignalPtrs(CONTROL_F3_M->rtwLogInfo, (NULL));
    rtliSetLogT(CONTROL_F3_M->rtwLogInfo, "tout");
    rtliSetLogX(CONTROL_F3_M->rtwLogInfo, "");
    rtliSetLogXFinal(CONTROL_F3_M->rtwLogInfo, "");
    rtliSetLogVarNameModifier(CONTROL_F3_M->rtwLogInfo, "rt_");
    rtliSetLogFormat(CONTROL_F3_M->rtwLogInfo, 4);
    rtliSetLogMaxRows(CONTROL_F3_M->rtwLogInfo, 0);
    rtliSetLogDecimation(CONTROL_F3_M->rtwLogInfo, 1);
    rtliSetLogY(CONTROL_F3_M->rtwLogInfo, "");
    rtliSetLogYSignalInfo(CONTROL_F3_M->rtwLogInfo, (NULL));
    rtliSetLogYSignalPtrs(CONTROL_F3_M->rtwLogInfo, (NULL));
  }

  /* block I/O */
  (void) memset(((void *) &CONTROL_F3_B), 0,
                sizeof(B_CONTROL_F3_T));

  /* states (continuous) */
  {
    (void) memset((void *)&CONTROL_F3_X, 0,
                  sizeof(X_CONTROL_F3_T));
  }

  /* disabled states */
  {
    (void) memset((void *)&CONTROL_F3_XDis, 0,
                  sizeof(XDis_CONTROL_F3_T));
  }

  /* states (dwork) */
  (void) memset((void *)&CONTROL_F3_DW, 0,
                sizeof(DW_CONTROL_F3_T));

  /* Matfile logging */
  rt_StartDataLoggingWithStartTime(CONTROL_F3_M->rtwLogInfo, 0.0, rtmGetTFinal
    (CONTROL_F3_M), CONTROL_F3_M->Timing.stepSize0, (&rtmGetErrorStatus
    (CONTROL_F3_M)));

  /* Start for Constant: '<Root>/Constant2' */
  CONTROL_F3_B.Constant2[0] = CONTROL_F3_P.Constant2_Value[0];

  /* Start for Constant: '<Root>/Constant13' */
  CONTROL_F3_B.Constant13[0] = CONTROL_F3_P.Constant13_Value[0];

  /* Start for Constant: '<Root>/Constant1' */
  CONTROL_F3_B.Constant1[0] = CONTROL_F3_P.Constant1_Value[0];

  /* Start for Constant: '<Root>/Constant2' */
  CONTROL_F3_B.Constant2[1] = CONTROL_F3_P.Constant2_Value[1];

  /* Start for Constant: '<Root>/Constant13' */
  CONTROL_F3_B.Constant13[1] = CONTROL_F3_P.Constant13_Value[1];

  /* Start for Constant: '<Root>/Constant1' */
  CONTROL_F3_B.Constant1[1] = CONTROL_F3_P.Constant1_Value[1];

  /* Start for Constant: '<Root>/Constant2' */
  CONTROL_F3_B.Constant2[2] = CONTROL_F3_P.Constant2_Value[2];

  /* Start for Constant: '<Root>/Constant13' */
  CONTROL_F3_B.Constant13[2] = CONTROL_F3_P.Constant13_Value[2];

  /* Start for Constant: '<Root>/Constant1' */
  CONTROL_F3_B.Constant1[2] = CONTROL_F3_P.Constant1_Value[2];

  /* InitializeConditions for Integrator: '<S3>/Integrator2' incorporates:
   *  Integrator: '<S3>/Integrator'
   *  Integrator: '<S3>/Integrator1'
   *  Integrator: '<S3>/Integrator3'
   */
  if (rtmIsFirstInitCond(CONTROL_F3_M)) {
    CONTROL_F3_X.Integrator2_CSTATE[0] = 0.0;
    CONTROL_F3_X.Integrator2_CSTATE[1] = 0.0;
    CONTROL_F3_X.Integrator2_CSTATE[2] = 0.0;
    CONTROL_F3_X.Integrator1_CSTATE[0] = 0.0;
    CONTROL_F3_X.Integrator1_CSTATE[1] = 0.0;
    CONTROL_F3_X.Integrator1_CSTATE[2] = 0.0;
    CONTROL_F3_X.Integrator_CSTATE[0] = 0.0;
    CONTROL_F3_X.Integrator_CSTATE[1] = 0.0;
    CONTROL_F3_X.Integrator_CSTATE[2] = 0.0;
    CONTROL_F3_X.Integrator3_CSTATE[0] = 0.0;
    CONTROL_F3_X.Integrator3_CSTATE[1] = 0.0;
    CONTROL_F3_X.Integrator3_CSTATE[2] = 1.0;
  }

  CONTROL_F3_DW.Integrator2_DWORK1 = true;

  /* End of InitializeConditions for Integrator: '<S3>/Integrator2' */

  /* InitializeConditions for Integrator: '<S3>/Integrator1' */
  CONTROL_F3_DW.Integrator1_DWORK1 = true;

  /* InitializeConditions for Integrator: '<S3>/Integrator' */
  CONTROL_F3_DW.Integrator_DWORK1 = true;

  /* InitializeConditions for Integrator: '<S3>/Integrator3' */
  CONTROL_F3_DW.Integrator3_DWORK1 = true;

  /* InitializeConditions for DiscreteIntegrator: '<S424>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE = CONTROL_F3_P.PIDController4_InitialCondition;

  /* InitializeConditions for DiscreteIntegrator: '<S377>/Integrator' */
  CONTROL_F3_DW.Integrator_DSTATE = CONTROL_F3_P.PIDController3_InitialConditi_n;

  /* InitializeConditions for DiscreteIntegrator: '<S372>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE_d = CONTROL_F3_P.PIDController3_InitialCondition;

  /* InitializeConditions for DiscreteIntegrator: '<S214>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE_n = CONTROL_F3_P.PIDController1_InitialCondition;

  /* InitializeConditions for DiscreteIntegrator: '<S271>/Integrator' */
  CONTROL_F3_DW.Integrator_DSTATE_p =
    CONTROL_F3_P.PIDController3_InitialConditi_o;

  /* InitializeConditions for DiscreteIntegrator: '<S266>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE_k = CONTROL_F3_P.PIDController3_InitialConditi_e;

  /* InitializeConditions for DiscreteIntegrator: '<S323>/Integrator' */
  CONTROL_F3_DW.Integrator_DSTATE_n =
    CONTROL_F3_P.PIDController4_InitialConditi_a;

  /* InitializeConditions for DiscreteIntegrator: '<S318>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE_j = CONTROL_F3_P.PIDController4_InitialConditi_d;

  /* InitializeConditions for DiscreteIntegrator: '<S164>/Integrator' */
  CONTROL_F3_DW.Integrator_DSTATE_h =
    CONTROL_F3_P.PIDController4_InitialConditi_g;

  /* InitializeConditions for DiscreteIntegrator: '<S159>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE_l = CONTROL_F3_P.PIDController4_InitialConditi_p;

  /* InitializeConditions for DiscreteIntegrator: '<S112>/Integrator' */
  CONTROL_F3_DW.Integrator_DSTATE_m =
    CONTROL_F3_P.PIDController11_InitialCondit_d;

  /* InitializeConditions for DiscreteIntegrator: '<S107>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE_dh = CONTROL_F3_P.PIDController11_InitialConditio;

  /* InitializeConditions for DiscreteIntegrator: '<S55>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE_a = CONTROL_F3_P.PIDController1_InitialConditi_l;

  /* InitializeConditions for DiscreteIntegrator: '<S477>/Filter' */
  CONTROL_F3_DW.Filter_DSTATE_n5 = CONTROL_F3_P.PIDController1_InitialConditi_i;
  emxInitStruct_instrument_system(&CONTROL_F3_DW.obj);

  /* Start for MATLABSystem: '<Root>/UDP Receive1' */
  CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.InputStream.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.OutputStream.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.matlabCodegenIsDeleted = true;
  CONTROL_F3_DW.obj.UDPReceiveObj.matlabCodegenIsDeleted = true;
  CONTROL_F3_DW.pauseState_n = 0U;
  CONTROL_F3_DW.pauseState_not_empty_f = true;
  CONTROL_F3_DW.obj.isInitialized = 0;
  CONTROL_F3_DW.obj.matlabCodegenIsDeleted = false;
  CONTROL_F3_DW.objisempty_l = true;
  CONTROL_F3_SystemCore_setup(&CONTROL_F3_DW.obj);
  emxInitStruct_instrument_syst_i(&CONTROL_F3_DW.obj_g);

  /* Start for MATLABSystem: '<Root>/UDP Send3' */
  CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.InputStream.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.OutputStream.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.matlabCodegenIsDeleted
    = true;
  CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.matlabCodegenIsDeleted = true;
  CONTROL_F3_DW.obj_g.UDPSendObj.matlabCodegenIsDeleted = true;
  CONTROL_F3_DW.pauseState = 0U;
  CONTROL_F3_DW.pauseState_not_empty = true;
  CONTROL_F3_DW.obj_g.matlabCodegenIsDeleted = false;
  CONTROL_F3_DW.objisempty = true;
  CONTROL_F3_DW.obj_g.isSetupComplete = false;
  CONTROL_F3_DW.obj_g.isInitialized = 1;
  CONTROL_F3_UDPSend_setupImpl(&CONTROL_F3_DW.obj_g);
  CONTROL_F3_DW.obj_g.isSetupComplete = true;

  /* set "at time zero" to false */
  if (rtmIsFirstInitCond(CONTROL_F3_M)) {
    rtmSetFirstInitCond(CONTROL_F3_M, 0);
  }
}

/* Model terminate function */
void CONTROL_F3_terminate(void)
{
  CoderChannel chImpl;
  CoderOutputStream streamImpl;
  int32_T success;
  char_T errorID[1024];
  char_T errorText[1024];
  boolean_T hasSyncError;
  boolean_T result;

  /* Terminate for MATLABSystem: '<Root>/UDP Receive1' */
  if (!CONTROL_F3_DW.obj.matlabCodegenIsDeleted) {
    CONTROL_F3_DW.obj.matlabCodegenIsDeleted = true;
    if ((CONTROL_F3_DW.obj.isInitialized == 1) &&
        CONTROL_F3_DW.obj.isSetupComplete) {
      CONT_UDPCommon_terminateChannel(&CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon);
    }
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.matlabCodegenIsDeleted) {
    CONTROL_F3_DW.obj.UDPReceiveObj.matlabCodegenIsDeleted = true;
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.matlabCodegenIsDeleted) {
    CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.matlabCodegenIsDeleted = true;
    CONT_UDPCommon_terminateChannel(&CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon);
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.matlabCodegenIsDeleted
      = true;
    CONTROL_F3_Channel_close_i
      (&CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer);
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.matlabCodegenIsDeleted
      = true;
    chImpl =
      CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
    success = coderChannelIsOpen(chImpl, &result);
    if (success == 0) {
      coderChannelHasSyncError(chImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
      }
    }

    if (result) {
      CONTROL_F3_Channel_close_i
        (&CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer);
    }

    if (!(CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl
          == 0)) {
      chImpl =
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
      success = coderChannelIsOpen(chImpl, &result);
      if (success == 0) {
        coderChannelHasSyncError(chImpl, &hasSyncError);
        if (!hasSyncError) {
          coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
        } else {
          coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
        }
      }

      if (result) {
        CONTROL_F3_Channel_close_i
          (&CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer);
      }

      chImpl =
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
      success = coderChannelTerm(chImpl);
      if (success == 0) {
        coderChannelHasSyncError(chImpl, &hasSyncError);
        if (!hasSyncError) {
          coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
        } else {
          coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
        }
      }

      chImpl =
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
      coderChannelDestroy(chImpl);
      CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl
        = 0;
    }
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.matlabCodegenIsDeleted
      = true;
    if (!(CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.ChannelImpl
          == 0)) {
      chImpl =
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.ChannelImpl;
      success = coderChannelIsOpen(chImpl, &result);
      if (success == 0) {
        coderChannelHasSyncError(chImpl, &hasSyncError);
        if (!hasSyncError) {
          coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
        } else {
          coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
        }
      }

      if (result) {
        CONTROL_F3_Channel_close
          (&CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1);
      }

      chImpl =
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.ChannelImpl;
      success = coderChannelTerm(chImpl);
      if (success == 0) {
        coderChannelHasSyncError(chImpl, &hasSyncError);
        if (!hasSyncError) {
          coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
        } else {
          coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
        }
      }

      chImpl =
        CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.ChannelImpl;
      coderChannelDestroy(chImpl);
      CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.ChannelImpl =
        0;
    }
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.matlabCodegenIsDeleted
      = true;
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.OutputStream.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.OutputStream.matlabCodegenIsDeleted
      = true;
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.matlabCodegenIsDeleted
      = true;
  }

  if (!CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.InputStream.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj.UDPReceiveObj.UDPCommon.coder_buffer_pobj1.InputStream.matlabCodegenIsDeleted
      = true;
  }

  /* End of Terminate for MATLABSystem: '<Root>/UDP Receive1' */
  emxFreeStruct_instrument_system(&CONTROL_F3_DW.obj);

  /* Terminate for MATLABSystem: '<Root>/UDP Send3' */
  if (!CONTROL_F3_DW.obj_g.matlabCodegenIsDeleted) {
    CONTROL_F3_DW.obj_g.matlabCodegenIsDeleted = true;
    CONTROL_F3_SystemCore_release(&CONTROL_F3_DW.obj_g);
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.matlabCodegenIsDeleted) {
    CONTROL_F3_DW.obj_g.UDPSendObj.matlabCodegenIsDeleted = true;
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.matlabCodegenIsDeleted) {
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.matlabCodegenIsDeleted = true;
    if (CONTR_UDPCommon_get_Connected_i
        (&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon)) {
      CONTR_UDPCommon_get_Connected_i(&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon);
      CONTROL_F3_InputStream_flush
        (&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.AsyncIOChannel->InputStream);
      CONTROL_F3_InputStream_flush
        (&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->UnreadDataBuffer.InputStream);
      streamImpl =
        CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.TransportChannel->UnreadDataBuffer.OutputStream.StreamImpl;
      success = coderStreamFlush(streamImpl);
      CONTR_API_streamErrorIfFailed_i(streamImpl, success);
      CONTR_UDPCommon_get_Connected_i(&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon);
      streamImpl =
        CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.AsyncIOChannel->OutputStream.StreamImpl;
      success = coderStreamFlush(streamImpl);
      CONTR_API_streamErrorIfFailed_i(streamImpl, success);
    }

    CONTROL_F3_Channel_close_ic
      (CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.AsyncIOChannel);
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.matlabCodegenIsDeleted
      = true;
    CONTROL_F3_Channel_close_ici
      (&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer);
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.matlabCodegenIsDeleted
      = true;
    chImpl =
      CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
    success = coderChannelIsOpen(chImpl, &result);
    if (success == 0) {
      coderChannelHasSyncError(chImpl, &hasSyncError);
      if (!hasSyncError) {
        coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
      } else {
        coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
      }
    }

    if (result) {
      CONTROL_F3_Channel_close_ici
        (&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer);
    }

    if (!(CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl
          == 0)) {
      chImpl =
        CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
      success = coderChannelIsOpen(chImpl, &result);
      if (success == 0) {
        coderChannelHasSyncError(chImpl, &hasSyncError);
        if (!hasSyncError) {
          coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
        } else {
          coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
        }
      }

      if (result) {
        CONTROL_F3_Channel_close_ici
          (&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer);
      }

      chImpl =
        CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
      success = coderChannelTerm(chImpl);
      if (success == 0) {
        coderChannelHasSyncError(chImpl, &hasSyncError);
        if (!hasSyncError) {
          coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
        } else {
          coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
        }
      }

      chImpl =
        CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl;
      coderChannelDestroy(chImpl);
      CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.ChannelImpl
        = 0;
    }
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.matlabCodegenIsDeleted
      = true;
    if (!(CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.ChannelImpl
          == 0)) {
      chImpl =
        CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.ChannelImpl;
      success = coderChannelIsOpen(chImpl, &result);
      if (success == 0) {
        coderChannelHasSyncError(chImpl, &hasSyncError);
        if (!hasSyncError) {
          coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
        } else {
          coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
        }
      }

      if (result) {
        CONTROL_F3_Channel_close_ic
          (&CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1);
      }

      chImpl =
        CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.ChannelImpl;
      success = coderChannelTerm(chImpl);
      if (success == 0) {
        coderChannelHasSyncError(chImpl, &hasSyncError);
        if (!hasSyncError) {
          coderChannelGetLastError(chImpl, &errorID[0], &errorText[0]);
        } else {
          coderChannelGetLastSyncError(chImpl, &errorID[0], &errorText[0]);
        }
      }

      chImpl =
        CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.ChannelImpl;
      coderChannelDestroy(chImpl);
      CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.ChannelImpl =
        0;
    }
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.OutputStream.matlabCodegenIsDeleted
      = true;
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.OutputStream.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.OutputStream.matlabCodegenIsDeleted
      = true;
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj0.UnreadDataBuffer.InputStream.matlabCodegenIsDeleted
      = true;
  }

  if (!CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.InputStream.matlabCodegenIsDeleted)
  {
    CONTROL_F3_DW.obj_g.UDPSendObj.UDPCommon.coder_buffer_pobj1.InputStream.matlabCodegenIsDeleted
      = true;
  }

  /* End of Terminate for MATLABSystem: '<Root>/UDP Send3' */
  emxFreeStruct_instrument_syst_i(&CONTROL_F3_DW.obj_g);
}
