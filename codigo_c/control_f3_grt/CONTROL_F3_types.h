/*
 * CONTROL_F3_types.h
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

#ifndef CONTROL_F3_types_h_
#define CONTROL_F3_types_h_
#include "rtwtypes.h"
#include "asynciocoder_api.hpp"
#include "multiword_types.h"
#ifndef struct_tag_gsM4NaT1bkqNwuJjeAzL9C
#define struct_tag_gsM4NaT1bkqNwuJjeAzL9C

struct tag_gsM4NaT1bkqNwuJjeAzL9C
{
  boolean_T matlabCodegenIsDeleted;
  real_T Timeout;
  CoderOutputStream StreamImpl;
};

#endif                                 /* struct_tag_gsM4NaT1bkqNwuJjeAzL9C */

#ifndef typedef_i_matlabshared_asyncio_intern_T
#define typedef_i_matlabshared_asyncio_intern_T

typedef struct tag_gsM4NaT1bkqNwuJjeAzL9C i_matlabshared_asyncio_intern_T;

#endif                             /* typedef_i_matlabshared_asyncio_intern_T */

#ifndef struct_tag_QOo8fchR8P1SJSx1rn3uN
#define struct_tag_QOo8fchR8P1SJSx1rn3uN

struct tag_QOo8fchR8P1SJSx1rn3uN
{
  uint8_T f1[56];
};

#endif                                 /* struct_tag_QOo8fchR8P1SJSx1rn3uN */

#ifndef typedef_g_cell_wrap_CONTROL_F3_T
#define typedef_g_cell_wrap_CONTROL_F3_T

typedef struct tag_QOo8fchR8P1SJSx1rn3uN g_cell_wrap_CONTROL_F3_T;

#endif                                 /* typedef_g_cell_wrap_CONTROL_F3_T */

#ifndef struct_emxArray_char_T
#define struct_emxArray_char_T

struct emxArray_char_T
{
  char_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};

#endif                                 /* struct_emxArray_char_T */

#ifndef typedef_emxArray_char_T_CONTROL_F3_T
#define typedef_emxArray_char_T_CONTROL_F3_T

typedef struct emxArray_char_T emxArray_char_T_CONTROL_F3_T;

#endif                                /* typedef_emxArray_char_T_CONTROL_F3_T */

#ifndef struct_emxArray_uint8_T
#define struct_emxArray_uint8_T

struct emxArray_uint8_T
{
  uint8_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};

#endif                                 /* struct_emxArray_uint8_T */

#ifndef typedef_emxArray_uint8_T_CONTROL_F3_T
#define typedef_emxArray_uint8_T_CONTROL_F3_T

typedef struct emxArray_uint8_T emxArray_uint8_T_CONTROL_F3_T;

#endif                               /* typedef_emxArray_uint8_T_CONTROL_F3_T */

#ifndef struct_tag_judyzK9RbooJt0iyxnaAXC
#define struct_tag_judyzK9RbooJt0iyxnaAXC

struct tag_judyzK9RbooJt0iyxnaAXC
{
  boolean_T matlabCodegenIsDeleted;
  real_T Timeout;
  CoderInputStream StreamImpl;
  emxArray_uint8_T_CONTROL_F3_T *PartialPacket;
  real_T PartialPacketStart;
  real_T PartialPacketCount;
  emxArray_uint8_T_CONTROL_F3_T *ExampleData;
};

#endif                                 /* struct_tag_judyzK9RbooJt0iyxnaAXC */

#ifndef typedef_h_matlabshared_asyncio_intern_T
#define typedef_h_matlabshared_asyncio_intern_T

typedef struct tag_judyzK9RbooJt0iyxnaAXC h_matlabshared_asyncio_intern_T;

#endif                             /* typedef_h_matlabshared_asyncio_intern_T */

#ifndef struct_tag_X1Z3jMIPKnsnpgjOqWN9wB
#define struct_tag_X1Z3jMIPKnsnpgjOqWN9wB

