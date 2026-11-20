/* polyspace-begin MISRA-C3:1.1 [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
/*
 * File: SsMon_FsL3.c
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

#include "SsMon_FsL3.h"
#include "SsMon_FsL3_private.h"

/* Block signals (default storage) */
#define SsMon_FsL3_START_SEC_VAR_NOINIT_UNSPECIFIED
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
B_SsMon_FsL3_T SsMon_FsL3_B;
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */

#define SsMon_FsL3_STOP_SEC_VAR_NOINIT_UNSPECIFIED
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Block states (default storage) */
#define SsMon_FsL3_START_SEC_VAR_NOINIT_UNSPECIFIED
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
DW_SsMon_FsL3_T SsMon_FsL3_DW;
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */

#define SsMon_FsL3_STOP_SEC_VAR_NOINIT_UNSPECIFIED
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S13>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S14>/timer_based'
     *
     * Block requirements for '<S14>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState_g04b,
        &SsMon_FsL3_B.timer_based, &SsMon_FsL3_DW.timer_based);

    /* End of SystemInitialize for SubSystem: '<S14>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S13>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S14>/timer_based'
     *
     * Block requirements for '<S14>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S14>/Enbld' incorporates:
     *  DataStoreRead: '<S14>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM,
        &SsMon_FsL3_B.OutportBufferForDeb_lko3, &SsMon_FsL3_B.Switch3_pmz4,
        &SsMon_FsL3_B.Switch1_nnqp, &SsMon_FsL3_B.OutportBufferForState_g04b,
        &SsMon_FsL3_B.timer_based, &SsMon_FsL3_DW.timer_based,
        &SsMon_FsL3_DW.Tmr_RAM);

    /* End of Outputs for SubSystem: '<S14>/timer_based' */

    /* DataStoreWrite: '<S14>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM = SsMon_FsL3_B.OutportBufferForState_g04b;

    /* SignalConversion generated from: '<S14>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb_lko3;

    /* SignalConversion generated from: '<S14>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1_nnqp;

    /* SignalConversion generated from: '<S14>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3_pmz4;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S80>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_klj2_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S81>/timer_based'
     *
     * Block requirements for '<S81>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState_cxdo,
        &SsMon_FsL3_B.timer_based_hofe, &SsMon_FsL3_DW.timer_based_hofe);

    /* End of SystemInitialize for SubSystem: '<S81>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S80>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_fazj(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S81>/timer_based'
     *
     * Block requirements for '<S81>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S81>/Enbld' incorporates:
     *  DataStoreRead: '<S81>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM_cpg1,
        &SsMon_FsL3_B.OutportBufferForDeb_blhm, &SsMon_FsL3_B.Switch3_mz13,
        &SsMon_FsL3_B.Switch1_aqzs, &SsMon_FsL3_B.OutportBufferForState_cxdo,
        &SsMon_FsL3_B.timer_based_hofe, &SsMon_FsL3_DW.timer_based_hofe,
        &SsMon_FsL3_DW.Tmr_RAM_cu5e);

    /* End of Outputs for SubSystem: '<S81>/timer_based' */

    /* DataStoreWrite: '<S81>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM_cpg1 = SsMon_FsL3_B.OutportBufferForState_cxdo;

    /* SignalConversion generated from: '<S81>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb_blhm;

    /* SignalConversion generated from: '<S81>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1_aqzs;

    /* SignalConversion generated from: '<S81>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3_mz13;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S147>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_bdk5_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S148>/timer_based'
     *
     * Block requirements for '<S148>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState_o2wo,
        &SsMon_FsL3_B.timer_based_pv3z, &SsMon_FsL3_DW.timer_based_pv3z);

    /* End of SystemInitialize for SubSystem: '<S148>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S147>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_mmpg(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S148>/timer_based'
     *
     * Block requirements for '<S148>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S148>/Enbld' incorporates:
     *  DataStoreRead: '<S148>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM_mwzu,
        &SsMon_FsL3_B.OutportBufferForDeb_eoc2, &SsMon_FsL3_B.Switch3_gfuz,
        &SsMon_FsL3_B.Switch1_c4hs, &SsMon_FsL3_B.OutportBufferForState_o2wo,
        &SsMon_FsL3_B.timer_based_pv3z, &SsMon_FsL3_DW.timer_based_pv3z,
        &SsMon_FsL3_DW.Tmr_RAM_idtm);

    /* End of Outputs for SubSystem: '<S148>/timer_based' */

    /* DataStoreWrite: '<S148>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM_mwzu = SsMon_FsL3_B.OutportBufferForState_o2wo;

    /* SignalConversion generated from: '<S148>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb_eoc2;

    /* SignalConversion generated from: '<S148>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1_c4hs;

    /* SignalConversion generated from: '<S148>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3_gfuz;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S215>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_gj3l_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S216>/timer_based'
     *
     * Block requirements for '<S216>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState_g3l1,
        &SsMon_FsL3_B.timer_based_j1vc, &SsMon_FsL3_DW.timer_based_j1vc);

    /* End of SystemInitialize for SubSystem: '<S216>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S215>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_nkkx(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S216>/timer_based'
     *
     * Block requirements for '<S216>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S216>/Enbld' incorporates:
     *  DataStoreRead: '<S216>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM_b2gu,
        &SsMon_FsL3_B.OutportBufferForDeb_ipcb, &SsMon_FsL3_B.Switch3_i554,
        &SsMon_FsL3_B.Switch1_aidq, &SsMon_FsL3_B.OutportBufferForState_g3l1,
        &SsMon_FsL3_B.timer_based_j1vc, &SsMon_FsL3_DW.timer_based_j1vc,
        &SsMon_FsL3_DW.Tmr_RAM_lkui);

    /* End of Outputs for SubSystem: '<S216>/timer_based' */

    /* DataStoreWrite: '<S216>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM_b2gu = SsMon_FsL3_B.OutportBufferForState_g3l1;

    /* SignalConversion generated from: '<S216>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb_ipcb;

    /* SignalConversion generated from: '<S216>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1_aidq;

    /* SignalConversion generated from: '<S216>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3_i554;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S281>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_l1dx_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S282>/timer_based'
     *
     * Block requirements for '<S282>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState_aflf,
        &SsMon_FsL3_B.timer_based_luok, &SsMon_FsL3_DW.timer_based_luok);

    /* End of SystemInitialize for SubSystem: '<S282>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S281>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_l4yq(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S282>/timer_based'
     *
     * Block requirements for '<S282>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S282>/Enbld' incorporates:
     *  DataStoreRead: '<S282>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM_clmf,
        &SsMon_FsL3_B.OutportBufferForDeb_oikj, &SsMon_FsL3_B.Switch3_jlyu,
        &SsMon_FsL3_B.Switch1_mkqv, &SsMon_FsL3_B.OutportBufferForState_aflf,
        &SsMon_FsL3_B.timer_based_luok, &SsMon_FsL3_DW.timer_based_luok,
        &SsMon_FsL3_DW.Tmr_RAM_gbaa);

    /* End of Outputs for SubSystem: '<S282>/timer_based' */

    /* DataStoreWrite: '<S282>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM_clmf = SsMon_FsL3_B.OutportBufferForState_aflf;

    /* SignalConversion generated from: '<S282>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb_oikj;

    /* SignalConversion generated from: '<S282>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1_mkqv;

    /* SignalConversion generated from: '<S282>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3_jlyu;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S349>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_lmtf_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S350>/timer_based'
     *
     * Block requirements for '<S350>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState_kssv,
        &SsMon_FsL3_B.timer_based_el35, &SsMon_FsL3_DW.timer_based_el35);

    /* End of SystemInitialize for SubSystem: '<S350>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S349>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_fnmx(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S350>/timer_based'
     *
     * Block requirements for '<S350>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S350>/Enbld' incorporates:
     *  DataStoreRead: '<S350>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM_nvic,
        &SsMon_FsL3_B.OutportBufferForDeb_eyde, &SsMon_FsL3_B.Switch3_ms53,
        &SsMon_FsL3_B.Switch1_g2be, &SsMon_FsL3_B.OutportBufferForState_kssv,
        &SsMon_FsL3_B.timer_based_el35, &SsMon_FsL3_DW.timer_based_el35,
        &SsMon_FsL3_DW.Tmr_RAM_i4gu);

    /* End of Outputs for SubSystem: '<S350>/timer_based' */

    /* DataStoreWrite: '<S350>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM_nvic = SsMon_FsL3_B.OutportBufferForState_kssv;

    /* SignalConversion generated from: '<S350>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb_eyde;

    /* SignalConversion generated from: '<S350>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1_g2be;

    /* SignalConversion generated from: '<S350>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3_ms53;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S415>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_p3zt_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S416>/timer_based'
     *
     * Block requirements for '<S416>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState_eqju,
        &SsMon_FsL3_B.timer_based_bvlq, &SsMon_FsL3_DW.timer_based_bvlq);

    /* End of SystemInitialize for SubSystem: '<S416>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S415>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_p2r1(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S416>/timer_based'
     *
     * Block requirements for '<S416>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S416>/Enbld' incorporates:
     *  DataStoreRead: '<S416>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM_gyjv,
        &SsMon_FsL3_B.OutportBufferForDeb_jayz, &SsMon_FsL3_B.Switch3_o3vk,
        &SsMon_FsL3_B.Switch1_mwed, &SsMon_FsL3_B.OutportBufferForState_eqju,
        &SsMon_FsL3_B.timer_based_bvlq, &SsMon_FsL3_DW.timer_based_bvlq,
        &SsMon_FsL3_DW.Tmr_RAM_hc5n);

    /* End of Outputs for SubSystem: '<S416>/timer_based' */

    /* DataStoreWrite: '<S416>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM_gyjv = SsMon_FsL3_B.OutportBufferForState_eqju;

    /* SignalConversion generated from: '<S416>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb_jayz;

    /* SignalConversion generated from: '<S416>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1_mwed;

    /* SignalConversion generated from: '<S416>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3_o3vk;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S483>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_fmne_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S484>/timer_based'
     *
     * Block requirements for '<S484>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState_l41b,
        &SsMon_FsL3_B.timer_based_mfmm, &SsMon_FsL3_DW.timer_based_mfmm);

    /* End of SystemInitialize for SubSystem: '<S484>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S483>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_ntwx(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* Outputs for Atomic SubSystem: '<S484>/timer_based'
     *
     * Block requirements for '<S484>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S484>/Enbld' incorporates:
     *  DataStoreRead: '<S484>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM_nv5o,
        &SsMon_FsL3_B.OutportBufferForDeb_pyla, &SsMon_FsL3_B.Switch3_dd2a,
        &SsMon_FsL3_B.Switch1_plhe, &SsMon_FsL3_B.OutportBufferForState_l41b,
        &SsMon_FsL3_B.timer_based_mfmm, &SsMon_FsL3_DW.timer_based_mfmm,
        &SsMon_FsL3_DW.Tmr_RAM_fjom);

    /* End of Outputs for SubSystem: '<S484>/timer_based' */

    /* DataStoreWrite: '<S484>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM_nv5o = SsMon_FsL3_B.OutportBufferForState_l41b;

    /* SignalConversion generated from: '<S484>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb_pyla;

    /* SignalConversion generated from: '<S484>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1_plhe;

    /* SignalConversion generated from: '<S484>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3_dd2a;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S549>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_bsye_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S550>/timer_based'
     *
     * Block requirements for '<S550>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL3_B.OutportBufferForState,
        &SsMon_FsL3_B.timer_based_ktpr, &SsMon_FsL3_DW.timer_based_ktpr);

    /* End of SystemInitialize for SubSystem: '<S550>/timer_based' */
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S549>/Simulink Function' */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL3_debouncer_isrl(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S550>/timer_based'
     *
     * Block requirements for '<S550>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S550>/Enbld' incorporates:
     *  DataStoreRead: '<S550>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL3_DW.State_RAM_pkrl,
        &SsMon_FsL3_B.OutportBufferForDeb, &SsMon_FsL3_B.Switch3,
        &SsMon_FsL3_B.Switch1, &SsMon_FsL3_B.OutportBufferForState,
        &SsMon_FsL3_B.timer_based_ktpr, &SsMon_FsL3_DW.timer_based_ktpr,
        &SsMon_FsL3_DW.Tmr_RAM_ifzm);

    /* End of Outputs for SubSystem: '<S550>/timer_based' */

    /* DataStoreWrite: '<S550>/Data Store Write' */
    SsMon_FsL3_DW.State_RAM_pkrl = SsMon_FsL3_B.OutportBufferForState;

    /* SignalConversion generated from: '<S550>/Deb' */
    *Deb = SsMon_FsL3_B.OutportBufferForDeb;

    /* SignalConversion generated from: '<S550>/MFOP' */
    *MFOP = SsMon_FsL3_B.Switch1;

    /* SignalConversion generated from: '<S550>/Tmr' */
    *Tmr = SsMon_FsL3_B.Switch3;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Model step function */

