#ifndef modelo_simu_cap_host_h__
#define modelo_simu_cap_host_h__
#ifdef HOST_CAPI_BUILD
#include "rtw_capi.h"
#include "rtw_modelmap.h"

typedef struct {
  rtwCAPI_ModelMappingInfo mmi;
} modelo_simu_host_DataMapInfo_T;

#ifdef __cplusplus

extern "C"
{

#endif

  void modelo_simu_host_InitializeDataMapInfo(modelo_simu_host_DataMapInfo_T
    *dataMap, const char *path);

#ifdef __cplusplus

}

#endif
#endif                                 /* HOST_CAPI_BUILD */
#endif                                 /* modelo_simu_cap_host_h__ */

/* EOF: modelo_simu_capi_host.h */