struct tag_X1Z3jMIPKnsnpgjOqWN9wB
{
  boolean_T matlabCodegenIsDeleted;
  h_matlabshared_asyncio_intern_T InputStream;
  i_matlabshared_asyncio_intern_T OutputStream;
  CoderChannel ChannelImpl;
};

#endif                                 /* struct_tag_X1Z3jMIPKnsnpgjOqWN9wB */

#ifndef typedef_j_matlabshared_asyncio_intern_T
#define typedef_j_matlabshared_asyncio_intern_T

typedef struct tag_X1Z3jMIPKnsnpgjOqWN9wB j_matlabshared_asyncio_intern_T;

#endif                             /* typedef_j_matlabshared_asyncio_intern_T */

#ifndef struct_tag_3PknbWJpN5zoqnBcIThgFB
#define struct_tag_3PknbWJpN5zoqnBcIThgFB

struct tag_3PknbWJpN5zoqnBcIThgFB
{
  boolean_T matlabCodegenIsDeleted;
  h_matlabshared_asyncio_intern_T InputStream;
  i_matlabshared_asyncio_intern_T OutputStream;
  CoderChannel ChannelImpl;
  real_T TotalElementsWritten;
  emxArray_uint8_T_CONTROL_F3_T *PartialPacket;
  real_T PartialPacketStart;
  real_T PartialPacketCount;
  real_T BytesPerElement;
};

#endif                                 /* struct_tag_3PknbWJpN5zoqnBcIThgFB */

#ifndef typedef_d_matlabshared_asyncio_buffer_T
#define typedef_d_matlabshared_asyncio_buffer_T

typedef struct tag_3PknbWJpN5zoqnBcIThgFB d_matlabshared_asyncio_buffer_T;

#endif                             /* typedef_d_matlabshared_asyncio_buffer_T */

#ifndef struct_tag_LvQGML9pxHeMuEoG4ZKOZ
#define struct_tag_LvQGML9pxHeMuEoG4ZKOZ

struct tag_LvQGML9pxHeMuEoG4ZKOZ
{
  boolean_T matlabCodegenIsDeleted;
  char_T MachineByteOrder[13];
  j_matlabshared_asyncio_intern_T *AsyncIOChannel;
  d_matlabshared_asyncio_buffer_T UnreadDataBuffer;
  emxArray_char_T_CONTROL_F3_T *ByteOrder;
  emxArray_char_T_CONTROL_F3_T *NativeDataType;
  emxArray_char_T_CONTROL_F3_T *DataFieldName;
  boolean_T AllowPartialReads;
};

#endif                                 /* struct_tag_LvQGML9pxHeMuEoG4ZKOZ */

#ifndef typedef_d_matlabshared_transportlib_i_T
#define typedef_d_matlabshared_transportlib_i_T

typedef struct tag_LvQGML9pxHeMuEoG4ZKOZ d_matlabshared_transportlib_i_T;

#endif                             /* typedef_d_matlabshared_transportlib_i_T */

#ifndef struct_tag_FDOsqSVH7gNQ5JFPtdMJTE
#define struct_tag_FDOsqSVH7gNQ5JFPtdMJTE

struct tag_FDOsqSVH7gNQ5JFPtdMJTE
{
  boolean_T matlabCodegenIsDeleted;
  emxArray_char_T_CONTROL_F3_T *NativeDataType;
  char_T DataFieldName[4];
  real_T ProtocolType;
  emxArray_char_T_CONTROL_F3_T *RemoteHost;
  real_T RemotePort;
  boolean_T EnablePortSharing;
  boolean_T EnableBroadcast;
  boolean_T EnableMulticast;
  char_T LocalHost[7];
  real_T LocalPort;
  char_T AddressType[4];
  emxArray_char_T_CONTROL_F3_T *MulticastGroup;
  boolean_T EnableDatagramLoopback;
  boolean_T IsWriteOnly;
  boolean_T EnableSocketSharing;
  emxArray_char_T_CONTROL_F3_T *ByteOrder;
  real_T Timeout;
  real_T OutputDatagramPacketSize;
  real_T ChannelMode;
  j_matlabshared_asyncio_intern_T *AsyncIOChannel;
  d_matlabshared_transportlib_i_T *TransportChannel;
  boolean_T AllowSettingProperty;
  d_matlabshared_transportlib_i_T coder_buffer_pobj0;
  j_matlabshared_asyncio_intern_T coder_buffer_pobj1;
};

