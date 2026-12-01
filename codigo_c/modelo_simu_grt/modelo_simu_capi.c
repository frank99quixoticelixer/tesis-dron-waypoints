/*
 * modelo_simu_capi.c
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

#include "rtw_capi.h"
#ifdef HOST_CAPI_BUILD
#include "modelo_simu_capi_host.h"
#define sizeof(...)                    ((size_t)(0xFFFF))
#undef rt_offsetof
#define rt_offsetof(s,el)              ((uint16_T)(0xFFFF))
#define TARGET_CONST
#define TARGET_STRING(s)               (s)
#else                                  /* HOST_CAPI_BUILD */
#include "builtin_typeid_types.h"
#include "modelo_simu.h"
#include "modelo_simu_capi.h"
#include "modelo_simu_private.h"
#ifdef LIGHT_WEIGHT_CAPI
#define TARGET_CONST
#define TARGET_STRING(s)               ((NULL))
#else
#define TARGET_CONST                   const
#define TARGET_STRING(s)               (s)
#endif
#endif                                 /* HOST_CAPI_BUILD */

/* Block output signal information */
static const rtwCAPI_Signals rtBlockSignals[] = {
  /* addrMapIndex, sysNum, blockPath,
   * signalName, portNumber, dataTypeIndex, dimIndex, fxpIndex, sTimeIndex
   */
  { 0, 0, TARGET_STRING("modelo_simu/Constant1"),
    TARGET_STRING(""), 0, 0, 0, 0, 0 },

  { 1, 0, TARGET_STRING("modelo_simu/Constant13"),
    TARGET_STRING(""), 0, 0, 0, 0, 0 },

  { 2, 0, TARGET_STRING("modelo_simu/Constant2"),
    TARGET_STRING(""), 0, 0, 0, 0, 0 },

  { 3, 0, TARGET_STRING("modelo_simu/Sum4"),
    TARGET_STRING(""), 0, 0, 0, 0, 1 },

  { 4, 1, TARGET_STRING("modelo_simu/Controller1/MATLAB Function"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 5, 1, TARGET_STRING("modelo_simu/Controller1/MATLAB Function"),
    TARGET_STRING(""), 1, 0, 1, 0, 1 },

  { 6, 2, TARGET_STRING("modelo_simu/Controller1/MATLAB Function1"),
    TARGET_STRING(""), 0, 0, 2, 0, 1 },

  { 7, 0, TARGET_STRING("modelo_simu/Controller1/Matrix Multiply"),
    TARGET_STRING("vxyz (body)"), 0, 0, 3, 0, 1 },

  { 8, 0, TARGET_STRING("modelo_simu/Controller1/Atan2"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 9, 3, TARGET_STRING("modelo_simu/Force and Environment1/MATLAB Function1"),
    TARGET_STRING(""), 0, 0, 2, 0, 1 },

  { 10, 0, TARGET_STRING("modelo_simu/Force and Environment1/Gain"),
    TARGET_STRING(""), 0, 0, 0, 0, 1 },

  { 11, 0, TARGET_STRING("modelo_simu/Force and Environment1/Matrix Multiply"),
    TARGET_STRING(""), 0, 0, 0, 0, 1 },

  { 12, 0, TARGET_STRING("modelo_simu/Force and Environment1/Sum"),
    TARGET_STRING(""), 0, 0, 0, 0, 1 },

  { 13, 4, TARGET_STRING("modelo_simu/Mi propio 6DOF/MATLAB Function"),
    TARGET_STRING("V_dot"), 0, 0, 3, 0, 1 },

  { 14, 5, TARGET_STRING("modelo_simu/Mi propio 6DOF/MATLAB Function1"),
    TARGET_STRING("w_dot"), 0, 0, 3, 0, 1 },

  { 15, 6, TARGET_STRING("modelo_simu/Mi propio 6DOF/MATLAB Function2"),
    TARGET_STRING(""), 0, 0, 3, 0, 1 },

  { 16, 6, TARGET_STRING("modelo_simu/Mi propio 6DOF/MATLAB Function2"),
    TARGET_STRING(""), 1, 0, 3, 0, 1 },

  { 17, 6, TARGET_STRING("modelo_simu/Mi propio 6DOF/MATLAB Function2"),
    TARGET_STRING(""), 2, 0, 2, 0, 1 },

  { 18, 7, TARGET_STRING("modelo_simu/Mi propio 6DOF/MATLAB Function3"),
    TARGET_STRING(""), 0, 0, 3, 0, 1 },

  { 19, 0, TARGET_STRING("modelo_simu/Mi propio 6DOF/Integrator"),
    TARGET_STRING("V_b"), 0, 0, 0, 0, 1 },

  { 20, 0, TARGET_STRING("modelo_simu/Mi propio 6DOF/Integrator1"),
    TARGET_STRING("w_b"), 0, 0, 0, 0, 1 },

  { 21, 0, TARGET_STRING("modelo_simu/Mi propio 6DOF/Integrator2"),
    TARGET_STRING(""), 0, 0, 3, 0, 1 },

  { 22, 0, TARGET_STRING("modelo_simu/Mi propio 6DOF/Integrator3"),
    TARGET_STRING(""), 0, 0, 3, 0, 1 },

  { 23, 0, TARGET_STRING("modelo_simu/Controller1/Radians to Degrees/Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 24, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/Torqu limit"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 25, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/angle limit"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 26, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/Sum1"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 27, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/Sum2"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 28, 0, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/Gain1"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 29, 0, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/Gain2"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 30, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/ angle limit"),
    TARGET_STRING("Ref phi"), 0, 0, 1, 0, 0 },

  { 31, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/Torqu limit1"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 32, 0, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/Sum1"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 33, 0, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/Sum3"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 34, 0, TARGET_STRING("modelo_simu/Controller1/Z controller/Product"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 35, 0, TARGET_STRING("modelo_simu/Controller1/Z controller/Saturation2"),
    TARGET_STRING("Thrust"), 0, 0, 1, 0, 0 },

  { 36, 0, TARGET_STRING("modelo_simu/Controller1/Z controller/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 37, 0, TARGET_STRING("modelo_simu/Controller1/Z controller/Sum3"),
    TARGET_STRING(""), 0, 0, 1, 0, 1 },

  { 38, 0, TARGET_STRING("modelo_simu/Controller1/yaw controller /Torqu limit"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 39, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller1/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 40, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 41, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 42, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller1/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 43, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 44, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Sum/Sum_PD/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 45, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 46, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 47, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 48, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/I Gain/Internal Parameters/Integral Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 49, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 50, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 51, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 52, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Sum/Sum_PID/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 53, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 54, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 55, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 56, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/I Gain/Internal Parameters/Integral Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 57, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 58, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 59, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 60, 0, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Sum/Sum_PID/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 61, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller1/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 62, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 63, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller1/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 64, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller1/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 65, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller1/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 66, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller1/Sum/Sum_PD/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 67, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 68, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 69, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 70, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/I Gain/Internal Parameters/Integral Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 71, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 72, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 73, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 74, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/Sum/Sum_PID/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 75, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 76, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 77, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 78, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/I Gain/Internal Parameters/Integral Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 79, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 80, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 81, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 82, 0, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/Sum/Sum_PID/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 83, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 84, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 85, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 86, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/I Gain/Internal Parameters/Integral Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 87, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 88, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 89, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 90, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/Sum/Sum_PID/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 91, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller4/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 92, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 93, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller4/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 94, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller4/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 95, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller4/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 96, 0, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller4/Sum/Sum_PD/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 97, 0, TARGET_STRING(
    "modelo_simu/Controller1/yaw controller /PID Controller1/D Gain/Internal Parameters/Derivative Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 98, 0, TARGET_STRING(
    "modelo_simu/Controller1/yaw controller /PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 99, 0, TARGET_STRING(
    "modelo_simu/Controller1/yaw controller /PID Controller1/Filter/Disc. Forward Euler Filter/SumD"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 100, 0, TARGET_STRING(
    "modelo_simu/Controller1/yaw controller /PID Controller1/N Gain/Internal Parameters/Filter Coefficient"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 101, 0, TARGET_STRING(
    "modelo_simu/Controller1/yaw controller /PID Controller1/Parallel P Gain/Internal Parameters/Proportional Gain"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  { 102, 0, TARGET_STRING(
    "modelo_simu/Controller1/yaw controller /PID Controller1/Sum/Sum_PD/Sum"),
    TARGET_STRING(""), 0, 0, 1, 0, 0 },

  {
    0, 0, (NULL), (NULL), 0, 0, 0, 0, 0
  }
};

static const rtwCAPI_BlockParameters rtBlockParameters[] = {
  /* addrMapIndex, blockPath,
   * paramName, dataTypeIndex, dimIndex, fixPtIdx
   */
  { 103, TARGET_STRING("modelo_simu/Constant1"),
    TARGET_STRING("Value"), 0, 0, 0 },

  { 104, TARGET_STRING("modelo_simu/Constant13"),
    TARGET_STRING("Value"), 0, 0, 0 },

  { 105, TARGET_STRING("modelo_simu/Constant2"),
    TARGET_STRING("Value"), 0, 0, 0 },

  { 106, TARGET_STRING("modelo_simu/Constant4"),
    TARGET_STRING("Value"), 0, 2, 0 },

  { 107, TARGET_STRING("modelo_simu/Force and Environment1/Constant4"),
    TARGET_STRING("Value"), 0, 0, 0 },

  { 108, TARGET_STRING("modelo_simu/Force and Environment1/Constant5"),
    TARGET_STRING("Value"), 0, 1, 0 },

  { 109, TARGET_STRING("modelo_simu/Force and Environment1/Gain"),
    TARGET_STRING("Gain"), 0, 1, 0 },

  { 110, TARGET_STRING("modelo_simu/Controller1/Radians to Degrees/Gain"),
    TARGET_STRING("Gain"), 0, 1, 0 },

  { 111, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller1"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 112, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller1"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 113, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller1"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 114, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller1"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 115, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller11"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 116, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller11"),
    TARGET_STRING("I"), 0, 1, 0 },

  { 117, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller11"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 118, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller11"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 119, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller11"),
    TARGET_STRING("InitialConditionForIntegrator"), 0, 1, 0 },

  { 120, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller11"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 121, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller4"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 122, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller4"),
    TARGET_STRING("I"), 0, 1, 0 },

  { 123, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller4"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 124, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller4"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 125, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller4"),
    TARGET_STRING("InitialConditionForIntegrator"), 0, 1, 0 },

  { 126, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller4"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 127, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/Torqu limit"),
    TARGET_STRING("UpperLimit"), 0, 1, 0 },

  { 128, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/Torqu limit"),
    TARGET_STRING("LowerLimit"), 0, 1, 0 },

  { 129, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/angle limit"),
    TARGET_STRING("UpperLimit"), 0, 1, 0 },

  { 130, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/angle limit"),
    TARGET_STRING("LowerLimit"), 0, 1, 0 },

  { 131, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller1"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 132, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller1"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 133, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller1"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 134, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller1"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 135, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller3"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 136, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller3"),
    TARGET_STRING("I"), 0, 1, 0 },

  { 137, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller3"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 138, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller3"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 139, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller3"),
    TARGET_STRING("InitialConditionForIntegrator"), 0, 1, 0 },

  { 140, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller3"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 141, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller4"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 142, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller4"),
    TARGET_STRING("I"), 0, 1, 0 },

  { 143, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller4"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 144, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller4"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 145, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller4"),
    TARGET_STRING("InitialConditionForIntegrator"), 0, 1, 0 },

  { 146, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller4"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 147, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/Gain1"),
    TARGET_STRING("Gain"), 0, 1, 0 },

  { 148, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/Gain2"),
    TARGET_STRING("Gain"), 0, 1, 0 },

  { 149, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/ angle limit"),
    TARGET_STRING("UpperLimit"), 0, 1, 0 },

  { 150, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/ angle limit"),
    TARGET_STRING("LowerLimit"), 0, 1, 0 },

  { 151, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/Torqu limit1"),
    TARGET_STRING("UpperLimit"), 0, 1, 0 },

  { 152, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/Torqu limit1"),
    TARGET_STRING("LowerLimit"), 0, 1, 0 },

  { 153, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller3"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 154, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller3"),
    TARGET_STRING("I"), 0, 1, 0 },

  { 155, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller3"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 156, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller3"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 157, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller3"),
    TARGET_STRING("InitialConditionForIntegrator"), 0, 1, 0 },

  { 158, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller3"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 159, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller4"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 160, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller4"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 161, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller4"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 162, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller4"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 163, TARGET_STRING("modelo_simu/Controller1/Z controller/Constant"),
    TARGET_STRING("Value"), 0, 1, 0 },

  { 164, TARGET_STRING("modelo_simu/Controller1/Z controller/Constant1"),
    TARGET_STRING("Value"), 0, 1, 0 },

  { 165, TARGET_STRING("modelo_simu/Controller1/Z controller/Saturation2"),
    TARGET_STRING("UpperLimit"), 0, 1, 0 },

  { 166, TARGET_STRING("modelo_simu/Controller1/Z controller/Saturation2"),
    TARGET_STRING("LowerLimit"), 0, 1, 0 },

  { 167, TARGET_STRING("modelo_simu/Controller1/yaw controller /PID Controller1"),
    TARGET_STRING("P"), 0, 1, 0 },

  { 168, TARGET_STRING("modelo_simu/Controller1/yaw controller /PID Controller1"),
    TARGET_STRING("D"), 0, 1, 0 },

  { 169, TARGET_STRING("modelo_simu/Controller1/yaw controller /PID Controller1"),
    TARGET_STRING("N"), 0, 1, 0 },

  { 170, TARGET_STRING("modelo_simu/Controller1/yaw controller /PID Controller1"),
    TARGET_STRING("InitialConditionForFilter"), 0, 1, 0 },

  { 171, TARGET_STRING("modelo_simu/Controller1/yaw controller /Torqu limit"),
    TARGET_STRING("UpperLimit"), 0, 1, 0 },

  { 172, TARGET_STRING("modelo_simu/Controller1/yaw controller /Torqu limit"),
    TARGET_STRING("LowerLimit"), 0, 1, 0 },

  { 173, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 174, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 175, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Integrator/Discrete/Integrator"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 176, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 177, TARGET_STRING("modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Integrator/Discrete/Integrator"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 178, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 179, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller3/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 180, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller3/Integrator/Discrete/Integrator"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 181, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 182, TARGET_STRING("modelo_simu/Controller1/Y controller (phi)/PID Controller4/Integrator/Discrete/Integrator"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 183, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller3/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 184, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller3/Integrator/Discrete/Integrator"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 185, TARGET_STRING("modelo_simu/Controller1/Z controller/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  { 186, TARGET_STRING("modelo_simu/Controller1/yaw controller /PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING("gainval"), 0, 1, 0 },

  {
    0, (NULL), (NULL), 0, 0, 0
  }
};

/* Block states information */
static const rtwCAPI_States rtBlockStates[] = {
  /* addrMapIndex, contStateStartIndex, blockPath,
   * stateName, pathAlias, dWorkIndex, dataTypeIndex, dimIndex,
   * fixPtIdx, sTimeIndex, isContinuous, hierInfoIdx, flatElemIdx
   */
  { 187, 9, TARGET_STRING("modelo_simu/Mi propio 6DOF/Integrator"),
    TARGET_STRING(""),
    TARGET_STRING(""),
    0, 0, 0, 0, 1, 1, -1, 0 },

  { 188, 6, TARGET_STRING("modelo_simu/Mi propio 6DOF/Integrator1"),
    TARGET_STRING(""),
    TARGET_STRING(""),
    0, 0, 0, 0, 1, 1, -1, 0 },

  { 189, 3, TARGET_STRING("modelo_simu/Mi propio 6DOF/Integrator2"),
    TARGET_STRING(""),
    TARGET_STRING(""),
    0, 0, 0, 0, 1, 1, -1, 0 },

  { 190, 0, TARGET_STRING("modelo_simu/Mi propio 6DOF/Integrator3"),
    TARGET_STRING(""),
    TARGET_STRING(""),
    0, 0, 0, 0, 1, 1, -1, 0 },

  { 191, -1, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 192, -1, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 193, -1, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller11/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 194, -1, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 195, -1, TARGET_STRING(
    "modelo_simu/Controller1/X controller (current pitch)/PID Controller4/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 196, -1, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 197, -1, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 198, -1, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller3/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 199, -1, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 200, -1, TARGET_STRING(
    "modelo_simu/Controller1/Y controller (phi)/PID Controller4/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 201, -1, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 202, -1, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller3/Integrator/Discrete/Integrator"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 203, -1, TARGET_STRING(
    "modelo_simu/Controller1/Z controller/PID Controller4/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  { 204, -1, TARGET_STRING(
    "modelo_simu/Controller1/yaw controller /PID Controller1/Filter/Disc. Forward Euler Filter/Filter"),
    TARGET_STRING(""), "", 0, 0, 1, 0, 0, 0, -1, 0 },

  {
    0, -1, (NULL), (NULL), (NULL), 0, 0, 0, 0, 0, 0, -1, 0
  }
};

/* Root Inputs information */
static const rtwCAPI_Signals rtRootInputs[] = {
  /* addrMapIndex, sysNum, blockPath,
   * signalName, portNumber, dataTypeIndex, dimIndex, fxpIndex, sTimeIndex
   */
  { 205, 0, TARGET_STRING("modelo_simu/x_ref"),
    TARGET_STRING(""), 1, 0, 1, 0, 1 },

  { 206, 0, TARGET_STRING("modelo_simu/y_ref"),
    TARGET_STRING(""), 2, 0, 1, 0, 1 },

  { 207, 0, TARGET_STRING("modelo_simu/z_ref"),
    TARGET_STRING(""), 3, 0, 1, 0, 1 },

  { 208, 0, TARGET_STRING("modelo_simu/m"),
    TARGET_STRING(""), 4, 0, 1, 0, 1 },

  {
    0, 0, (NULL), (NULL), 0, 0, 0, 0, 0
  }
};

/* Root Outputs information */
static const rtwCAPI_Signals rtRootOutputs[] = {
  /* addrMapIndex, sysNum, blockPath,
   * signalName, portNumber, dataTypeIndex, dimIndex, fxpIndex, sTimeIndex
   */
  { 209, 0, TARGET_STRING("modelo_simu/Outport"),
    TARGET_STRING("x"), 1, 0, 1, 0, 1 },

  { 210, 0, TARGET_STRING("modelo_simu/Outport1"),
    TARGET_STRING("y"), 2, 0, 1, 0, 1 },

  { 211, 0, TARGET_STRING("modelo_simu/Outport2"),
    TARGET_STRING("z"), 3, 0, 1, 0, 1 },

  { 212, 0, TARGET_STRING("modelo_simu/Outport3"),
    TARGET_STRING(""), 4, 0, 1, 0, 1 },

  { 213, 0, TARGET_STRING("modelo_simu/Outport4"),
    TARGET_STRING(""), 5, 0, 1, 0, 1 },

  { 214, 0, TARGET_STRING("modelo_simu/Outport5"),
    TARGET_STRING(""), 6, 0, 1, 0, 1 },

  {
    0, 0, (NULL), (NULL), 0, 0, 0, 0, 0
  }
};

/* Tunable variable parameters */
static const rtwCAPI_ModelParameters rtModelParameters[] = {
  /* addrMapIndex, varName, dataTypeIndex, dimIndex, fixPtIndex */
  { 0, (NULL), 0, 0, 0 }
};

#ifndef HOST_CAPI_BUILD

/* Declare Data Addresses statically */
static void* rtDataAddrMap[] = {
  &modelo_simu_B.Constant1[0],         /* 0: Signal */
  &modelo_simu_B.Constant13[0],        /* 1: Signal */
  &modelo_simu_B.Constant2[0],         /* 2: Signal */
  &modelo_simu_B.Sum4[0],              /* 3: Signal */
  &modelo_simu_B.xb,                   /* 4: Signal */
  &modelo_simu_B.yb,                   /* 5: Signal */
  &modelo_simu_B.sf_MATLABFunction1.m[0],/* 6: Signal */
  &modelo_simu_B.vxyzbody[0],          /* 7: Signal */
  &modelo_simu_B.Atan2,                /* 8: Signal */
  &modelo_simu_B.sf_MATLABFunction1_j.m[0],/* 9: Signal */
  &modelo_simu_B.Gain[0],              /* 10: Signal */
  &modelo_simu_B.MatrixMultiply[0],    /* 11: Signal */
  &modelo_simu_B.Sum_o[0],             /* 12: Signal */
  &modelo_simu_B.V_dot[0],             /* 13: Signal */
  &modelo_simu_B.w_dot[0],             /* 14: Signal */
  &modelo_simu_B.e_dot[0],             /* 15: Signal */
  &modelo_simu_B.V_e[0],               /* 16: Signal */
  &modelo_simu_B.Rot[0],               /* 17: Signal */
  &modelo_simu_B.e_wrapped[0],         /* 18: Signal */
  &modelo_simu_B.V_b[0],               /* 19: Signal */
  &modelo_simu_B.w_b[0],               /* 20: Signal */
  &modelo_simu_B.Integrator2[0],       /* 21: Signal */
  &modelo_simu_B.Integrator3[0],       /* 22: Signal */
  &modelo_simu_B.Gain_c,               /* 23: Signal */
  &modelo_simu_B.Torqulimit,           /* 24: Signal */
  &modelo_simu_B.anglelimit,           /* 25: Signal */
  &modelo_simu_B.Sum1,                 /* 26: Signal */
  &modelo_simu_B.Sum2,                 /* 27: Signal */
  &modelo_simu_B.Gain1,                /* 28: Signal */
  &modelo_simu_B.Gain2,                /* 29: Signal */
  &modelo_simu_B.Refphi,               /* 30: Signal */
  &modelo_simu_B.Torqulimit1,          /* 31: Signal */
  &modelo_simu_B.Sum1_h,               /* 32: Signal */
  &modelo_simu_B.Sum3_l,               /* 33: Signal */
  &modelo_simu_B.Product,              /* 34: Signal */
  &modelo_simu_B.Thrust,               /* 35: Signal */
  &modelo_simu_B.Sum_kp,               /* 36: Signal */
  &modelo_simu_B.Sum3,                 /* 37: Signal */
  &modelo_simu_B.Torqulimit_p,         /* 38: Signal */
  &modelo_simu_B.DerivativeGain_f,     /* 39: Signal */
  &modelo_simu_B.Filter_k,             /* 40: Signal */
  &modelo_simu_B.SumD_hy,              /* 41: Signal */
  &modelo_simu_B.FilterCoefficient_hr, /* 42: Signal */
  &modelo_simu_B.ProportionalGain_fi,  /* 43: Signal */
  &modelo_simu_B.Sum_o4,               /* 44: Signal */
  &modelo_simu_B.DerivativeGain_k,     /* 45: Signal */
  &modelo_simu_B.Filter_nv,            /* 46: Signal */
  &modelo_simu_B.SumD_g,               /* 47: Signal */
  &modelo_simu_B.IntegralGain,         /* 48: Signal */
  &modelo_simu_B.Integrator_i,         /* 49: Signal */
  &modelo_simu_B.FilterCoefficient_h,  /* 50: Signal */
  &modelo_simu_B.ProportionalGain_e,   /* 51: Signal */
  &modelo_simu_B.Sum_b,                /* 52: Signal */
  &modelo_simu_B.DerivativeGain_e2,    /* 53: Signal */
  &modelo_simu_B.Filter_j,             /* 54: Signal */
  &modelo_simu_B.SumD_h,               /* 55: Signal */
  &modelo_simu_B.IntegralGain_i,       /* 56: Signal */
  &modelo_simu_B.Integrator_d,         /* 57: Signal */
  &modelo_simu_B.FilterCoefficient_p,  /* 58: Signal */
  &modelo_simu_B.ProportionalGain_f,   /* 59: Signal */
  &modelo_simu_B.Sum_a,                /* 60: Signal */
  &modelo_simu_B.DerivativeGain_k2,    /* 61: Signal */
  &modelo_simu_B.Filter_b,             /* 62: Signal */
  &modelo_simu_B.SumD_b,               /* 63: Signal */
  &modelo_simu_B.FilterCoefficient_b,  /* 64: Signal */
  &modelo_simu_B.ProportionalGain_p,   /* 65: Signal */
  &modelo_simu_B.Sum_kc,               /* 66: Signal */
  &modelo_simu_B.DerivativeGain_i,     /* 67: Signal */
  &modelo_simu_B.Filter_h,             /* 68: Signal */
  &modelo_simu_B.SumD_m,               /* 69: Signal */
  &modelo_simu_B.IntegralGain_a,       /* 70: Signal */
  &modelo_simu_B.Integrator_e,         /* 71: Signal */
  &modelo_simu_B.FilterCoefficient_k,  /* 72: Signal */
  &modelo_simu_B.ProportionalGain_h,   /* 73: Signal */
  &modelo_simu_B.Sum_m,                /* 74: Signal */
  &modelo_simu_B.DerivativeGain_c,     /* 75: Signal */
  &modelo_simu_B.Filter_jl,            /* 76: Signal */
  &modelo_simu_B.SumD_dh,              /* 77: Signal */
  &modelo_simu_B.IntegralGain_f,       /* 78: Signal */
  &modelo_simu_B.Integrator_n,         /* 79: Signal */
  &modelo_simu_B.FilterCoefficient_kr, /* 80: Signal */
  &modelo_simu_B.ProportionalGain_ea,  /* 81: Signal */
  &modelo_simu_B.Sum_ox,               /* 82: Signal */
  &modelo_simu_B.DerivativeGain_e,     /* 83: Signal */
  &modelo_simu_B.Filter_n,             /* 84: Signal */
  &modelo_simu_B.SumD_d,               /* 85: Signal */
  &modelo_simu_B.IntegralGain_h,       /* 86: Signal */
  &modelo_simu_B.Integrator,           /* 87: Signal */
  &modelo_simu_B.FilterCoefficient_m,  /* 88: Signal */
  &modelo_simu_B.ProportionalGain_m,   /* 89: Signal */
  &modelo_simu_B.Sum_k,                /* 90: Signal */
  &modelo_simu_B.DerivativeGain,       /* 91: Signal */
  &modelo_simu_B.Filter,               /* 92: Signal */
  &modelo_simu_B.SumD,                 /* 93: Signal */
  &modelo_simu_B.FilterCoefficient,    /* 94: Signal */
  &modelo_simu_B.ProportionalGain,     /* 95: Signal */
  &modelo_simu_B.Sum,                  /* 96: Signal */
  &modelo_simu_B.DerivativeGain_o,     /* 97: Signal */
  &modelo_simu_B.Filter_a,             /* 98: Signal */
  &modelo_simu_B.SumD_i,               /* 99: Signal */
  &modelo_simu_B.FilterCoefficient_hb, /* 100: Signal */
  &modelo_simu_B.ProportionalGain_b,   /* 101: Signal */
  &modelo_simu_B.Sum_d,                /* 102: Signal */
  &modelo_simu_P.Constant1_Value[0],   /* 103: Block Parameter */
  &modelo_simu_P.Constant13_Value[0],  /* 104: Block Parameter */
  &modelo_simu_P.Constant2_Value[0],   /* 105: Block Parameter */
  &modelo_simu_P.Constant4_Value_f[0], /* 106: Block Parameter */
  &modelo_simu_P.Constant4_Value[0],   /* 107: Block Parameter */
  &modelo_simu_P.Constant5_Value,      /* 108: Block Parameter */
  &modelo_simu_P.Gain_Gain,            /* 109: Block Parameter */
  &modelo_simu_P.Gain_Gain_n,          /* 110: Block Parameter */
  &modelo_simu_P.PIDController1_P,     /* 111: Mask Parameter */
  &modelo_simu_P.PIDController1_D,     /* 112: Mask Parameter */
  &modelo_simu_P.PIDController1_N,     /* 113: Mask Parameter */
  &modelo_simu_P.PIDController1_InitialCondition,/* 114: Mask Parameter */
  &modelo_simu_P.PIDController11_P,    /* 115: Mask Parameter */
  &modelo_simu_P.PIDController11_I,    /* 116: Mask Parameter */
  &modelo_simu_P.PIDController11_D,    /* 117: Mask Parameter */
  &modelo_simu_P.PIDController11_N,    /* 118: Mask Parameter */
  &modelo_simu_P.PIDController11_InitialCondit_n,/* 119: Mask Parameter */
  &modelo_simu_P.PIDController11_InitialConditio,/* 120: Mask Parameter */
  &modelo_simu_P.PIDController4_P_a,   /* 121: Mask Parameter */
  &modelo_simu_P.PIDController4_I,     /* 122: Mask Parameter */
  &modelo_simu_P.PIDController4_D_e,   /* 123: Mask Parameter */
  &modelo_simu_P.PIDController4_N_f,   /* 124: Mask Parameter */
  &modelo_simu_P.PIDController4_InitialConditi_l,/* 125: Mask Parameter */
  &modelo_simu_P.PIDController4_InitialConditi_d,/* 126: Mask Parameter */
  &modelo_simu_P.Torqulimit_UpperSat,  /* 127: Block Parameter */
  &modelo_simu_P.Torqulimit_LowerSat,  /* 128: Block Parameter */
  &modelo_simu_P.anglelimit_UpperSat,  /* 129: Block Parameter */
  &modelo_simu_P.anglelimit_LowerSat,  /* 130: Block Parameter */
  &modelo_simu_P.PIDController1_P_k,   /* 131: Mask Parameter */
  &modelo_simu_P.PIDController1_D_p,   /* 132: Mask Parameter */
  &modelo_simu_P.PIDController1_N_d,   /* 133: Mask Parameter */
  &modelo_simu_P.PIDController1_InitialConditi_e,/* 134: Mask Parameter */
  &modelo_simu_P.PIDController3_P_i,   /* 135: Mask Parameter */
  &modelo_simu_P.PIDController3_I,     /* 136: Mask Parameter */
  &modelo_simu_P.PIDController3_D_e,   /* 137: Mask Parameter */
  &modelo_simu_P.PIDController3_N_e,   /* 138: Mask Parameter */
  &modelo_simu_P.PIDController3_InitialCondit_mn,/* 139: Mask Parameter */
  &modelo_simu_P.PIDController3_InitialConditi_i,/* 140: Mask Parameter */
  &modelo_simu_P.PIDController4_P_l,   /* 141: Mask Parameter */
  &modelo_simu_P.PIDController4_I_c,   /* 142: Mask Parameter */
  &modelo_simu_P.PIDController4_D_k,   /* 143: Mask Parameter */
  &modelo_simu_P.PIDController4_N_p,   /* 144: Mask Parameter */
  &modelo_simu_P.PIDController4_InitialCondit_mp,/* 145: Mask Parameter */
  &modelo_simu_P.PIDController4_InitialConditi_m,/* 146: Mask Parameter */
  &modelo_simu_P.Gain1_Gain,           /* 147: Block Parameter */
  &modelo_simu_P.Gain2_Gain,           /* 148: Block Parameter */
  &modelo_simu_P.anglelimit_UpperSat_j,/* 149: Block Parameter */
  &modelo_simu_P.anglelimit_LowerSat_l,/* 150: Block Parameter */
  &modelo_simu_P.Torqulimit1_UpperSat, /* 151: Block Parameter */
  &modelo_simu_P.Torqulimit1_LowerSat, /* 152: Block Parameter */
  &modelo_simu_P.PIDController3_P,     /* 153: Mask Parameter */
  &modelo_simu_P.PIDController3_I_a,   /* 154: Mask Parameter */
  &modelo_simu_P.PIDController3_D,     /* 155: Mask Parameter */
  &modelo_simu_P.PIDController3_N,     /* 156: Mask Parameter */
  &modelo_simu_P.PIDController3_InitialConditi_m,/* 157: Mask Parameter */
  &modelo_simu_P.PIDController3_InitialCondition,/* 158: Mask Parameter */
  &modelo_simu_P.PIDController4_P,     /* 159: Mask Parameter */
  &modelo_simu_P.PIDController4_D,     /* 160: Mask Parameter */
  &modelo_simu_P.PIDController4_N,     /* 161: Mask Parameter */
  &modelo_simu_P.PIDController4_InitialCondition,/* 162: Mask Parameter */
  &modelo_simu_P.Constant_Value,       /* 163: Block Parameter */
  &modelo_simu_P.Constant1_Value_k,    /* 164: Block Parameter */
  &modelo_simu_P.Saturation2_UpperSat, /* 165: Block Parameter */
  &modelo_simu_P.Saturation2_LowerSat, /* 166: Block Parameter */
  &modelo_simu_P.PIDController1_P_c,   /* 167: Mask Parameter */
  &modelo_simu_P.PIDController1_D_c,   /* 168: Mask Parameter */
  &modelo_simu_P.PIDController1_N_p,   /* 169: Mask Parameter */
  &modelo_simu_P.PIDController1_InitialConditi_k,/* 170: Mask Parameter */
  &modelo_simu_P.Torqulimit_UpperSat_a,/* 171: Block Parameter */
  &modelo_simu_P.Torqulimit_LowerSat_m,/* 172: Block Parameter */
  &modelo_simu_P.Filter_gainval_n,     /* 173: Block Parameter */
  &modelo_simu_P.Filter_gainval_o,     /* 174: Block Parameter */
  &modelo_simu_P.Integrator_gainval_e, /* 175: Block Parameter */
  &modelo_simu_P.Filter_gainval_d,     /* 176: Block Parameter */
  &modelo_simu_P.Integrator_gainval_l, /* 177: Block Parameter */
  &modelo_simu_P.Filter_gainval_g,     /* 178: Block Parameter */
  &modelo_simu_P.Filter_gainval_m,     /* 179: Block Parameter */
  &modelo_simu_P.Integrator_gainval_f, /* 180: Block Parameter */
  &modelo_simu_P.Filter_gainval_e,     /* 181: Block Parameter */
  &modelo_simu_P.Integrator_gainval_k, /* 182: Block Parameter */
  &modelo_simu_P.Filter_gainval_b,     /* 183: Block Parameter */
  &modelo_simu_P.Integrator_gainval,   /* 184: Block Parameter */
  &modelo_simu_P.Filter_gainval,       /* 185: Block Parameter */
  &modelo_simu_P.Filter_gainval_p,     /* 186: Block Parameter */
  &modelo_simu_X.Integrator_CSTATE[0], /* 187: Continuous State */
  &modelo_simu_X.Integrator1_CSTATE[0],/* 188: Continuous State */
  &modelo_simu_X.Integrator2_CSTATE[0],/* 189: Continuous State */
  &modelo_simu_X.Integrator3_CSTATE[0],/* 190: Continuous State */
  &modelo_simu_DW.Filter_DSTATE_a,     /* 191: Discrete State */
  &modelo_simu_DW.Filter_DSTATE_b,     /* 192: Discrete State */
  &modelo_simu_DW.Integrator_DSTATE_p, /* 193: Discrete State */
  &modelo_simu_DW.Filter_DSTATE_d,     /* 194: Discrete State */
  &modelo_simu_DW.Integrator_DSTATE_c, /* 195: Discrete State */
  &modelo_simu_DW.Filter_DSTATE_m,     /* 196: Discrete State */
  &modelo_simu_DW.Filter_DSTATE_n,     /* 197: Discrete State */
  &modelo_simu_DW.Integrator_DSTATE_e, /* 198: Discrete State */
  &modelo_simu_DW.Filter_DSTATE_l,     /* 199: Discrete State */
  &modelo_simu_DW.Integrator_DSTATE_d, /* 200: Discrete State */
  &modelo_simu_DW.Filter_DSTATE_g,     /* 201: Discrete State */
  &modelo_simu_DW.Integrator_DSTATE,   /* 202: Discrete State */
  &modelo_simu_DW.Filter_DSTATE,       /* 203: Discrete State */
  &modelo_simu_DW.Filter_DSTATE_o,     /* 204: Discrete State */
  &modelo_simu_U.x_ref,                /* 205: Root Input */
  &modelo_simu_U.y_ref,                /* 206: Root Input */
  &modelo_simu_U.z_ref,                /* 207: Root Input */
  &modelo_simu_U.m,                    /* 208: Root Input */
  &modelo_simu_Y.x,                    /* 209: Root Output */
  &modelo_simu_Y.y,                    /* 210: Root Output */
  &modelo_simu_Y.z,                    /* 211: Root Output */
  &modelo_simu_Y.Outport3,             /* 212: Root Output */
  &modelo_simu_Y.Outport4,             /* 213: Root Output */
  &modelo_simu_Y.Outport5,             /* 214: Root Output */
};

/* Declare Data Run-Time Dimension Buffer Addresses statically */
static int32_T* rtVarDimsAddrMap[] = {
  (NULL)
};

#endif

/* Data Type Map - use dataTypeMapIndex to access this structure */
static TARGET_CONST rtwCAPI_DataTypeMap rtDataTypeMap[] = {
  /* cName, mwName, numElements, elemMapIndex, dataSize, slDataId, *
   * isComplex, isPointer, enumStorageType */
  { "double", "real_T", 0, 0, sizeof(real_T), (uint8_T)SS_DOUBLE, 0, 0, 0 }
};

#ifdef HOST_CAPI_BUILD
#undef sizeof
#endif

/* Structure Element Map - use elemMapIndex to access this structure */
static TARGET_CONST rtwCAPI_ElementMap rtElementMap[] = {
  /* elementName, elementOffset, dataTypeIndex, dimIndex, fxpIndex */
  { (NULL), 0, 0, 0, 0 },
};

/* Dimension Map - use dimensionMapIndex to access elements of ths structure*/
static const rtwCAPI_DimensionMap rtDimensionMap[] = {
  /* dataOrientation, dimArrayIndex, numDims, vardimsIndex */
  { rtwCAPI_VECTOR, 0, 2, 0 },

  { rtwCAPI_SCALAR, 2, 2, 0 },

  { rtwCAPI_MATRIX_COL_MAJOR, 4, 2, 0 },

  { rtwCAPI_MATRIX_COL_MAJOR, 0, 2, 0 }
};

/* Dimension Array- use dimArrayIndex to access elements of this array */
static const uint_T rtDimensionArray[] = {
  3,                                   /* 0 */
  1,                                   /* 1 */
  1,                                   /* 2 */
  1,                                   /* 3 */
  3,                                   /* 4 */
  3                                    /* 5 */
};

/* C-API stores floating point values in an array. The elements of this  *
 * are unique. This ensures that values which are shared across the model*
 * are stored in the most efficient way. These values are referenced by  *
 *           - rtwCAPI_FixPtMap.fracSlopePtr,                            *
 *           - rtwCAPI_FixPtMap.biasPtr,                                 *
 *           - rtwCAPI_SampleTimeMap.samplePeriodPtr,                    *
 *           - rtwCAPI_SampleTimeMap.sampleOffsetPtr                     */
static const real_T rtcapiStoredFloats[] = {
  0.01, 0.0
};

/* Fixed Point Map */
static const rtwCAPI_FixPtMap rtFixPtMap[] = {
  /* fracSlopePtr, biasPtr, scaleType, wordLength, exponent, isSigned */
  { (NULL), (NULL), rtwCAPI_FIX_RESERVED, 0, 0, (boolean_T)0 },
};

/* Sample Time Map - use sTimeIndex to access elements of ths structure */
static const rtwCAPI_SampleTimeMap rtSampleTimeMap[] = {
  /* samplePeriodPtr, sampleOffsetPtr, tid, samplingMode */
  { (const void *) &rtcapiStoredFloats[0], (const void *) &rtcapiStoredFloats[1],
    (int8_T)1, (uint8_T)0 },

  { (const void *) &rtcapiStoredFloats[1], (const void *) &rtcapiStoredFloats[1],
    (int8_T)0, (uint8_T)0 }
};

static rtwCAPI_ModelMappingStaticInfo mmiStatic = {
  /* Signals:{signals, numSignals,
   *           rootInputs, numRootInputs,
   *           rootOutputs, numRootOutputs},
   * Params: {blockParameters, numBlockParameters,
   *          modelParameters, numModelParameters},
   * States: {states, numStates},
   * Maps:   {dataTypeMap, dimensionMap, fixPtMap,
   *          elementMap, sampleTimeMap, dimensionArray},
   * TargetType: targetType
   */
  { rtBlockSignals, 103,
    rtRootInputs, 4,
    rtRootOutputs, 6 },

  { rtBlockParameters, 84,
    rtModelParameters, 0 },

  { rtBlockStates, 18 },

  { rtDataTypeMap, rtDimensionMap, rtFixPtMap,
    rtElementMap, rtSampleTimeMap, rtDimensionArray },
  "float",

  { 1634432076U,
    1708615620U,
    3685287801U,
    1755573448U },
  (NULL), 0,
  (boolean_T)0
};

/* Function to get C API Model Mapping Static Info */
const rtwCAPI_ModelMappingStaticInfo*
  modelo_simu_GetCAPIStaticMap(void)
{
  return &mmiStatic;
}

/* Cache pointers into DataMapInfo substructure of RTModel */
#ifndef HOST_CAPI_BUILD

void modelo_simu_InitializeDataMapInfo(void)
{
  /* Set C-API version */
  rtwCAPI_SetVersion(modelo_simu_M->DataMapInfo.mmi, 1);

  /* Cache static C-API data into the Real-time Model Data structure */
  rtwCAPI_SetStaticMap(modelo_simu_M->DataMapInfo.mmi, &mmiStatic);

  /* Cache static C-API logging data into the Real-time Model Data structure */
  rtwCAPI_SetLoggingStaticMap(modelo_simu_M->DataMapInfo.mmi, (NULL));

  /* Cache C-API Data Addresses into the Real-Time Model Data structure */
  rtwCAPI_SetDataAddressMap(modelo_simu_M->DataMapInfo.mmi, rtDataAddrMap);

  /* Cache C-API Data Run-Time Dimension Buffer Addresses into the Real-Time Model Data structure */
  rtwCAPI_SetVarDimsAddressMap(modelo_simu_M->DataMapInfo.mmi, rtVarDimsAddrMap);

  /* Cache the instance C-API logging pointer */
  rtwCAPI_SetInstanceLoggingInfo(modelo_simu_M->DataMapInfo.mmi, (NULL));

  /* Set reference to submodels */
  rtwCAPI_SetChildMMIArray(modelo_simu_M->DataMapInfo.mmi, (NULL));
  rtwCAPI_SetChildMMIArrayLen(modelo_simu_M->DataMapInfo.mmi, 0);
}

#else                                  /* HOST_CAPI_BUILD */
#ifdef __cplusplus

extern "C"
{

#endif

  void modelo_simu_host_InitializeDataMapInfo(modelo_simu_host_DataMapInfo_T
    *dataMap, const char *path)
  {
    /* Set C-API version */
    rtwCAPI_SetVersion(dataMap->mmi, 1);

    /* Cache static C-API data into the Real-time Model Data structure */
    rtwCAPI_SetStaticMap(dataMap->mmi, &mmiStatic);

    /* host data address map is NULL */
    rtwCAPI_SetDataAddressMap(dataMap->mmi, (NULL));

    /* host vardims address map is NULL */
    rtwCAPI_SetVarDimsAddressMap(dataMap->mmi, (NULL));

    /* Set Instance specific path */
    rtwCAPI_SetPath(dataMap->mmi, path);
    rtwCAPI_SetFullPath(dataMap->mmi, (NULL));

    /* Set reference to submodels */
    rtwCAPI_SetChildMMIArray(dataMap->mmi, (NULL));
    rtwCAPI_SetChildMMIArrayLen(dataMap->mmi, 0);
  }

#ifdef __cplusplus

}

#endif
#endif                                 /* HOST_CAPI_BUILD */

/* EOF: modelo_simu_capi.c */