/* SwAddrMethod CODE for Runnable */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

void SsMon_FsL3_5ms(void)
{
    boolean_T rtb_Merge5;
    boolean_T rtb_AND2;
    boolean_T rtb_Merge4;
    boolean_T rtb_Merge3;
    boolean_T rtb_Merge2;
    boolean_T rtb_Merge1;
    boolean_T rtb_FunctionCaller_o1_p1n4;
    boolean_T rtb_FunctionCaller_o1_agz4;
    boolean_T rtb_FunctionCaller_o1_eqpe;
    boolean_T rtb_Merge6;
    real32_T rtb_FunctionCaller_o2_dvnc;
    real32_T rtb_FunctionCaller_o3_k3zq;
    real32_T rtb_FunctionCaller_o2_fcxq;
    real32_T rtb_FunctionCaller_o3_jjwf;
    real32_T rtb_FunctionCaller_o2;
    real32_T rtb_FunctionCaller_o3;
    real32_T rtb_FunctionCaller_o2_jzys;
    real32_T rtb_FunctionCaller_o2_ht3j;
    real32_T rtb_FunctionCaller_o3_azsn;
    real32_T rtb_FunctionCaller_o3_dhjv;
    real32_T rtb_FunctionCaller_o2_a2rc;
    real32_T rtb_FunctionCaller_o3_ehlr;
    real32_T rtb_FunctionCaller_o2_ljsh;
    real32_T rtb_FunctionCaller_o3_ms4w;
    real32_T rtb_FunctionCaller_o2_fmbk;
    real32_T rtb_FunctionCaller_o2_brk0;
    real32_T rtb_FunctionCaller_o3_argx;
    real32_T rtb_FunctionCaller_o3_lc4j;
    boolean_T rtb_FunctionCaller_o1;
    boolean_T rtb_FunctionCaller_o1_kqux;
    boolean_T rtb_FunctionCaller_o1_pcf5;
    boolean_T rtb_FunctionCaller_o1_niig;
    boolean_T rtb_FunctionCaller_o1_gld3;
    boolean_T SsMon_FsL3_Ss1NotAppliedSmt_tmp;
    uint8_T SsMon_FsL3_SsRstRq_tmp;
    SNSR_SSFBK_FSL3_STATE SsMon_FsL3_6soApplied_tmp;

    /* RelationalOperator: '<S11>/Relational Operator2' incorporates:
     *  Constant: '<S11>/Constant2'
     *  Inport: '<Root>/Snsr_SsFbk_FsL3'
     *  RelationalOperator: '<S11>/Relational Operator'
     *  RelationalOperator: '<S11>/Relational Operator1'
     *  RelationalOperator: '<S6>/Relational Operator'
     */
    SsMon_FsL3_6soApplied_tmp =
        Rte_IRead_SsMon_FsL3_5ms_Snsr_SsFbk_FsL3_Snsr_SsFbk_FsL3();
    *Rte_Pim_SsMon_FsL3_6soApplied() = (SNSR_SSFBK_FSL3_6SO == ((uint32_T)
        SsMon_FsL3_6soApplied_tmp));

    /* Logic: '<S11>/OR' incorporates:
     *  Constant: '<S11>/Constant'
     *  Constant: '<S11>/Constant1'
     *  RelationalOperator: '<S11>/Relational Operator'
     *  RelationalOperator: '<S11>/Relational Operator1'
     */
    *Rte_Pim_SsMon_FsL3_3psApplied() = ((SNSR_SSFBK_FSL3_3PSLO == ((uint32_T)
        SsMon_FsL3_6soApplied_tmp)) || (SNSR_SSFBK_FSL3_3PSUP == ((uint32_T)
        SsMon_FsL3_6soApplied_tmp)));

    /* Logic: '<S9>/OR' incorporates:
     *  Constant: '<S9>/Constant3'
     *  Inport: '<Root>/HvdcVoltMontr_FsL2_QualVolt'
     *  Logic: '<S9>/AND1'
     *  RelationalOperator: '<S9>/Relational Operator'
     */
    rtb_Merge5 = (((*Rte_Pim_SsMon_FsL3_6soApplied()) &&
                   (Rte_IRead_SsMon_FsL3_5ms_HvdcVoltMontr_FsL2_QualVolt_HvdcVoltMontr_FsL2_QualVolt
                    () <= Rte_CData_K_SsMon_FsL3_6soHwHvdcThr())) ||
                  (*Rte_Pim_SsMon_FsL3_3psApplied()));

    /* Logic: '<S9>/AND2' incorporates:
     *  Inport: '<Root>/SftyMgr_FsL3_3ps6soHw'
     *  Logic: '<S9>/AND'
     *  Logic: '<S9>/AND3'
     */
    rtb_Merge6 =
        Rte_IRead_SsMon_FsL3_5ms_SftyMgr_FsL3_3ps6soHw_SftyMgr_FsL3_3ps6soHw();
    rtb_AND2 = (rtb_Merge5 && rtb_Merge6);

    /* Logic: '<S2>/NOT1' */
    *Rte_Pim_SsMon_FsL3_Ss6NotReqPres() = !rtb_AND2;

    /* Logic: '<S2>/OR1' incorporates:
     *  Inport: '<Root>/SftyMgr_FsL3_3ps6soTqSw'
     *  Inport: '<Root>/SftyMgr_Fsl3_3psUp6soTqSw'
     */
    rtb_Merge4 =
        ((Rte_IRead_SsMon_FsL3_5ms_SftyMgr_FsL3_3ps6soTqSw_SftyMgr_FsL3_3ps6soTqSw
          ()) ||
         (Rte_IRead_SsMon_FsL3_5ms_SftyMgr_Fsl3_3psUp6soTqSw_SftyMgr_Fsl3_3psUp6soTqSw
          ()));

    /* Logic: '<S8>/AND1' incorporates:
     *  Inport: '<Root>/AcCurrMontr_FsL2_IrmsUnavail'
     *  Logic: '<S4>/NOT1'
     */
    rtb_Merge3 =
        Rte_IRead_SsMon_FsL3_5ms_AcCurrMontr_FsL2_IrmsUnavail_AcCurrMontr_FsL2_IrmsUnavail
        ();
    *Rte_Pim_SsMon_FsL3_3psTqSw() = (rtb_Merge3 && rtb_Merge4);

    /* Logic: '<S7>/AND' incorporates:
     *  Inport: '<Root>/InvSopt_FsL3_TestEnd'
     *  Inport: '<Root>/SftyMgr_FsL3_3psLo'
     *  Inport: '<Root>/SftyMgr_FsL3_3psUp'
     *  Logic: '<S10>/AND'
     *  Logic: '<S7>/NOT'
     *  Logic: '<S7>/OR1'
     *  Logic: '<S8>/AND'
     *  Logic: '<S9>/AND'
     *  Logic: '<S9>/AND3'
     */
    SsMon_FsL3_Ss1NotAppliedSmt_tmp =
        Rte_IRead_SsMon_FsL3_5ms_InvSopt_FsL3_TestEnd_InvSopt_FsL3_TestEnd();
    *Rte_Pim_SsMon_FsL3_Ss1NotAppliedSmt() =
        ((((*Rte_Pim_SsMon_FsL3_Ss6NotReqPres()) &&
           (!(*Rte_Pim_SsMon_FsL3_3psApplied()))) &&
          SsMon_FsL3_Ss1NotAppliedSmt_tmp) &&
         (((Rte_IRead_SsMon_FsL3_5ms_SftyMgr_FsL3_3psLo_SftyMgr_FsL3_3psLo()) ||
           (Rte_IRead_SsMon_FsL3_5ms_SftyMgr_FsL3_3psUp_SftyMgr_FsL3_3psUp())) ||
          (*Rte_Pim_SsMon_FsL3_3psTqSw())));

    /* S-Function (sfix_bitop): '<S5>/Bitwise AND' incorporates:
     *  Inport: '<Root>/DiagReset_FsL3_Rst'
     *  S-Function (sfix_bitop): '<S5>/Bitwise AND1'
     */
    SsMon_FsL3_SsRstRq_tmp =
        Rte_IRead_SsMon_FsL3_5ms_DiagReset_FsL3_Rst_DiagReset_FsL3_Rst();

    /* RelationalOperator: '<S5>/Relational Operator' incorporates:
     *  Constant: '<S5>/Constant'
     *  Constant: '<S5>/Constant10'
     *  Inport: '<Root>/DiagReset_FsL3_Rst'
     *  S-Function (sfix_bitop): '<S5>/Bitwise AND'
     */
/* polyspace-begin MISRA-C3:10.1 [Justified:Low] "Rationale of the suppression: Mathworks Issue, confirmed by Mathworks. Bitwise Operator Simulink Blocks generate the issue. No risk foreseen" */
    *Rte_Pim_SsMon_FsL3_SsRstRq() = ((((int32_T)SsMon_FsL3_SsRstRq_tmp) &
        ((int32_T)Rte_CData_K_SsMon_FsL3_SsRstCfg())) != 0);
/* polyspace-end MISRA-C3:10.1 */

    /* FunctionCaller: '<S147>/Function Caller' */
    SsMon_FsL3_debouncer_mmpg(Rte_CData_K_SsMon_FsL3_Ss1NotAppliedEnbld(),
        *Rte_Pim_SsMon_FsL3_Ss1NotAppliedSmt(), *Rte_Pim_SsMon_FsL3_SsRstRq(),
        ((real32_T)C_SsMon_FsL3_SchedPeriod),
        Rte_CData_K_SsMon_FsL3_Ss1NotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss1NotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss1NotAppliedLatched(),
        Rte_CData_K_SsMon_FsL3_Ss1NotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL3_Ss1NotAppliedJmpDwn(), &rtb_FunctionCaller_o1,
        &rtb_FunctionCaller_o2, &rtb_FunctionCaller_o3);

    /* Logic: '<S2>/OR' */
    *Rte_Pim_SsMon_FsL3_3ps6soApplied() = ((*Rte_Pim_SsMon_FsL3_3psApplied()) ||
        (*Rte_Pim_SsMon_FsL3_6soApplied()));

    /* Logic: '<S4>/AND' incorporates:
     *  Constant: '<S4>/Constant'
     *  Inport: '<Root>/DQTransform_FsL2_IrmsFilt'
     *  Logic: '<S4>/NOT1'
     *  RelationalOperator: '<S4>/Relational Operator'
     */
    *Rte_Pim_SsMon_FsL3_6soUnsafeTq() = (((*Rte_Pim_SsMon_FsL3_6soApplied()) &&
        (Rte_IRead_SsMon_FsL3_5ms_DQTransform_FsL2_IrmsFilt_DQTransform_FsL2_IrmsFilt
         () >= Rte_CData_K_SsMon_FsL3_6soIrmsMax())) && (!rtb_Merge3));

    /* Logic: '<S8>/AND' incorporates:
     *  Logic: '<S8>/NOT'
     *  Logic: '<S8>/OR'
     */
    rtb_Merge3 = (((rtb_Merge4 && (*Rte_Pim_SsMon_FsL3_Ss6NotReqPres())) && ((!(*
                      Rte_Pim_SsMon_FsL3_3ps6soApplied())) ||
                    (*Rte_Pim_SsMon_FsL3_6soUnsafeTq()))) &&
                  SsMon_FsL3_Ss1NotAppliedSmt_tmp);

    /* Logic: '<S8>/AND2' incorporates:
     *  Constant: '<S8>/Constant1'
     *  Logic: '<S8>/NOT1'
     *  Logic: '<S8>/OR1'
     */
    rtb_Merge2 = (((!rtb_Merge4) || (Rte_CData_K_SsMon_FsL3_Ss3BypRst())) &&
                  (*Rte_Pim_SsMon_FsL3_SsRstRq()));

    /* FunctionCaller: '<S215>/Function Caller' */
    SsMon_FsL3_debouncer_nkkx(Rte_CData_K_SsMon_FsL3_Ss3NotAppliedEnbld(),
        rtb_Merge3, rtb_Merge2, ((real32_T)C_SsMon_FsL3_SchedPeriod),
        Rte_CData_K_SsMon_FsL3_Ss3NotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss3NotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss3NotAppliedLatched(),
        Rte_CData_K_SsMon_FsL3_Ss3NotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL3_Ss3NotAppliedJmpDwn(),
        &rtb_FunctionCaller_o1_agz4, &rtb_FunctionCaller_o2_jzys,
        &rtb_FunctionCaller_o3_dhjv);

    /* Logic: '<S10>/AND' incorporates:
     *  Inport: '<Root>/Act_SsDrv_FsL3_6soUnsafeHv'
     *  Inport: '<Root>/SftyMgr_FsL3_3ps6soHvSw'
     *  Logic: '<S10>/NOT1'
     *  Logic: '<S10>/NOT2'
     *  Logic: '<S10>/NOT3'
     */
    rtb_Merge1 =
        Rte_IRead_SsMon_FsL3_5ms_SftyMgr_FsL3_3ps6soHvSw_SftyMgr_FsL3_3ps6soHvSw
        ();
    *Rte_Pim_SsMon_FsL3_Ss7NotAppliedSmt() = (((rtb_Merge1 &&
        (*Rte_Pim_SsMon_FsL3_Ss6NotReqPres())) &&
        SsMon_FsL3_Ss1NotAppliedSmt_tmp) &&
        ((!(*Rte_Pim_SsMon_FsL3_3ps6soApplied())) ||
         (Rte_IRead_SsMon_FsL3_5ms_Act_SsDrv_FsL3_6soUnsafeHv_Act_SsDrv_FsL3_6soUnsafeHv
          ())));

    /* Logic: '<S10>/NOT4' incorporates:
     *  Constant: '<S10>/Constant1'
     *  Logic: '<S10>/NOT3'
     *  Logic: '<S10>/NOT5'
     */
    rtb_Merge1 = (((!rtb_Merge1) || (Rte_CData_K_SsMon_FsL3_Ss7BypRst())) &&
                  (*Rte_Pim_SsMon_FsL3_SsRstRq()));

    /* FunctionCaller: '<S483>/Function Caller' */
    SsMon_FsL3_debouncer_ntwx(Rte_CData_K_SsMon_FsL3_Ss7NotAppliedEnbld(),
        *Rte_Pim_SsMon_FsL3_Ss7NotAppliedSmt(), rtb_Merge1, ((real32_T)
        C_SsMon_FsL3_SchedPeriod), Rte_CData_K_SsMon_FsL3_Ss7NotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss7NotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss7NotAppliedLatched(),
        Rte_CData_K_SsMon_FsL3_Ss7NotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL3_Ss7NotAppliedJmpDwn(),
        &rtb_FunctionCaller_o1_eqpe, &rtb_FunctionCaller_o2_fmbk,
        &rtb_FunctionCaller_o3_lc4j);

    /* Logic: '<S9>/AND' incorporates:
     *  Constant: '<S9>/Constant4'
     *  Inport: '<Root>/PlatInter_FsL2_HvdcVoltErrConf'
     *  Logic: '<S9>/NOT'
     *  Logic: '<S9>/OR1'
     *  Switch: '<S9>/Switch'
     */
    *Rte_Pim_SsMon_FsL3_Ss6NotAppliedSmt() = ((SsMon_FsL3_Ss1NotAppliedSmt_tmp &&
        rtb_Merge6) && ((!rtb_Merge5) || ((Rte_CData_K_SsMon_FsL3_6soHwHvdcErr())
        &&
        (Rte_IRead_SsMon_FsL3_5ms_PlatInter_FsL2_HvdcVoltErrConf_PlatInter_FsL2_HvdcVoltErrConf
         ()))));

    /* FunctionCaller: '<S349>/Function Caller' */
    SsMon_FsL3_debouncer_fnmx(Rte_CData_K_SsMon_FsL3_Ss6NotAppliedEnbld(),
        *Rte_Pim_SsMon_FsL3_Ss6NotAppliedSmt(), *Rte_Pim_SsMon_FsL3_SsRstRq(),
        ((real32_T)C_SsMon_FsL3_SchedPeriod),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedLatched(),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedJmpDwn(),
        &rtb_FunctionCaller_o1_p1n4, &rtb_FunctionCaller_o2_a2rc,
        &rtb_FunctionCaller_o3_ehlr);

    /* Logic: '<S9>/OR2' incorporates:
     *  Logic: '<S9>/AND3'
     */
    rtb_Merge5 = ((((*Rte_Pim_SsMon_FsL3_6soUnsafeTq()) && rtb_Merge6) &&
                   SsMon_FsL3_Ss1NotAppliedSmt_tmp) ||
                  rtb_FunctionCaller_o1_p1n4);

    /* FunctionCaller: '<S415>/Function Caller' */
    SsMon_FsL3_debouncer_p2r1(Rte_CData_K_SsMon_FsL3_Ss6NotAppliedConfEnbld(),
        rtb_Merge5, *Rte_Pim_SsMon_FsL3_SsRstRq(), ((real32_T)
        C_SsMon_FsL3_SchedPeriod),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedConfMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedConfDeMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedConfLatched(),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedConfJmpUp(),
        Rte_CData_K_SsMon_FsL3_Ss6NotAppliedConfJmpDwn(),
        &rtb_FunctionCaller_o1_kqux, &rtb_FunctionCaller_o2_ljsh,
        &rtb_FunctionCaller_o3_ms4w);

    /* RelationalOperator: '<S5>/Relational Operator1' incorporates:
     *  Constant: '<S5>/Constant1'
     *  Constant: '<S5>/Constant2'
     *  S-Function (sfix_bitop): '<S5>/Bitwise AND1'
     */
/* polyspace-begin MISRA-C3:10.1 [Justified:Low] "Rationale of the suppression: Mathworks Issue, confirmed by Mathworks. Bitwise Operator Simulink Blocks generate the issue. No risk foreseen" */
    *Rte_Pim_SsMon_FsL3_RstRq() = ((((int32_T)SsMon_FsL3_SsRstRq_tmp) &
        ((int32_T)Rte_CData_K_SsMon_FsL3_RstCfg())) != 0);
/* polyspace-end MISRA-C3:10.1 */

    /* FunctionCaller: '<S13>/Function Caller' */
    SsMon_FsL3_debouncer(Rte_CData_K_SsMon_FsL3_6soUnsafeTqEnbld(),
                         *Rte_Pim_SsMon_FsL3_6soUnsafeTq(),
                         *Rte_Pim_SsMon_FsL3_RstRq(), ((real32_T)
                          C_SsMon_FsL3_SchedPeriod),
                         Rte_CData_K_SsMon_FsL3_6soUnsafeTqMatThr(),
                         Rte_CData_K_SsMon_FsL3_6soUnsafeTqDeMatThr(),
                         Rte_CData_K_SsMon_FsL3_6soUnsafeTqLatched(),
                         Rte_CData_K_SsMon_FsL3_6soUnsafeTqJmpUp(),
                         Rte_CData_K_SsMon_FsL3_6soUnsafeTqJmpDwn(), &rtb_Merge5,
                         &rtb_FunctionCaller_o2_dvnc,
                         &rtb_FunctionCaller_o3_k3zq);

    /* DataTypeConversion: '<S4>/Data Type Conversion' */
    *Rte_Pim_SsMon_FsL3_6soUnsafeTqFlt() = rtb_Merge5;

    /* Logic: '<S8>/Logical Operator' */
    rtb_Merge3 = (rtb_Merge3 && rtb_FunctionCaller_o1_agz4);

    /* FunctionCaller: '<S281>/Function Caller' */
    SsMon_FsL3_debouncer_l4yq(Rte_CData_K_SsMon_FsL3_Ss3RetNotAppliedEnbld(),
        rtb_Merge3, rtb_Merge2, ((real32_T)C_SsMon_FsL3_SchedPeriod),
        Rte_CData_K_SsMon_FsL3_Ss3RetNotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss3RetNotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss3RetNotAppliedLatched(),
        Rte_CData_K_SsMon_FsL3_Ss3RetNotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL3_Ss3RetNotAppliedJmpDwn(),
        &rtb_FunctionCaller_o1_pcf5, &rtb_FunctionCaller_o2_ht3j,
        &rtb_FunctionCaller_o3_azsn);

    /* FunctionCaller: '<S549>/Function Caller' incorporates:
     *  Logic: '<S10>/NOT6'
     */
/* polyspace-begin CERT-C:EXP37-C [Justified] "No Risk.The arguments are properly defined for the function" */
    SsMon_FsL3_debouncer_isrl(Rte_CData_K_SsMon_FsL3_Ss7RetNotAppliedEnbld(), ((*
        Rte_Pim_SsMon_FsL3_Ss7NotAppliedSmt()) && rtb_FunctionCaller_o1_eqpe) ?
        1 : 0, rtb_Merge1, ((real32_T)C_SsMon_FsL3_SchedPeriod),
        Rte_CData_K_SsMon_FsL3_Ss7RetNotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss7RetNotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL3_Ss7RetNotAppliedLatched(),
        Rte_CData_K_SsMon_FsL3_Ss7RetNotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL3_Ss7RetNotAppliedJmpDwn(),
        &rtb_FunctionCaller_o1_niig, &rtb_FunctionCaller_o2_brk0,
        &rtb_FunctionCaller_o3_argx);
/* polyspace-end CERT-C:EXP37-C*/

    /* Logic: '<S6>/Logical Operator3' incorporates:
     *  Constant: '<S6>/Constant'
     *  Inport: '<Root>/INSSAMon_FsL3_SecInCntrl'
     *  Inport: '<Root>/INSSAMon_FsL3_SecTORq'
     *  Logic: '<S6>/OR1'
     *  RelationalOperator: '<S6>/Relational Operator'
     */
    rtb_Merge4 =
        ((((Rte_IRead_SsMon_FsL3_5ms_INSSAMon_FsL3_SecInCntrl_INSSAMon_FsL3_SecInCntrl
            ()) ||
           (Rte_IRead_SsMon_FsL3_5ms_INSSAMon_FsL3_SecTORq_INSSAMon_FsL3_SecTORq
            ())) && rtb_Merge4) && (((uint32_T)SsMon_FsL3_6soApplied_tmp) ==
          SNSR_SSFBK_FSL3_SNA));

    /* FunctionCaller: '<S80>/Function Caller' */
    SsMon_FsL3_debouncer_fazj(Rte_CData_K_SsMon_FsL3_SecTONotAppliedEnbld(),
        rtb_Merge4, *Rte_Pim_SsMon_FsL3_RstRq(), ((real32_T)
        C_SsMon_FsL3_SchedPeriod), Rte_CData_K_SsMon_FsL3_SecTONotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL3_SecToNotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL3_SecTONotAppliedLatched(),
        Rte_CData_K_SsMon_FsL3_SecTONotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL3_SecTONotAppliedJmpDwn(),
        &rtb_FunctionCaller_o1_gld3, &rtb_FunctionCaller_o2_fcxq,
        &rtb_FunctionCaller_o3_jjwf);

    /* If: '<S3>/If' incorporates:
     *  Constant: '<S3>/Constant'
     */
    if (Rte_CData_KB_SsMon_FsL3_Enable()) {
        /* Outputs for IfAction SubSystem: '<S3>/BypassEnabled' incorporates:
         *  ActionPort: '<S616>/Action Port'
         *
         * Block description for '<S3>/BypassEnabled':
         *  This block allows to individually bypass the outputs, when the global
         *  bypass calibration is activated.
         *
         * Block requirements for '<S3>/BypassEnabled':
         *  1. Polarion: eMCU-17264
         */
        /* Switch: '<S616>/Switch1' incorporates:
         *  Constant: '<S616>/Constant1'
         */
        if (Rte_CData_KB_SsMon_FsL3_Ss1NotAppliedFlt_E()) {
            /* Outport: '<Root>/SsMon_FsL3_Ss1NotAppliedFlt' incorporates:
             *  Constant: '<S616>/Constant2'
             */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss1NotAppliedFlt_SsMon_FsL3_Ss1NotAppliedFlt
                (Rte_CData_KB_SsMon_FsL3_Ss1NotAppliedFlt_V());
        } else {
            /* Outport: '<Root>/SsMon_FsL3_Ss1NotAppliedFlt' */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss1NotAppliedFlt_SsMon_FsL3_Ss1NotAppliedFlt
                (rtb_FunctionCaller_o1);
        }

        /* End of Switch: '<S616>/Switch1' */

        /* Switch: '<S616>/Switch2' incorporates:
         *  Constant: '<S616>/Constant3'
         */
        if (Rte_CData_KB_SsMon_FsL3_Ss3NotAppliedFlt_E()) {
            /* Outport: '<Root>/SsMon_FsL3_Ss3NotAppliedFlt' incorporates:
             *  Constant: '<S616>/Constant4'
             */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss3NotAppliedFlt_SsMon_FsL3_Ss3NotAppliedFlt
                (Rte_CData_KB_SsMon_FsL3_Ss3NotAppliedFlt_V());
        } else {
            /* Outport: '<Root>/SsMon_FsL3_Ss3NotAppliedFlt' */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss3NotAppliedFlt_SsMon_FsL3_Ss3NotAppliedFlt
                (rtb_FunctionCaller_o1_agz4);
        }

        /* End of Switch: '<S616>/Switch2' */

        /* Switch: '<S616>/Switch3' incorporates:
         *  Constant: '<S616>/Constant5'
         */
        if (Rte_CData_KB_SsMon_FsL3_Ss7NotAppliedFlt_E()) {
            /* Outport: '<Root>/SsMon_FsL3_Ss7NotAppliedFlt' incorporates:
             *  Constant: '<S616>/Constant6'
             */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss7NotAppliedFlt_SsMon_FsL3_Ss7NotAppliedFlt
                (Rte_CData_KB_SsMon_FsL3_Ss7NotAppliedFlt_V());
        } else {
            /* Outport: '<Root>/SsMon_FsL3_Ss7NotAppliedFlt' */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss7NotAppliedFlt_SsMon_FsL3_Ss7NotAppliedFlt
                (rtb_FunctionCaller_o1_eqpe);
        }

        /* End of Switch: '<S616>/Switch3' */

        /* Switch: '<S616>/Switch4' incorporates:
         *  Constant: '<S616>/Constant7'
         */
        if (Rte_CData_KB_SsMon_FsL3_Ss6NotAppliedFlt_E()) {
            /* Outport: '<Root>/SsMon_FsL3_Ss6NotAppliedFlt' incorporates:
             *  Constant: '<S616>/Constant8'
             */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss6NotAppliedFlt_SsMon_FsL3_Ss6NotAppliedFlt
                (Rte_CData_KB_SsMon_FsL3_Ss6NotAppliedFlt_V());
        } else {
            /* Outport: '<Root>/SsMon_FsL3_Ss6NotAppliedFlt' */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss6NotAppliedFlt_SsMon_FsL3_Ss6NotAppliedFlt
                (rtb_FunctionCaller_o1_p1n4);
        }

        /* End of Switch: '<S616>/Switch4' */

        /* Switch: '<S616>/Switch5' incorporates:
         *  Constant: '<S616>/Constant9'
         */
        if (Rte_CData_KB_SsMon_FsL3_Ss6NotAppliedFltConf_E()) {
            /* Outport: '<Root>/SsMon_FsL3_Ss6NotAppliedFltConf' incorporates:
             *  Constant: '<S616>/Constant10'
             */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss6NotAppliedFltConf_SsMon_FsL3_Ss6NotAppliedFltConf
                (Rte_CData_KB_SsMon_FsL3_Ss6NotAppliedFltConf_V());
        } else {
            /* Outport: '<Root>/SsMon_FsL3_Ss6NotAppliedFltConf' */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss6NotAppliedFltConf_SsMon_FsL3_Ss6NotAppliedFltConf
                (rtb_FunctionCaller_o1_kqux);
        }

        /* End of Switch: '<S616>/Switch5' */

        /* Switch: '<S616>/Switch6' incorporates:
         *  Constant: '<S616>/Constant11'
         */
        if (Rte_CData_KB_SsMon_FsL3_SsUnsafeFlt_E()) {
            /* Outport: '<Root>/SsMon_FsL3_SsUnsafeFlt' incorporates:
             *  Constant: '<S616>/Constant12'
             */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_SsUnsafeFlt_SsMon_FsL3_SsUnsafeFlt
                (Rte_CData_KB_SsMon_FsL3_SsUnsafeFlt_V());
        } else {
            /* Outport: '<Root>/SsMon_FsL3_SsUnsafeFlt' */
            Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_SsUnsafeFlt_SsMon_FsL3_SsUnsafeFlt
                (*Rte_Pim_SsMon_FsL3_6soUnsafeTqFlt());
        }

        /* End of Switch: '<S616>/Switch6' */

        /* Switch: '<S616>/Switch7' incorporates:
         *  Constant: '<S616>/Constant13'
         *  Constant: '<S616>/Constant14'
         */
        if (Rte_CData_KB_SsMon_FsL3_Ss6ReqPres_E()) {
            rtb_AND2 = Rte_CData_KB_SsMon_FsL3_Ss6ReqPres_V();
        }

        /* End of Switch: '<S616>/Switch7' */

        /* Switch: '<S616>/Switch8' incorporates:
         *  Constant: '<S616>/Constant15'
         *  Constant: '<S616>/Constant16'
         */
        if (Rte_CData_KB_SsMon_FsL3_Ss3RetNotAppliedFlt_E()) {
            rtb_FunctionCaller_o1_pcf5 =
                Rte_CData_KB_SsMon_FsL3_Ss3RetNotAppliedFlt_V();
        }

        /* End of Switch: '<S616>/Switch8' */

        /* Switch: '<S616>/Switch9' incorporates:
         *  Constant: '<S616>/Constant17'
         *  Constant: '<S616>/Constant18'
         */
        if (Rte_CData_KB_SsMon_FsL3_Ss7RetNotAppliedFlt_E()) {
            rtb_FunctionCaller_o1_niig =
                Rte_CData_KB_SsMon_FsL3_Ss7RetNotAppliedFlt_V();
        }

        /* End of Switch: '<S616>/Switch9' */

        /* Switch: '<S616>/Switch11' incorporates:
         *  Constant: '<S616>/Constant19'
         *  Constant: '<S616>/Constant20'
         */
        if (Rte_CData_KB_SsMon_FsL3_SecTONotAppliedFlt_E()) {
            rtb_FunctionCaller_o1_gld3 =
                Rte_CData_KB_SsMon_FsL3_SecTONotAppliedFlt_V();
        }

        /* End of Switch: '<S616>/Switch11' */
        /* End of Outputs for SubSystem: '<S3>/BypassEnabled' */
    } else {
        /* Outputs for IfAction SubSystem: '<S3>/BypassDisabled' incorporates:
         *  ActionPort: '<S615>/Action Port'
         *
         * Block description for '<S3>/BypassDisabled':
         *  This block propagates the outputs computed by the module when the
         *  global bypass calibration is deactivated.
         *
         * Block requirements for '<S3>/BypassDisabled':
         *  1. Polarion: eMCU-17266
         */
        /* Outport: '<Root>/SsMon_FsL3_Ss1NotAppliedFlt' incorporates:
         *  Inport: '<S615>/ssmon_fsl3_ss1notappliedflt'
         */
        Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss1NotAppliedFlt_SsMon_FsL3_Ss1NotAppliedFlt
            (rtb_FunctionCaller_o1);

        /* Outport: '<Root>/SsMon_FsL3_Ss3NotAppliedFlt' incorporates:
         *  Inport: '<S615>/ssmon_fsl3_ss3notappliedflt'
         */
        Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss3NotAppliedFlt_SsMon_FsL3_Ss3NotAppliedFlt
            (rtb_FunctionCaller_o1_agz4);

        /* Outport: '<Root>/SsMon_FsL3_Ss7NotAppliedFlt' incorporates:
         *  Inport: '<S615>/ssmon_fsl3_ss7notappliedflt'
         */
        Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss7NotAppliedFlt_SsMon_FsL3_Ss7NotAppliedFlt
            (rtb_FunctionCaller_o1_eqpe);

        /* Outport: '<Root>/SsMon_FsL3_Ss6NotAppliedFlt' incorporates:
         *  Inport: '<S615>/ssmon_fsl3_ss6notappliedflt'
         */
        Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss6NotAppliedFlt_SsMon_FsL3_Ss6NotAppliedFlt
            (rtb_FunctionCaller_o1_p1n4);

        /* Outport: '<Root>/SsMon_FsL3_Ss6NotAppliedFltConf' incorporates:
         *  Inport: '<S615>/ssmon_fsl3_ss6notappliedfltconf'
         */
        Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss6NotAppliedFltConf_SsMon_FsL3_Ss6NotAppliedFltConf
            (rtb_FunctionCaller_o1_kqux);

        /* Outport: '<Root>/SsMon_FsL3_SsUnsafeFlt' incorporates:
         *  Inport: '<S615>/ssmon_fsl3_ssunsafeflt'
         */
        Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_SsUnsafeFlt_SsMon_FsL3_SsUnsafeFlt(*
            Rte_Pim_SsMon_FsL3_6soUnsafeTqFlt());

        /* End of Outputs for SubSystem: '<S3>/BypassDisabled' */
    }

    /* End of If: '<S3>/If' */

    /* Outport: '<Root>/SsMon_FsL3_Ss6ReqPres' */
    Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss6ReqPres_SsMon_FsL3_Ss6ReqPres
        (rtb_AND2);

    /* Outport: '<Root>/SsMon_FsL3_Ss3RetNotAppliedFlt' */
    Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss3RetNotAppliedFlt_SsMon_FsL3_Ss3RetNotAppliedFlt
        (rtb_FunctionCaller_o1_pcf5);

    /* Outport: '<Root>/SsMon_FsL3_Ss7RetNotAppliedFlt' */
    Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_Ss7RetNotAppliedFlt_SsMon_FsL3_Ss7RetNotAppliedFlt
        (rtb_FunctionCaller_o1_niig);

    /* Outport: '<Root>/SsMon_FsL3_SecTONotAppliedFlt' */
    Rte_IWrite_SsMon_FsL3_5ms_SsMon_FsL3_SecTONotAppliedFlt_SsMon_FsL3_SecTONotAppliedFlt
        (rtb_FunctionCaller_o1_gld3);

    /* SignalConversion: '<S4>/Signal Copy1' */
    *Rte_Pim_SsMon_FsL3_6soUnsafeTqTmr() = rtb_FunctionCaller_o2_dvnc;

    /* SignalConversion: '<S4>/Signal Copy4' */
    *Rte_Pim_SsMon_FsL3_6soUnsafeTqMFOP() = rtb_FunctionCaller_o3_k3zq;

    /* SignalConversion: '<S6>/Signal Copy2' */
    *Rte_Pim_SsMon_FsL3_SecTONotAppliedTmr() = rtb_FunctionCaller_o2_fcxq;

    /* SignalConversion: '<S6>/Signal Copy3' */
    *Rte_Pim_SsMon_FsL3_SecTONotAppliedMFOP() = rtb_FunctionCaller_o3_jjwf;

    /* SignalConversion: '<S7>/Signal Copy1' */
    *Rte_Pim_SsMon_FsL3_Ss1NotAppliedTmr() = rtb_FunctionCaller_o2;

    /* SignalConversion: '<S7>/Signal Copy4' */
    *Rte_Pim_SsMon_FsL3_Ss1NotAppliedMFOP() = rtb_FunctionCaller_o3;

    /* SignalConversion: '<S8>/Signal Copy1' */
    *Rte_Pim_SsMon_FsL3_Ss3NotAppliedTmr() = rtb_FunctionCaller_o2_jzys;

    /* SignalConversion: '<S8>/Signal Copy2' */
    *Rte_Pim_SsMon_FsL3_Ss3RetNotAppliedTmr() = rtb_FunctionCaller_o2_ht3j;

    /* SignalConversion: '<S8>/Signal Copy3' */
    *Rte_Pim_SsMon_FsL3_Ss3RetNotAppliedMFOP() = rtb_FunctionCaller_o3_azsn;

    /* SignalConversion: '<S8>/Signal Copy4' */
    *Rte_Pim_SsMon_FsL3_Ss3NotAppliedMFOP() = rtb_FunctionCaller_o3_dhjv;

    /* SignalConversion: '<S9>/Signal Copy4' */
    *Rte_Pim_SsMon_FsL3_Ss6NotAppliedTmr() = rtb_FunctionCaller_o2_a2rc;

    /* SignalConversion: '<S9>/Signal Copy5' */
    *Rte_Pim_SsMon_FsL3_Ss6NotAppliedMFOP() = rtb_FunctionCaller_o3_ehlr;

    /* SignalConversion: '<S9>/Signal Copy6' */
    *Rte_Pim_SsMon_FsL3_Ss6NotAppliedConfTmr() = rtb_FunctionCaller_o2_ljsh;

    /* SignalConversion: '<S9>/Signal Copy7' */
    *Rte_Pim_SsMon_FsL3_Ss6NotAppliedConfMFOP() = rtb_FunctionCaller_o3_ms4w;

    /* SignalConversion: '<S10>/Signal Copy1' */
    *Rte_Pim_SsMon_FsL3_Ss7NotAppliedTmr() = rtb_FunctionCaller_o2_fmbk;

    /* SignalConversion: '<S10>/Signal Copy2' */
    *Rte_Pim_SsMon_FsL3_Ss7RetNotAppliedTmr() = rtb_FunctionCaller_o2_brk0;

    /* SignalConversion: '<S10>/Signal Copy3' */
    *Rte_Pim_SsMon_FsL3_Ss7RetNotAppliedMFOP() = rtb_FunctionCaller_o3_argx;

    /* SignalConversion: '<S10>/Signal Copy4' */
    *Rte_Pim_SsMon_FsL3_Ss7NotAppliedMFOP() = rtb_FunctionCaller_o3_lc4j;
}