#endif                                 /* struct_tag_FDOsqSVH7gNQ5JFPtdMJTE */

#ifndef typedef_e_matlabshared_network_intern_T
#define typedef_e_matlabshared_network_intern_T

typedef struct tag_FDOsqSVH7gNQ5JFPtdMJTE e_matlabshared_network_intern_T;

#endif                             /* typedef_e_matlabshared_network_intern_T */

#ifndef struct_tag_qZ46W8vw6jPdeVEjWmAayG
#define struct_tag_qZ46W8vw6jPdeVEjWmAayG

struct tag_qZ46W8vw6jPdeVEjWmAayG
{
  boolean_T matlabCodegenIsDeleted;
  e_matlabshared_network_intern_T UDPCommon;
};

#endif                                 /* struct_tag_qZ46W8vw6jPdeVEjWmAayG */

#ifndef typedef_f_matlabshared_network_intern_T
#define typedef_f_matlabshared_network_intern_T

typedef struct tag_qZ46W8vw6jPdeVEjWmAayG f_matlabshared_network_intern_T;

#endif                             /* typedef_f_matlabshared_network_intern_T */

#ifndef struct_tag_hJwixOgXxVOVsFlEjGtp3E
#define struct_tag_hJwixOgXxVOVsFlEjGtp3E

struct tag_hJwixOgXxVOVsFlEjGtp3E
{
  boolean_T matlabCodegenIsDeleted;
  int32_T isInitialized;
  boolean_T isSetupComplete;
  f_matlabshared_network_intern_T UDPReceiveObj;
  uint8_T SaveOutput[24];
};

#endif                                 /* struct_tag_hJwixOgXxVOVsFlEjGtp3E */

#ifndef typedef_instrument_system_UDPReceive__T
#define typedef_instrument_system_UDPReceive__T

typedef struct tag_hJwixOgXxVOVsFlEjGtp3E instrument_system_UDPReceive__T;

#endif                             /* typedef_instrument_system_UDPReceive__T */

#ifndef struct_tag_O39UfvhXoFXckCFLXhDyDH
#define struct_tag_O39UfvhXoFXckCFLXhDyDH

struct tag_O39UfvhXoFXckCFLXhDyDH
{
  boolean_T matlabCodegenIsDeleted;
  CoderInputStream StreamImpl;
  emxArray_uint8_T_CONTROL_F3_T *ExampleData;
};

#endif                                 /* struct_tag_O39UfvhXoFXckCFLXhDyDH */

#ifndef typedef_h_matlabshared_asyncio_inte_i_T
#define typedef_h_matlabshared_asyncio_inte_i_T

typedef struct tag_O39UfvhXoFXckCFLXhDyDH h_matlabshared_asyncio_inte_i_T;

#endif                             /* typedef_h_matlabshared_asyncio_inte_i_T */

#ifndef struct_tag_5nJYN5CfivluSaORK5jjXH
#define struct_tag_5nJYN5CfivluSaORK5jjXH

struct tag_5nJYN5CfivluSaORK5jjXH
{
  boolean_T InitAccess;
  uint64m_T TotalBytesWritten;
  uint64m_T LatestNumBytesWrittenToDevice;
  emxArray_char_T_CONTROL_F3_T *RemoteHostVal;
  uint16_T RemotePortVal;
  boolean_T MulticastVal;
  emxArray_char_T_CONTROL_F3_T *MulticastGroupVal;
  boolean_T MulticastLoopbackVal;
  boolean_T EnableBroadcastVal;
};

