/* polyspace-begin MISRA-C3:1.1 [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
/*
 * File: SsMon_FsL3_private.h
 *
 * Code generated for Simulink model 'SsMon_FsL3'.
 *
 * Model version                  : 1.43
 * Simulink Coder version         : 9.2 (R2019b) 18-Jul-2019
 * C/C++ source code generated on : Wed Sep 30 13:58:09 2026
 *
 * Target selection: autosar.tlc
 * Embedded hardware selection: Intel->x86-32 (Windows32)
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. ROM efficiency
 *    3. RAM efficiency
 *    4. MISRA C:2012 guidelines
 *    5. Traceability
 *    6. Safety precaution
 *    7. Debugging
 *    8. Polyspace
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SsMon_FsL3_private_h_
#define RTW_HEADER_SsMon_FsL3_private_h_
#include "rtwtypes.h"
#include "SsMon_FsL3.h"

/* Includes for objects with custom storage classes. */
#include "autocode_schedule_period_defines.h"

/*
 * Check that imported macros with storage class "ImportedDefine" are defined
 */
#ifndef C_SsMon_FsL3_SchedPeriod
#error The variable for the parameter "C_SsMon_FsL3_SchedPeriod" is not defined
#endif

#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer(boolean_T Enbld, boolean_T Symptom, boolean_T
    Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_klj2_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_fazj(boolean_T Enbld, boolean_T Symptom,
    boolean_T Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T
    Latched, boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr,
    real32_T *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_bdk5_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_mmpg(boolean_T Enbld, boolean_T Symptom,
    boolean_T Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T
    Latched, boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr,
    real32_T *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_gj3l_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_nkkx(boolean_T Enbld, boolean_T Symptom,
    boolean_T Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T
    Latched, boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr,
    real32_T *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_l1dx_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_l4yq(boolean_T Enbld, boolean_T Symptom,
    boolean_T Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T
    Latched, boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr,
    real32_T *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_lmtf_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_fnmx(boolean_T Enbld, boolean_T Symptom,
    boolean_T Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T
    Latched, boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr,
    real32_T *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_p3zt_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_p2r1(boolean_T Enbld, boolean_T Symptom,
    boolean_T Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T
    Latched, boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr,
    real32_T *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_fmne_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_ntwx(boolean_T Enbld, boolean_T Symptom,
    boolean_T Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T
    Latched, boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr,
    real32_T *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_bsye_Init(void);

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

extern void SsMon_FsL3_debouncer_isrl(boolean_T Enbld, boolean_T Symptom,
    boolean_T Rst, real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T
    Latched, boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr,
    real32_T *MFOP);

#define SsMon_FsL3_STOP_SEC_CODE
#include "SsMon_FsL3_MemMap.h"
#endif                                 /* RTW_HEADER_SsMon_FsL3_private_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */

/* polyspace-end MISRA-C3:1.1 [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