#define SsMon_FsL3_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Model initialize function */

/* SwAddrMethod CODE for Runnable */
#define SsMon_FsL3_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL3_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

void SsMon_FsL3_Init(void)
{
    /* Registration code */

    /* block I/O */
    (void) memset(((void *) &SsMon_FsL3_B), 0,
                  sizeof(B_SsMon_FsL3_T));

    /* states (dwork) */
    (void) memset((void *)&SsMon_FsL3_DW, 0,
                  sizeof(DW_SsMon_FsL3_T));

    /* Start for DataStoreMemory: '<S13>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM = 5U;

    /* Start for DataStoreMemory: '<S80>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM_cpg1 = 5U;

    /* Start for DataStoreMemory: '<S147>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM_mwzu = 5U;

    /* Start for DataStoreMemory: '<S215>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM_b2gu = 5U;

    /* Start for DataStoreMemory: '<S281>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM_clmf = 5U;

    /* Start for DataStoreMemory: '<S349>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM_nvic = 5U;

    /* Start for DataStoreMemory: '<S415>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM_gyjv = 5U;

    /* Start for DataStoreMemory: '<S483>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM_nv5o = 5U;

    /* Start for DataStoreMemory: '<S549>/Data Store Memory' */
    SsMon_FsL3_DW.State_RAM_pkrl = 5U;

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S147>/Simulink Function' incorporates:
     *  SubSystem: '<S147>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S147>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S147>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_bdk5_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S147>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S215>/Simulink Function' incorporates:
     *  SubSystem: '<S215>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S215>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S215>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_gj3l_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S215>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S483>/Simulink Function' incorporates:
     *  SubSystem: '<S483>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S483>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S483>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_fmne_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S483>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S349>/Simulink Function' incorporates:
     *  SubSystem: '<S349>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S349>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S349>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_lmtf_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S349>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S415>/Simulink Function' incorporates:
     *  SubSystem: '<S415>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S415>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S415>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_p3zt_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S415>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S13>/Simulink Function' incorporates:
     *  SubSystem: '<S13>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S13>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S13>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S13>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S281>/Simulink Function' incorporates:
     *  SubSystem: '<S281>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S281>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S281>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_l1dx_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S281>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S549>/Simulink Function' incorporates:
     *  SubSystem: '<S549>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S549>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S549>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_bsye_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S549>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S80>/Simulink Function' incorporates:
     *  SubSystem: '<S80>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S80>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S80>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL3_debouncer_klj2_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S80>/Simulink Function' */
}

#define SsMon_FsL3_STOP_SEC_CODE
#include "SsMon_FsL3_MemMap.h"

/*
 * File trailer for generated code.
 *
 * [EOF]
 */

/* polyspace-end MISRA-C3:1.1 [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