#endif                                 /* struct_tag_5nJYN5CfivluSaORK5jjXH */

#ifndef typedef_s_5nJYN5CfivluSaORK5jjXH_CONT_T
#define typedef_s_5nJYN5CfivluSaORK5jjXH_CONT_T

typedef struct tag_5nJYN5CfivluSaORK5jjXH s_5nJYN5CfivluSaORK5jjXH_CONT_T;

#endif                             /* typedef_s_5nJYN5CfivluSaORK5jjXH_CONT_T */

#ifndef struct_tag_BtTuEbKbcF6Jk2MZ0qrbDC
#define struct_tag_BtTuEbKbcF6Jk2MZ0qrbDC

struct tag_BtTuEbKbcF6Jk2MZ0qrbDC
{
  boolean_T matlabCodegenIsDeleted;
  h_matlabshared_asyncio_inte_i_T InputStream;
  i_matlabshared_asyncio_intern_T OutputStream;
  CoderChannel ChannelImpl;
  s_5nJYN5CfivluSaORK5jjXH_CONT_T CustomProps;
};

#endif                                 /* struct_tag_BtTuEbKbcF6Jk2MZ0qrbDC */

#ifndef typedef_j_matlabshared_asyncio_inte_i_T
#define typedef_j_matlabshared_asyncio_inte_i_T

typedef struct tag_BtTuEbKbcF6Jk2MZ0qrbDC j_matlabshared_asyncio_inte_i_T;

#endif                             /* typedef_j_matlabshared_asyncio_inte_i_T */

#ifndef struct_tag_qHiYY7SUU1pkRmGbi0ndW
#define struct_tag_qHiYY7SUU1pkRmGbi0ndW

struct tag_qHiYY7SUU1pkRmGbi0ndW
{
  boolean_T matlabCodegenIsDeleted;
  h_matlabshared_asyncio_inte_i_T InputStream;
  i_matlabshared_asyncio_intern_T OutputStream;
  CoderChannel ChannelImpl;
};

#endif                                 /* struct_tag_qHiYY7SUU1pkRmGbi0ndW */

#ifndef typedef_d_matlabshared_asyncio_buff_i_T
#define typedef_d_matlabshared_asyncio_buff_i_T

typedef struct tag_qHiYY7SUU1pkRmGbi0ndW d_matlabshared_asyncio_buff_i_T;

#endif                             /* typedef_d_matlabshared_asyncio_buff_i_T */

#ifndef struct_tag_58eN20c7dyYZBJLBpvE4fD
#define struct_tag_58eN20c7dyYZBJLBpvE4fD

struct tag_58eN20c7dyYZBJLBpvE4fD
{
  boolean_T matlabCodegenIsDeleted;
  char_T MachineByteOrder[13];
  j_matlabshared_asyncio_inte_i_T *AsyncIOChannel;
  d_matlabshared_asyncio_buff_i_T UnreadDataBuffer;
  real_T NumBytesWritten;
  emxArray_char_T_CONTROL_F3_T *ByteOrder;
  boolean_T WriteAsync;
};

#endif                                 /* struct_tag_58eN20c7dyYZBJLBpvE4fD */

#ifndef typedef_d_matlabshared_transportli_ic_T
#define typedef_d_matlabshared_transportli_ic_T

typedef struct tag_58eN20c7dyYZBJLBpvE4fD d_matlabshared_transportli_ic_T;

#endif                             /* typedef_d_matlabshared_transportli_ic_T */

#ifndef struct_tag_hYSn2EU6uFcgYh1KnNh0DH
#define struct_tag_hYSn2EU6uFcgYh1KnNh0DH

struct tag_hYSn2EU6uFcgYh1KnNh0DH
{
  boolean_T matlabCodegenIsDeleted;
  emxArray_char_T_CONTROL_F3_T *NativeDataType;
  char_T DataFieldName[4];
  real_T ProtocolType;
  emxArray_char_T_CONTROL_F3_T *RemoteHost;
  real_T RemotePort;
  boolean_T EnablePortSharing;
  boolean_T EnableBroadcast;
  boolean_T EnableMulticast;
  char_T LocalHost[7];
  real_T LocalPort;
  char_T AddressType[4];
  emxArray_char_T_CONTROL_F3_T *MulticastGroup;
  boolean_T EnableDatagramLoopback;
  boolean_T IsWriteOnly;
  boolean_T EnableSocketSharing;
  emxArray_char_T_CONTROL_F3_T *ByteOrder;
  real_T Timeout;
  real_T OutputDatagramPacketSize;
  real_T ChannelMode;
  j_matlabshared_asyncio_inte_i_T *AsyncIOChannel;
  d_matlabshared_transportli_ic_T *TransportChannel;
  boolean_T AllowSettingProperty;
  d_matlabshared_transportli_ic_T coder_buffer_pobj0;
  j_matlabshared_asyncio_inte_i_T coder_buffer_pobj1;
};

#endif                                 /* struct_tag_hYSn2EU6uFcgYh1KnNh0DH */

#ifndef typedef_e_matlabshared_network_inte_i_T
#define typedef_e_matlabshared_network_inte_i_T

typedef struct tag_hYSn2EU6uFcgYh1KnNh0DH e_matlabshared_network_inte_i_T;

#endif                             /* typedef_e_matlabshared_network_inte_i_T */

#ifndef struct_tag_TB2ByYD2VEAAljJDULgpIH
#define struct_tag_TB2ByYD2VEAAljJDULgpIH

struct tag_TB2ByYD2VEAAljJDULgpIH
{
  boolean_T matlabCodegenIsDeleted;
  e_matlabshared_network_inte_i_T UDPCommon;
};

#endif                                 /* struct_tag_TB2ByYD2VEAAljJDULgpIH */

#ifndef typedef_f_matlabshared_network_inte_i_T
#define typedef_f_matlabshared_network_inte_i_T

typedef struct tag_TB2ByYD2VEAAljJDULgpIH f_matlabshared_network_inte_i_T;

#endif                             /* typedef_f_matlabshared_network_inte_i_T */

#ifndef struct_tag_6Zg36iRZJi70vep5g1zjTE
#define struct_tag_6Zg36iRZJi70vep5g1zjTE

struct tag_6Zg36iRZJi70vep5g1zjTE
{
  boolean_T matlabCodegenIsDeleted;
  int32_T isInitialized;
  boolean_T isSetupComplete;
  f_matlabshared_network_inte_i_T UDPSendObj;
};

#endif                                 /* struct_tag_6Zg36iRZJi70vep5g1zjTE */

#ifndef typedef_instrument_system_UDPSend_CON_T
#define typedef_instrument_system_UDPSend_CON_T

typedef struct tag_6Zg36iRZJi70vep5g1zjTE instrument_system_UDPSend_CON_T;

#endif                             /* typedef_instrument_system_UDPSend_CON_T */

#ifndef struct_tag_kpJaLGptFN2J7DsdLKO21
#define struct_tag_kpJaLGptFN2J7DsdLKO21

struct tag_kpJaLGptFN2J7DsdLKO21
{
  char_T AddressType[4];
  real_T ProtocolType;
  emxArray_char_T_CONTROL_F3_T *RemoteHost;
  real_T RemotePort;
  char_T LocalHost[7];
  real_T LocalPort;
  boolean_T EnableMulticast;
  emxArray_char_T_CONTROL_F3_T *MulticastGroup;
  boolean_T EnablePortSharing;
  boolean_T EnableBroadcast;
  real_T Timeout;
  boolean_T MulticastLoopback;
  boolean_T IsWriteOnly;
  boolean_T EnableSocketSharing;
  emxArray_char_T_CONTROL_F3_T *ByteOrder;
  emxArray_char_T_CONTROL_F3_T *NativeDataType;
  real_T Mode;
  real_T SocketType;
  real_T OutputDatagramPacketSize;
};

#endif                                 /* struct_tag_kpJaLGptFN2J7DsdLKO21 */

#ifndef typedef_s_kpJaLGptFN2J7DsdLKO21_CONTR_T
#define typedef_s_kpJaLGptFN2J7DsdLKO21_CONTR_T

typedef struct tag_kpJaLGptFN2J7DsdLKO21 s_kpJaLGptFN2J7DsdLKO21_CONTR_T;

#endif                             /* typedef_s_kpJaLGptFN2J7DsdLKO21_CONTR_T */

#ifndef struct_tag_tVNDDbBfXx0nORXjehL0f
#define struct_tag_tVNDDbBfXx0nORXjehL0f

struct tag_tVNDDbBfXx0nORXjehL0f
{
  emxArray_uint8_T_CONTROL_F3_T *f1;
};

#endif                                 /* struct_tag_tVNDDbBfXx0nORXjehL0f */

#ifndef typedef_e_cell_wrap_CONTROL_F3_T
#define typedef_e_cell_wrap_CONTROL_F3_T

typedef struct tag_tVNDDbBfXx0nORXjehL0f e_cell_wrap_CONTROL_F3_T;

#endif                                 /* typedef_e_cell_wrap_CONTROL_F3_T */

#ifndef struct_emxArray_tag_tVNDDbBfXx0nORXjeh
#define struct_emxArray_tag_tVNDDbBfXx0nORXjeh

struct emxArray_tag_tVNDDbBfXx0nORXjeh
{
  e_cell_wrap_CONTROL_F3_T *data;
  int32_T *size;
  int32_T allocatedSize;
  int32_T numDimensions;
  boolean_T canFreeData;
};

#endif                              /* struct_emxArray_tag_tVNDDbBfXx0nORXjeh */

#ifndef typedef_emxArray_e_cell_wrap_CONTROL__T
#define typedef_emxArray_e_cell_wrap_CONTROL__T

typedef struct emxArray_tag_tVNDDbBfXx0nORXjeh emxArray_e_cell_wrap_CONTROL__T;

#endif                             /* typedef_emxArray_e_cell_wrap_CONTROL__T */

#ifndef struct_tag_nwNlNAh44luWuWarnUt9lF
#define struct_tag_nwNlNAh44luWuWarnUt9lF

struct tag_nwNlNAh44luWuWarnUt9lF
{
  emxArray_uint8_T_CONTROL_F3_T *f1;
};

#endif                                 /* struct_tag_nwNlNAh44luWuWarnUt9lF */

#ifndef typedef_f_cell_wrap_CONTROL_F3_T
#define typedef_f_cell_wrap_CONTROL_F3_T

typedef struct tag_nwNlNAh44luWuWarnUt9lF f_cell_wrap_CONTROL_F3_T;

#endif                                 /* typedef_f_cell_wrap_CONTROL_F3_T */

#ifndef struct_emxArray_tag_nwNlNAh44luWuWarnU
#define struct_emxArray_tag_nwNlNAh44luWuWarnU

struct emxArray_tag_nwNlNAh44luWuWarnU
{
  f_cell_wrap_CONTROL_F3_T data;
  int32_T size[2];
};

#endif                              /* struct_emxArray_tag_nwNlNAh44luWuWarnU */

#ifndef typedef_emxArray_f_cell_wrap_1x1_CONT_T
#define typedef_emxArray_f_cell_wrap_1x1_CONT_T

typedef struct emxArray_tag_nwNlNAh44luWuWarnU emxArray_f_cell_wrap_1x1_CONT_T;

#endif                             /* typedef_emxArray_f_cell_wrap_1x1_CONT_T */

/* Parameters (default storage) */
typedef struct P_CONTROL_F3_T_ P_CONTROL_F3_T;

/* Forward declaration for rtModel */
typedef struct tag_RTM_CONTROL_F3_T RT_MODEL_CONTROL_F3_T;

#endif                                 /* CONTROL_F3_types_h_ */
