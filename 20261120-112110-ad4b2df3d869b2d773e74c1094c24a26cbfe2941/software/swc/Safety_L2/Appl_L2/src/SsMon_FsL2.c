/* polyspace-begin MISRA-C3:1.1 [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
/*
 * File: SsMon_FsL2.c
 *
 * Code generated for Simulink model 'SsMon_FsL2'.
 *
 * Model version                  : 1.31
 * Simulink Coder version         : 9.2 (R2019b) 18-Jul-2019
 * C/C++ source code generated on : Wed Sep 30 13:42:37 2026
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

#include "SsMon_FsL2.h"
#include "SsMon_FsL2_private.h"

/* Block signals (default storage) */
#define SsMon_FsL2_START_SEC_VAR_NOINIT_UNSPECIFIED
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
B_SsMon_FsL2_T SsMon_FsL2_B;
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */

#define SsMon_FsL2_STOP_SEC_VAR_NOINIT_UNSPECIFIED
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Block states (default storage) */
#define SsMon_FsL2_START_SEC_VAR_NOINIT_UNSPECIFIED
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
DW_SsMon_FsL2_T SsMon_FsL2_DW;
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */

#define SsMon_FsL2_STOP_SEC_VAR_NOINIT_UNSPECIFIED
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S18>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S19>/timer_based'
     *
     * Block requirements for '<S19>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL2_B.OutportBufferForState_fnnb,
        &SsMon_FsL2_B.timer_based, &SsMon_FsL2_DW.timer_based);

    /* End of SystemInitialize for SubSystem: '<S19>/timer_based' */
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S18>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S19>/timer_based'
     *
     * Block requirements for '<S19>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S19>/Enbld' incorporates:
     *  DataStoreRead: '<S19>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL2_DW.State_RAM,
        &SsMon_FsL2_B.OutportBufferForDeb_owrk, &SsMon_FsL2_B.Switch3_gz2d,
        &SsMon_FsL2_B.Switch1_ed0w, &SsMon_FsL2_B.OutportBufferForState_fnnb,
        &SsMon_FsL2_B.timer_based, &SsMon_FsL2_DW.timer_based,
        &SsMon_FsL2_DW.Tmr_RAM);

    /* End of Outputs for SubSystem: '<S19>/timer_based' */

    /* DataStoreWrite: '<S19>/Data Store Write' */
    SsMon_FsL2_DW.State_RAM = SsMon_FsL2_B.OutportBufferForState_fnnb;

    /* SignalConversion generated from: '<S19>/Deb' */
    *Deb = SsMon_FsL2_B.OutportBufferForDeb_owrk;

    /* SignalConversion generated from: '<S19>/MFOP' */
    *MFOP = SsMon_FsL2_B.Switch1_ed0w;

    /* SignalConversion generated from: '<S19>/Tmr' */
    *Tmr = SsMon_FsL2_B.Switch3_gz2d;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S84>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_bmjn_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S85>/timer_based'
     *
     * Block requirements for '<S85>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL2_B.OutportBufferForState_amcr,
        &SsMon_FsL2_B.timer_based_msji, &SsMon_FsL2_DW.timer_based_msji);

    /* End of SystemInitialize for SubSystem: '<S85>/timer_based' */
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S84>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_geww(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S85>/timer_based'
     *
     * Block requirements for '<S85>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S85>/Enbld' incorporates:
     *  DataStoreRead: '<S85>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL2_DW.State_RAM_mpnq,
        &SsMon_FsL2_B.OutportBufferForDeb_mt2l, &SsMon_FsL2_B.Switch3_kgrh,
        &SsMon_FsL2_B.Switch1_bfum, &SsMon_FsL2_B.OutportBufferForState_amcr,
        &SsMon_FsL2_B.timer_based_msji, &SsMon_FsL2_DW.timer_based_msji,
        &SsMon_FsL2_DW.Tmr_RAM_mvw2);

    /* End of Outputs for SubSystem: '<S85>/timer_based' */

    /* DataStoreWrite: '<S85>/Data Store Write' */
    SsMon_FsL2_DW.State_RAM_mpnq = SsMon_FsL2_B.OutportBufferForState_amcr;

    /* SignalConversion generated from: '<S85>/Deb' */
    *Deb = SsMon_FsL2_B.OutportBufferForDeb_mt2l;

    /* SignalConversion generated from: '<S85>/MFOP' */
    *MFOP = SsMon_FsL2_B.Switch1_bfum;

    /* SignalConversion generated from: '<S85>/Tmr' */
    *Tmr = SsMon_FsL2_B.Switch3_kgrh;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S153>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_m0gd_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S154>/timer_based'
     *
     * Block requirements for '<S154>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL2_B.OutportBufferForState_fcaa,
        &SsMon_FsL2_B.timer_based_lgb5, &SsMon_FsL2_DW.timer_based_lgb5);

    /* End of SystemInitialize for SubSystem: '<S154>/timer_based' */
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S153>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_kg2i(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S154>/timer_based'
     *
     * Block requirements for '<S154>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S154>/Enbld' incorporates:
     *  DataStoreRead: '<S154>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL2_DW.State_RAM_h44k,
        &SsMon_FsL2_B.OutportBufferForDeb_pazj, &SsMon_FsL2_B.Switch3_k1k2,
        &SsMon_FsL2_B.Switch1_dcu0, &SsMon_FsL2_B.OutportBufferForState_fcaa,
        &SsMon_FsL2_B.timer_based_lgb5, &SsMon_FsL2_DW.timer_based_lgb5,
        &SsMon_FsL2_DW.Tmr_RAM_jqou);

    /* End of Outputs for SubSystem: '<S154>/timer_based' */

    /* DataStoreWrite: '<S154>/Data Store Write' */
    SsMon_FsL2_DW.State_RAM_h44k = SsMon_FsL2_B.OutportBufferForState_fcaa;

    /* SignalConversion generated from: '<S154>/Deb' */
    *Deb = SsMon_FsL2_B.OutportBufferForDeb_pazj;

    /* SignalConversion generated from: '<S154>/MFOP' */
    *MFOP = SsMon_FsL2_B.Switch1_dcu0;

    /* SignalConversion generated from: '<S154>/Tmr' */
    *Tmr = SsMon_FsL2_B.Switch3_k1k2;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for atomic system: '<S9>/bitfield_build_16bits_fs1' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC18, GUIDELINE:SC15 [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_bitfield_build_16bits_fs1(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC18, GUIDELINE:SC15 [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    uint16_T tmp;
    uint16_T tmp_0;
    uint16_T tmp_1;
    uint16_T tmp_2;
    uint16_T tmp_3;
    uint16_T tmp_4;
    uint16_T tmp_5;
    uint16_T tmp_6;
    uint16_T tmp_7;
    uint16_T tmp_8;
    uint16_T tmp_9;

    /* Switch: '<S222>/Switch1' incorporates:
     *  Constant: '<S222>/Constant2'
     *  Constant: '<S222>/Constant3'
     *  Inport: '<Root>/ActualPerm_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_ActualPerm_FsL2_Ss3Expect_ActualPerm_FsL2_Ss3Expect
            ()) {
        tmp = 2U;
    } else {
        tmp = 0U;
    }

    /* End of Switch: '<S222>/Switch1' */

    /* Switch: '<S222>/Switch2' incorporates:
     *  Constant: '<S222>/Constant4'
     *  Constant: '<S222>/Constant5'
     *  Inport: '<Root>/L1L2Torq_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_L1L2Torq_FsL2_Ss3Expect_L1L2Torq_FsL2_Ss3Expect
            ()) {
        tmp_0 = 4U;
    } else {
        tmp_0 = 0U;
    }

    /* End of Switch: '<S222>/Switch2' */

    /* Switch: '<S222>/Switch3' incorporates:
     *  Constant: '<S222>/Constant6'
     *  Constant: '<S222>/Constant7'
     *  Inport: '<Root>/Psol_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_Psol_FsL2_Ss3Expect_Psol_FsL2_Ss3Expect()) {
        tmp_1 = 8U;
    } else {
        tmp_1 = 0U;
    }

    /* End of Switch: '<S222>/Switch3' */

    /* Switch: '<S222>/Switch4' incorporates:
     *  Constant: '<S222>/Constant8'
     *  Constant: '<S222>/Constant9'
     *  Inport: '<Root>/ActualPermSpd_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_ActualPermSpd_FsL2_Ss3Expect_ActualPermSpd_FsL2_Ss3Expect
            ()) {
        tmp_2 = 16U;
    } else {
        tmp_2 = 0U;
    }

    /* End of Switch: '<S222>/Switch4' */

    /* Switch: '<S222>/Switch5' incorporates:
     *  Constant: '<S222>/Constant10'
     *  Constant: '<S222>/Constant11'
     *  Inport: '<Root>/TcuMon_FsL2_L1Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_TcuMon_FsL2_L1Ss3Expect_TcuMon_FsL2_L1Ss3Expect
            ()) {
        tmp_3 = 32U;
    } else {
        tmp_3 = 0U;
    }

    /* End of Switch: '<S222>/Switch5' */

    /* Switch: '<S222>/Switch6' incorporates:
     *  Constant: '<S222>/Constant12'
     *  Constant: '<S222>/Constant13'
     *  Inport: '<Root>/TcuMon_FsL2_L2Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_TcuMon_FsL2_L2Ss3Expect_TcuMon_FsL2_L2Ss3Expect
            ()) {
        tmp_4 = 64U;
    } else {
        tmp_4 = 0U;
    }

    /* End of Switch: '<S222>/Switch6' */

    /* Switch: '<S222>/Switch7' incorporates:
     *  Constant: '<S222>/Constant14'
     *  Constant: '<S222>/Constant15'
     *  Inport: '<Root>/Snsrless_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_Snsrless_FsL2_Ss3Expect_Snsrless_FsL2_Ss3Expect
            ()) {
        tmp_5 = 128U;
    } else {
        tmp_5 = 0U;
    }

    /* End of Switch: '<S222>/Switch7' */

    /* Switch: '<S222>/Switch8' incorporates:
     *  Constant: '<S222>/Constant16'
     *  Constant: '<S222>/Constant17'
     *  Inport: '<Root>/HiAutoDrv_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_HiAutoDrv_FsL2_Ss3Expect_HiAutoDrv_FsL2_Ss3Expect
            ()) {
        tmp_6 = 256U;
    } else {
        tmp_6 = 0U;
    }

    /* End of Switch: '<S222>/Switch8' */

    /* Switch: '<S222>/Switch9' incorporates:
     *  Constant: '<S222>/Constant24'
     *  Constant: '<S222>/Constant25'
     *  Inport: '<Root>/OvrSpdMon_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_OvrSpdMon_FsL2_Ss3Expect_OvrSpdMon_FsL2_Ss3Expect
            ()) {
        tmp_7 = 512U;
    } else {
        tmp_7 = 0U;
    }

    /* End of Switch: '<S222>/Switch9' */

    /* Switch: '<S222>/Switch10' incorporates:
     *  Constant: '<S222>/Constant26'
     *  Constant: '<S222>/Constant27'
     *  Inport: '<Root>/AngMonPlus_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_AngMonPlus_FsL2_Ss3Expect_AngMonPlus_FsL2_Ss3Expect
            ()) {
        tmp_8 = 1024U;
    } else {
        tmp_8 = 0U;
    }

    /* End of Switch: '<S222>/Switch10' */

    /* Switch: '<S222>/Switch11' incorporates:
     *  Constant: '<S222>/Constant28'
     *  Constant: '<S222>/Constant29'
     *  Inport: '<Root>/LdmMontr_FsL2_Ss3Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_LdmMontr_FsL2_Ss3Expect_LdmMontr_FsL2_Ss3Expect
            ()) {
        tmp_9 = 2048U;
    } else {
        tmp_9 = 0U;
    }

    /* End of Switch: '<S222>/Switch11' */

    /* Sum: '<S222>/Add' incorporates:
     *  Inport: '<Root>/PlatInter_FsL2_Ss3Expect'
     *  Switch: '<S222>/Switch'
     */
    SsMon_FsL2_B.Add = (uint16_T)(((((((((((((uint32_T)
        (Rte_IRead_SsMon_FsL2_5ms_PlatInter_FsL2_Ss3Expect_PlatInter_FsL2_Ss3Expect
         () ? 1U : 0U)) + ((uint32_T)tmp)) + ((uint32_T)tmp_0)) + ((uint32_T)
        tmp_1)) + ((uint32_T)tmp_2)) + ((uint32_T)tmp_3)) + ((uint32_T)tmp_4)) +
        ((uint32_T)tmp_5)) + ((uint32_T)tmp_6)) + ((uint32_T)tmp_7)) +
        ((uint32_T)tmp_8)) + ((uint32_T)tmp_9));
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S226>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_b03r_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S227>/timer_based'
     *
     * Block requirements for '<S227>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL2_B.OutportBufferForState_ijrc,
        &SsMon_FsL2_B.timer_based_fse2, &SsMon_FsL2_DW.timer_based_fse2);

    /* End of SystemInitialize for SubSystem: '<S227>/timer_based' */
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S226>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_bnun(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S227>/timer_based'
     *
     * Block requirements for '<S227>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S227>/Enbld' incorporates:
     *  DataStoreRead: '<S227>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL2_DW.State_RAM_j5zw,
        &SsMon_FsL2_B.OutportBufferForDeb_d0pa, &SsMon_FsL2_B.Switch3_m1kv,
        &SsMon_FsL2_B.Switch1_itwb, &SsMon_FsL2_B.OutportBufferForState_ijrc,
        &SsMon_FsL2_B.timer_based_fse2, &SsMon_FsL2_DW.timer_based_fse2,
        &SsMon_FsL2_DW.Tmr_RAM_ha3j);

    /* End of Outputs for SubSystem: '<S227>/timer_based' */

    /* DataStoreWrite: '<S227>/Data Store Write' */
    SsMon_FsL2_DW.State_RAM_j5zw = SsMon_FsL2_B.OutportBufferForState_ijrc;

    /* SignalConversion generated from: '<S227>/Deb' */
    *Deb = SsMon_FsL2_B.OutportBufferForDeb_d0pa;

    /* SignalConversion generated from: '<S227>/MFOP' */
    *MFOP = SsMon_FsL2_B.Switch1_itwb;

    /* SignalConversion generated from: '<S227>/Tmr' */
    *Tmr = SsMon_FsL2_B.Switch3_m1kv;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S292>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_ovsb_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S293>/timer_based'
     *
     * Block requirements for '<S293>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL2_B.OutportBufferForState_jhwq,
        &SsMon_FsL2_B.timer_based_k4ln, &SsMon_FsL2_DW.timer_based_k4ln);

    /* End of SystemInitialize for SubSystem: '<S293>/timer_based' */
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S292>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_fbjz(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S293>/timer_based'
     *
     * Block requirements for '<S293>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S293>/Enbld' incorporates:
     *  DataStoreRead: '<S293>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL2_DW.State_RAM_g4gu,
        &SsMon_FsL2_B.OutportBufferForDeb_iozw, &SsMon_FsL2_B.Switch3_kk2p,
        &SsMon_FsL2_B.Switch1_lhvm, &SsMon_FsL2_B.OutportBufferForState_jhwq,
        &SsMon_FsL2_B.timer_based_k4ln, &SsMon_FsL2_DW.timer_based_k4ln,
        &SsMon_FsL2_DW.Tmr_RAM_nd3w);

    /* End of Outputs for SubSystem: '<S293>/timer_based' */

    /* DataStoreWrite: '<S293>/Data Store Write' */
    SsMon_FsL2_DW.State_RAM_g4gu = SsMon_FsL2_B.OutportBufferForState_jhwq;

    /* SignalConversion generated from: '<S293>/Deb' */
    *Deb = SsMon_FsL2_B.OutportBufferForDeb_iozw;

    /* SignalConversion generated from: '<S293>/MFOP' */
    *MFOP = SsMon_FsL2_B.Switch1_lhvm;

    /* SignalConversion generated from: '<S293>/Tmr' */
    *Tmr = SsMon_FsL2_B.Switch3_kk2p;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S358>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_nnf4_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S359>/timer_based'
     *
     * Block requirements for '<S359>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL2_B.OutportBufferForState_llfc,
        &SsMon_FsL2_B.timer_based_gdlk, &SsMon_FsL2_DW.timer_based_gdlk);

    /* End of SystemInitialize for SubSystem: '<S359>/timer_based' */
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S358>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_cmuc(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S359>/timer_based'
     *
     * Block requirements for '<S359>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S359>/Enbld' incorporates:
     *  DataStoreRead: '<S359>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL2_DW.State_RAM_faqw,
        &SsMon_FsL2_B.OutportBufferForDeb_fkxp, &SsMon_FsL2_B.Switch3_ksq0,
        &SsMon_FsL2_B.Switch1_ntdm, &SsMon_FsL2_B.OutportBufferForState_llfc,
        &SsMon_FsL2_B.timer_based_gdlk, &SsMon_FsL2_DW.timer_based_gdlk,
        &SsMon_FsL2_DW.Tmr_RAM_g3gu);

    /* End of Outputs for SubSystem: '<S359>/timer_based' */

    /* DataStoreWrite: '<S359>/Data Store Write' */
    SsMon_FsL2_DW.State_RAM_faqw = SsMon_FsL2_B.OutportBufferForState_llfc;

    /* SignalConversion generated from: '<S359>/Deb' */
    *Deb = SsMon_FsL2_B.OutportBufferForDeb_fkxp;

    /* SignalConversion generated from: '<S359>/MFOP' */
    *MFOP = SsMon_FsL2_B.Switch1_ntdm;

    /* SignalConversion generated from: '<S359>/Tmr' */
    *Tmr = SsMon_FsL2_B.Switch3_ksq0;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for atomic system: '<S10>/bitfield_build_8bits_fs1' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_bitfield_build_8bits_fs1_gn1m(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    uint8_T tmp;

    /* Switch: '<S425>/Switch1' incorporates:
     *  Constant: '<S425>/Constant2'
     *  Constant: '<S425>/Constant3'
     *  Inport: '<Root>/HvilMon_FsL2_Ss7Expect'
     */
    if (Rte_IRead_SsMon_FsL2_5ms_HvilMon_FsL2_Ss7Expect_HvilMon_FsL2_Ss7Expect())
    {
        tmp = 2U;
    } else {
        tmp = 0U;
    }

    /* End of Switch: '<S425>/Switch1' */

    /* Sum: '<S425>/Add' incorporates:
     *  Inport: '<Root>/ComFail_FsL2_Ss7Expect'
     *  Switch: '<S425>/Switch'
     */
    SsMon_FsL2_B.Add_fbfh = (uint8_T)(((uint32_T)
        (Rte_IRead_SsMon_FsL2_5ms_ComFail_FsL2_Ss7Expect_ComFail_FsL2_Ss7Expect()
         ? 1U : 0U)) + ((uint32_T)tmp));
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for Simulink Function: '<S427>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_hlof_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* SystemInitialize for Atomic SubSystem: '<S428>/timer_based'
     *
     * Block requirements for '<S428>/timer_based':
     *  1. Polarion: MYMM-242123
     */
    timer_based_debouncer_fs_Init(&SsMon_FsL2_B.OutportBufferForState,
        &SsMon_FsL2_B.timer_based_e552, &SsMon_FsL2_DW.timer_based_e552);

    /* End of SystemInitialize for SubSystem: '<S428>/timer_based' */
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for Simulink Function: '<S427>/Simulink Function' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_debouncer_l0al(boolean_T Enbld, boolean_T Symptom, boolean_T Rst,
    real32_T Clk, real32_T MatThr, real32_T DeMatThr, boolean_T Latched,
    boolean_T JmpUp, boolean_T JmpDwn, boolean_T *Deb, real32_T *Tmr, real32_T
    *MFOP)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, GUIDELINE:SC07, CERT-C:DCL00-C */
{
    /* Outputs for Atomic SubSystem: '<S428>/timer_based'
     *
     * Block requirements for '<S428>/timer_based':
     *  1. Polarion: MYMM-242123
     */

    /* SignalConversion generated from: '<S428>/Enbld' incorporates:
     *  DataStoreRead: '<S428>/Data Store Read'
     */
    timer_based_debouncer_fs(Enbld, Symptom, Rst, Clk, MatThr, DeMatThr, Latched,
        JmpUp, JmpDwn, SsMon_FsL2_DW.State_RAM_nqiq,
        &SsMon_FsL2_B.OutportBufferForDeb, &SsMon_FsL2_B.Switch3,
        &SsMon_FsL2_B.Switch1, &SsMon_FsL2_B.OutportBufferForState,
        &SsMon_FsL2_B.timer_based_e552, &SsMon_FsL2_DW.timer_based_e552,
        &SsMon_FsL2_DW.Tmr_RAM_g1jf);

    /* End of Outputs for SubSystem: '<S428>/timer_based' */

    /* DataStoreWrite: '<S428>/Data Store Write' */
    SsMon_FsL2_DW.State_RAM_nqiq = SsMon_FsL2_B.OutportBufferForState;

    /* SignalConversion generated from: '<S428>/Deb' */
    *Deb = SsMon_FsL2_B.OutportBufferForDeb;

    /* SignalConversion generated from: '<S428>/MFOP' */
    *MFOP = SsMon_FsL2_B.Switch1;

    /* SignalConversion generated from: '<S428>/Tmr' */
    *Tmr = SsMon_FsL2_B.Switch3;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for atomic system: '<S11>/bitfield_build_16bits_fs1' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, CERT-C:DCL23-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_bitfield_build_16bits_fs1_hi25(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C, CERT-C:DCL23-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    uint16_T tmp;
    uint16_T tmp_0;

    /* Switch: '<S493>/Switch2' incorporates:
     *  Constant: '<S493>/Constant4'
     *  Constant: '<S493>/Constant5'
     */
    if (*Rte_Pim_SsMon_FsL2_SsArbSs3Expect()) {
        tmp = 4U;
    } else {
        tmp = 0U;
    }

    /* End of Switch: '<S493>/Switch2' */

    /* Switch: '<S493>/Switch6' incorporates:
     *  Constant: '<S493>/Constant12'
     *  Constant: '<S493>/Constant13'
     */
    if (SsMon_FsL2_B.Merge) {
        tmp_0 = 64U;
    } else {
        tmp_0 = 0U;
    }

    /* End of Switch: '<S493>/Switch6' */

    /* Sum: '<S493>/Add' incorporates:
     *  Switch: '<S493>/Switch'
     */
    SsMon_FsL2_B.Add = (uint16_T)((((uint32_T)(SsMon_FsL2_B.Merge_jwgz ? 1U : 0U))
        + ((uint32_T)tmp)) + ((uint32_T)tmp_0));
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for atomic system: '<S11>/sr_flipflop_fs' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_sr_flipflop_fs_lj2n_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* InitializeConditions for Delay: '<S494>/Delay' */
    SsMon_FsL2_DW.icLoad_n0yq = 1U;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for atomic system: '<S11>/sr_flipflop_fs' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_sr_flipflop_fs_gx35(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* Delay: '<S494>/Delay' */
    SsMon_FsL2_DW.Delay_DSTATE_hj03 = ((((int32_T)SsMon_FsL2_DW.icLoad_n0yq) ==
        0) && (SsMon_FsL2_DW.Delay_DSTATE_hj03));

    /* If: '<S494>/If' incorporates:
     *  Delay: '<S494>/Delay'
     *  Inport: '<S496>/In'
     *  Inport: '<S497>/In'
     *  Inport: '<S498>/In'
     *  Logic: '<S494>/Logical Operator1'
     */
    if (*Rte_Pim_SsMon_FsL2_SsRstRq()) {
        /* Outputs for IfAction SubSystem: '<S494>/Case_u1' incorporates:
         *  ActionPort: '<S497>/Action Port'
         *
         * Block requirements for '<S494>/Case_u1':
         *  1. Polarion: MYMM-336016
         */
        SsMon_FsL2_B.Merge_jwgz = !(*Rte_Pim_SsMon_FsL2_SsRstRq());

        /* End of Outputs for SubSystem: '<S494>/Case_u1' */
    } else {
        /* Outputs for IfAction SubSystem: '<S494>/Case_else' incorporates:
         *  ActionPort: '<S496>/Action Port'
         *
         * Block requirements for '<S494>/Case_else':
         *  1. Polarion: MYMM-336018
         */
        /* Outputs for IfAction SubSystem: '<S494>/Case_u2' incorporates:
         *  ActionPort: '<S498>/Action Port'
         *
         * Block requirements for '<S494>/Case_u2':
         *  1. Polarion: MYMM-336017
         */
        SsMon_FsL2_B.Merge_jwgz = ((*Rte_Pim_SsMon_FsL2_Ss1Expect()) ||
            (SsMon_FsL2_DW.Delay_DSTATE_hj03));

        /* End of Outputs for SubSystem: '<S494>/Case_u2' */
        /* End of Outputs for SubSystem: '<S494>/Case_else' */
    }

    /* End of If: '<S494>/If' */

    /* Update for Delay: '<S494>/Delay' */
    SsMon_FsL2_DW.icLoad_n0yq = 0U;
    SsMon_FsL2_DW.Delay_DSTATE_hj03 = SsMon_FsL2_B.Merge_jwgz;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* System initialize for atomic system: '<S11>/sr_flipflop_fs1' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_sr_flipflop_fs1_Init(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* InitializeConditions for Delay: '<S495>/Delay' */
    SsMon_FsL2_DW.icLoad = 1U;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Output and update for atomic system: '<S11>/sr_flipflop_fs1' */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* polyspace-begin MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
void SsMon_FsL2_sr_flipflop_fs1(void)
/* polyspace-end MISRA-C3:8.7, CERT-C:DCL19-C, CERT-C:DCL15-C [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
{
    /* Delay: '<S495>/Delay' */
    SsMon_FsL2_DW.Delay_DSTATE = ((((int32_T)SsMon_FsL2_DW.icLoad) == 0) &&
        (SsMon_FsL2_DW.Delay_DSTATE));

    /* If: '<S495>/If' incorporates:
     *  Delay: '<S495>/Delay'
     *  Inport: '<S499>/In'
     *  Inport: '<S500>/In'
     *  Inport: '<S501>/In'
     *  Logic: '<S495>/Logical Operator1'
     */
    if (SsMon_FsL2_B.OR1) {
        /* Outputs for IfAction SubSystem: '<S495>/Case_u1' incorporates:
         *  ActionPort: '<S500>/Action Port'
         *
         * Block requirements for '<S495>/Case_u1':
         *  1. Polarion: MYMM-336016
         */
        SsMon_FsL2_B.Merge = !SsMon_FsL2_B.OR1;

        /* End of Outputs for SubSystem: '<S495>/Case_u1' */
    } else {
        /* Outputs for IfAction SubSystem: '<S495>/Case_else' incorporates:
         *  ActionPort: '<S499>/Action Port'
         *
         * Block requirements for '<S495>/Case_else':
         *  1. Polarion: MYMM-336018
         */
        /* Outputs for IfAction SubSystem: '<S495>/Case_u2' incorporates:
         *  ActionPort: '<S501>/Action Port'
         *
         * Block requirements for '<S495>/Case_u2':
         *  1. Polarion: MYMM-336017
         */
        SsMon_FsL2_B.Merge = ((*Rte_Pim_SsMon_FsL2_Ss7Expect()) ||
                              (SsMon_FsL2_DW.Delay_DSTATE));

        /* End of Outputs for SubSystem: '<S495>/Case_u2' */
        /* End of Outputs for SubSystem: '<S495>/Case_else' */
    }

    /* End of If: '<S495>/If' */

    /* Update for Delay: '<S495>/Delay' */
    SsMon_FsL2_DW.icLoad = 0U;
    SsMon_FsL2_DW.Delay_DSTATE = SsMon_FsL2_B.Merge;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Model step function */

/* SwAddrMethod CODE for Runnable */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

void SsMon_FsL2_5ms(void)
{
    boolean_T rtb_Merge2;
    uint16_T rtb_BitwiseOperator1;
    boolean_T rtb_LogicalOperator13;
    boolean_T rtb_Switch3_glk5;
    uint16_T rtb_Merge1;
    real32_T rtb_FunctionCaller_o2_azwn;
    real32_T rtb_FunctionCaller_o2_dj1h;
    real32_T rtb_FunctionCaller_o2_evai;
    real32_T rtb_FunctionCaller_o2_jqbc;
    real32_T rtb_FunctionCaller_o2_h2en;
    real32_T rtb_FunctionCaller_o2_k0va;
    boolean_T rtb_FunctionCaller_o1;
    real32_T rtb_FunctionCaller_o3;
    real32_T rtb_FunctionCaller_o3_m1w5;
    real32_T rtb_FunctionCaller_o3_kqia;
    boolean_T rtb_FunctionCaller_o1_hi4c;
    real32_T rtb_FunctionCaller_o3_puik;
    boolean_T rtb_FunctionCaller_o1_dyuj;
    real32_T rtb_FunctionCaller_o3_ed5u;
    boolean_T rtb_FunctionCaller_o1_bz54;
    real32_T rtb_FunctionCaller_o3_hrfj;
    real32_T rtb_FunctionCaller_o2;
    real32_T rtb_FunctionCaller_o3_ikia;
    boolean_T SsMon_FsL2_Ss1Expect_tmp;
    uint8_T SsMon_FsL2_SsRstRq_tmp;
    SNSR_SSFBK_FSL3_STATE SsMon_FsL2_3psApplied_tmp;
    boolean_T SsMon_FsL2_Ss1Expect_tmp_0;

    /* S-Function (sfix_bitop): '<S8>/Bitwise Operator1' */
    *Rte_Pim_SsMon_FsL2_Ss1ExpectBf() = 0U;

    /* RelationalOperator: '<S503>/Compare' incorporates:
     *  Inport: '<Root>/Snsr_SsFbk_FsL3'
     *  RelationalOperator: '<S502>/Compare'
     *  RelationalOperator: '<S504>/Compare'
     */
    SsMon_FsL2_3psApplied_tmp =
        Rte_IRead_SsMon_FsL2_5ms_Snsr_SsFbk_FsL3_Snsr_SsFbk_FsL3();

    /* Logic: '<S12>/OR' incorporates:
     *  Constant: '<S503>/Constant'
     *  Constant: '<S504>/Constant'
     *  RelationalOperator: '<S503>/Compare'
     *  RelationalOperator: '<S504>/Compare'
     */
    *Rte_Pim_SsMon_FsL2_3psApplied() = ((((uint32_T)SsMon_FsL2_3psApplied_tmp) ==
        SNSR_SSFBK_FSL3_3PSLO) || (((uint32_T)SsMon_FsL2_3psApplied_tmp) ==
        SNSR_SSFBK_FSL3_3PSUP));

    /* Logic: '<S8>/AND' incorporates:
     *  Inport: '<Root>/InvSopt_FsL3_TestEnd'
     *  Logic: '<S10>/AND'
     *  Logic: '<S10>/AND2'
     *  Logic: '<S6>/AND1'
     *  Logic: '<S9>/AND'
     *  Logic: '<S9>/AND2'
     */
    SsMon_FsL2_Ss1Expect_tmp =
        Rte_IRead_SsMon_FsL2_5ms_InvSopt_FsL3_TestEnd_InvSopt_FsL3_TestEnd();

    /* Logic: '<S8>/Logical Operator1' incorporates:
     *  Inport: '<Root>/SsMon_FsL3_Ss6ReqPres'
     *  Logic: '<S10>/Logical Operator'
     *  Logic: '<S6>/Logical Operator3'
     *  Logic: '<S9>/Logical Operator'
     *  Logic: '<S9>/Logical Operator11'
     */
    SsMon_FsL2_Ss1Expect_tmp_0 =
        !Rte_IRead_SsMon_FsL2_5ms_SsMon_FsL3_Ss6ReqPres_SsMon_FsL3_Ss6ReqPres();

    /* Logic: '<S8>/AND' incorporates:
     *  Constant: '<S150>/Constant'
     *  Inport: '<Root>/InvSopt_FsL3_TestEnd'
     *  Logic: '<S8>/Logical Operator'
     *  Logic: '<S8>/Logical Operator1'
     *  RelationalOperator: '<S150>/Compare'
     */
    *Rte_Pim_SsMon_FsL2_Ss1Expect() = ((((((int32_T)
        (*Rte_Pim_SsMon_FsL2_Ss1ExpectBf())) != 0) &&
        (!(*Rte_Pim_SsMon_FsL2_3psApplied()))) && SsMon_FsL2_Ss1Expect_tmp) &&
        SsMon_FsL2_Ss1Expect_tmp_0);

    /* S-Function (sfix_bitop): '<S7>/Bitwise AND' incorporates:
     *  Inport: '<Root>/DiagReset_FsL3_Rst'
     *  S-Function (sfix_bitop): '<S7>/Bitwise AND1'
     */
    SsMon_FsL2_SsRstRq_tmp =
        Rte_IRead_SsMon_FsL2_5ms_DiagReset_FsL3_Rst_DiagReset_FsL3_Rst();

    /* RelationalOperator: '<S7>/Relational Operator1' incorporates:
     *  Constant: '<S7>/Constant6'
     *  Constant: '<S7>/Constant8'
     *  Inport: '<Root>/DiagReset_FsL3_Rst'
     *  S-Function (sfix_bitop): '<S7>/Bitwise AND'
     */
/* polyspace-begin MISRA-C3:10.1 [Justified:Low] "Rationale of the suppression: Mathworks Issue, confirmed by Mathworks. Bitwise Operator Simulink Blocks generate the issue. No risk foreseen" */
    *Rte_Pim_SsMon_FsL2_SsRstRq() = ((((int32_T)SsMon_FsL2_SsRstRq_tmp) &
        ((int32_T)Rte_CData_K_SsMon_FsL2_SsRstCfg())) != 0);
/* polyspace-end MISRA-C3:10.1 */

    /* FunctionCaller: '<S153>/Function Caller' */
    SsMon_FsL2_debouncer_kg2i(Rte_CData_K_SsMon_FsL2_Ss1NotAppliedEnbld(),
        *Rte_Pim_SsMon_FsL2_Ss1Expect(), *Rte_Pim_SsMon_FsL2_SsRstRq(),
        ((real32_T)C_SsMon_FsL2_SchedPeriod),
        Rte_CData_K_SsMon_FsL2_Ss1NotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss1NotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss1NotAppliedLatched(),
        Rte_CData_K_SsMon_FsL2_Ss1NotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL2_Ss1NotAppliedJmpDwn(), &rtb_FunctionCaller_o1,
        &rtb_FunctionCaller_o2_evai, &rtb_FunctionCaller_o3);

    /* Outputs for Atomic SubSystem: '<S9>/bitfield_build_16bits_fs1'
     *
     * Block requirements for '<S9>/bitfield_build_16bits_fs1':
     *  1. Polarion: MYMM-335790
     */
    SsMon_FsL2_bitfield_build_16bits_fs1();

    /* End of Outputs for SubSystem: '<S9>/bitfield_build_16bits_fs1' */

    /* RelationalOperator: '<S221>/Compare' incorporates:
     *  Constant: '<S221>/Constant'
     *  Constant: '<S9>/Constant17'
     *  S-Function (sfix_bitop): '<S9>/Bitwise Operator4'
     *  S-Function (sfix_bitop): '<S9>/Bitwise Operator5'
     */
/* polyspace-begin MISRA-C3:10.1 [Justified:Low] "Rationale of the suppression: Mathworks Issue, confirmed by Mathworks. Bitwise Operator Simulink Blocks generate the issue. No risk foreseen" */
    rtb_LogicalOperator13 = ((((int32_T)SsMon_FsL2_B.Add) & ((int32_T)((uint16_T)
        (~Rte_CData_K_SsMon_FsL2_Ss3ExpectPlusDsbld())))) != 0);
/* polyspace-end MISRA-C3:10.1 */

    /* SignalConversion: '<S12>/Signal Copy' incorporates:
     *  Constant: '<S502>/Constant'
     *  RelationalOperator: '<S502>/Compare'
     */
    *Rte_Pim_SsMon_FsL2_6soApplied() = (((uint32_T)SsMon_FsL2_3psApplied_tmp) ==
        SNSR_SSFBK_FSL3_6SO);

    /* Logic: '<S3>/OR' */
    *Rte_Pim_SsMon_FsL2_3ps6soApplied() = ((*Rte_Pim_SsMon_FsL2_3psApplied()) ||
        (*Rte_Pim_SsMon_FsL2_6soApplied()));

    /* Logic: '<S6>/AND' incorporates:
     *  Constant: '<S13>/Constant'
     *  Inport: '<Root>/AcCurrMontr_FsL2_IrmsUnavail'
     *  Inport: '<Root>/DQTransform_FsL2_IrmsFilt'
     *  Logic: '<S6>/Logical Operator1'
     *  RelationalOperator: '<S13>/Compare'
     */
    *Rte_Pim_SsMon_FsL2_6soUnsafeTq() = (((*Rte_Pim_SsMon_FsL2_6soApplied()) &&
        (Rte_IRead_SsMon_FsL2_5ms_DQTransform_FsL2_IrmsFilt_DQTransform_FsL2_IrmsFilt
         () >= Rte_CData_K_SsMon_FsL2_6soIrmsMax())) &&
        (!Rte_IRead_SsMon_FsL2_5ms_AcCurrMontr_FsL2_IrmsUnavail_AcCurrMontr_FsL2_IrmsUnavail
         ()));

    /* Logic: '<S9>/AND2' incorporates:
     *  Logic: '<S9>/Logical Operator12'
     *  Logic: '<S9>/OR5'
     */
    rtb_Merge2 = (((rtb_LogicalOperator13 && SsMon_FsL2_Ss1Expect_tmp_0) &&
                   SsMon_FsL2_Ss1Expect_tmp) &&
                  ((!(*Rte_Pim_SsMon_FsL2_3ps6soApplied())) ||
                   (*Rte_Pim_SsMon_FsL2_6soUnsafeTq())));

    /* FunctionCaller: '<S358>/Function Caller' incorporates:
     *  Constant: '<S9>/Constant16'
     *  Logic: '<S9>/Logical Operator14'
     *  Logic: '<S9>/Logical Operator15'
     *  Logic: '<S9>/Logical Operator16'
     */
/* polyspace-begin CERT-C:EXP37-C [Justified] "No Risk.The arguments are properly defined for the function" */
    SsMon_FsL2_debouncer_cmuc(Rte_CData_K_SsMon_FsL2_Ss3NotAppliedPlusEnbld(),
        rtb_Merge2, (((!rtb_LogicalOperator13) ||
                      (Rte_CData_K_SsMon_FsL2_Ss3BypRst())) &&
                     (*Rte_Pim_SsMon_FsL2_SsRstRq())) ? 1 : 0, ((real32_T)
        C_SsMon_FsL2_SchedPeriod),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedPlusMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedPlusDeMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedPlusLatched(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedPlusJmpUp(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedPlusJmpDwn(), &rtb_Merge2,
        &rtb_FunctionCaller_o2_h2en, &rtb_FunctionCaller_o3_m1w5);
/* polyspace-end CERT-C:EXP37-C*/

    /* S-Function (sfix_bitop): '<S9>/Bitwise Operator1' incorporates:
     *  Constant: '<S9>/Constant3'
     *  S-Function (sfix_bitop): '<S9>/Bitwise Operator'
     */
    rtb_BitwiseOperator1 = (uint16_T)(SsMon_FsL2_B.Add & ((uint16_T)
        (~Rte_CData_K_SsMon_FsL2_Ss3ExpectDsbld())));

    /* RelationalOperator: '<S219>/Compare' incorporates:
     *  Constant: '<S219>/Constant'
     */
    rtb_LogicalOperator13 = (((int32_T)rtb_BitwiseOperator1) != 0);

    /* Logic: '<S9>/AND' incorporates:
     *  Logic: '<S9>/Logical Operator1'
     *  Logic: '<S9>/OR'
     */
    *Rte_Pim_SsMon_FsL2_Ss3Expect() = (((rtb_LogicalOperator13 &&
        SsMon_FsL2_Ss1Expect_tmp_0) && SsMon_FsL2_Ss1Expect_tmp) &&
        ((!(*Rte_Pim_SsMon_FsL2_3ps6soApplied())) ||
         (*Rte_Pim_SsMon_FsL2_6soUnsafeTq())));

    /* Logic: '<S9>/Logical Operator6' incorporates:
     *  Constant: '<S9>/Constant9'
     *  Logic: '<S9>/Logical Operator5'
     *  Logic: '<S9>/Logical Operator7'
     */
    rtb_LogicalOperator13 = (((!rtb_LogicalOperator13) ||
        (Rte_CData_K_SsMon_FsL2_Ss3BypRst())) && (*Rte_Pim_SsMon_FsL2_SsRstRq()));

    /* FunctionCaller: '<S226>/Function Caller' */
    SsMon_FsL2_debouncer_bnun(Rte_CData_K_SsMon_FsL2_Ss3NotAppliedEnbld(),
        *Rte_Pim_SsMon_FsL2_Ss3Expect(), rtb_LogicalOperator13, ((real32_T)
        C_SsMon_FsL2_SchedPeriod), Rte_CData_K_SsMon_FsL2_Ss3NotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedLatched(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedJmpDwn(), &rtb_LogicalOperator13,
        &rtb_FunctionCaller_o2_jqbc, &rtb_FunctionCaller_o3_kqia);

    /* Logic: '<S9>/Logical Operator13' */
    rtb_LogicalOperator13 = (rtb_Merge2 || rtb_LogicalOperator13);

    /* Outputs for Atomic SubSystem: '<S10>/bitfield_build_8bits_fs1'
     *
     * Block requirements for '<S10>/bitfield_build_8bits_fs1':
     *  1. Polarion: MYMM-335789
     */
    SsMon_FsL2_bitfield_build_8bits_fs1_gn1m();

    /* End of Outputs for SubSystem: '<S10>/bitfield_build_8bits_fs1' */

    /* S-Function (sfix_bitop): '<S10>/Bitwise Operator1' incorporates:
     *  Constant: '<S10>/Constant3'
     *  S-Function (sfix_bitop): '<S10>/Bitwise Operator'
     */
    *Rte_Pim_SsMon_FsL2_Ss7ExpectBf() = (uint8_T)(SsMon_FsL2_B.Add_fbfh &
        ((uint8_T)(~Rte_CData_K_SsMon_FsL2_Ss7ExpectDsbld())));

    /* RelationalOperator: '<S424>/Compare' incorporates:
     *  Constant: '<S424>/Constant'
     */
    rtb_Merge2 = (((int32_T)(*Rte_Pim_SsMon_FsL2_Ss7ExpectBf())) != 0);

    /* RelationalOperator: '<S15>/gt' incorporates:
     *  Inport: '<Root>/Act_SsDrv_FsL3_BemfEst'
     *  RelationalOperator: '<S15>/lt'
     *  Switch: '<S15>/Switch3'
     */
    rtb_FunctionCaller_o3 =
        Rte_IRead_SsMon_FsL2_5ms_Act_SsDrv_FsL3_BemfEst_Act_SsDrv_FsL3_BemfEst();

    /* Sum: '<S6>/Add' incorporates:
     *  Inport: '<Root>/HvdcVoltMontr_FsL2_QualVolt'
     *  Sum: '<S6>/Add1'
     *  Switch: '<S15>/Switch3'
     */
    rtb_FunctionCaller_o3_m1w5 =
        Rte_IRead_SsMon_FsL2_5ms_HvdcVoltMontr_FsL2_QualVolt_HvdcVoltMontr_FsL2_QualVolt
        ();

    /* Switch: '<S15>/Switch3' incorporates:
     *  Constant: '<S15>/po2'
     *  Constant: '<S6>/Constant1'
     *  Constant: '<S6>/Constant2'
     *  Inport: '<Root>/Act_SsDrv_FsL3_BemfEst'
     *  Inport: '<Root>/HvdcVoltMontr_FsL2_QualVolt'
     *  RelationalOperator: '<S15>/gt'
     *  RelationalOperator: '<S15>/lt'
     *  Sum: '<S6>/Add'
     *  Sum: '<S6>/Add1'
     *  UnitDelay: '<S15>/Unit Delay2'
     */
    if (rtb_FunctionCaller_o3 >= (Rte_CData_K_SsMon_FsL2_HvdcMarginHi() +
            rtb_FunctionCaller_o3_m1w5)) {
        rtb_Switch3_glk5 = TRUE;
    } else {
        rtb_Switch3_glk5 = ((rtb_FunctionCaller_o3 > (rtb_FunctionCaller_o3_m1w5
                              - Rte_CData_K_SsMon_FsL2_HvdcMarginLo())) &&
                            (SsMon_FsL2_DW.UnitDelay2_DSTATE));
    }

    /* Logic: '<S6>/AND2' incorporates:
     *  Constant: '<S14>/Constant'
     *  Inport: '<Root>/Act_SsDrv_FsL3_BemfEst'
     *  Inport: '<Root>/PlatInter_FsL2_HvdcVoltErrConf'
     *  Inport: '<Root>/Snsrless_FsL2_SpdwPstnSnsrSna'
     *  Logic: '<S6>/Logical Operator'
     *  Logic: '<S6>/Logical Operator2'
     *  RelationalOperator: '<S14>/Compare'
     *  RelationalOperator: '<S15>/gt'
     */
    *Rte_Pim_SsMon_FsL2_6soUnsafeHv() = ((((rtb_Switch3_glk5 &&
        (!Rte_IRead_SsMon_FsL2_5ms_PlatInter_FsL2_HvdcVoltErrConf_PlatInter_FsL2_HvdcVoltErrConf
         ())) &&
        (!Rte_IRead_SsMon_FsL2_5ms_Snsrless_FsL2_SpdwPstnSnsrSna_Snsrless_FsL2_SpdwPstnSnsrSna
         ())) && (*Rte_Pim_SsMon_FsL2_6soApplied())) && (rtb_FunctionCaller_o3 >
        Rte_CData_K_SsMon_FsL2_6soHvdcMaxSw()));

    /* Logic: '<S10>/OR1' incorporates:
     *  Inport: '<Root>/Act_SsDrv_FsL3_BemfOverHvdcHv'
     *  Logic: '<S10>/AND'
     *  Logic: '<S10>/AND2'
     *  Logic: '<S10>/Logical Operator1'
     *  Logic: '<S10>/OR'
     */
    *Rte_Pim_SsMon_FsL2_Ss7Expect() =
        (((((Rte_IRead_SsMon_FsL2_5ms_Act_SsDrv_FsL3_BemfOverHvdcHv_Act_SsDrv_FsL3_BemfOverHvdcHv
             ()) && (*Rte_Pim_SsMon_FsL2_6soApplied())) && rtb_Merge2) &&
          SsMon_FsL2_Ss1Expect_tmp) || (((rtb_Merge2 &&
            SsMon_FsL2_Ss1Expect_tmp_0) && ((!(*Rte_Pim_SsMon_FsL2_3ps6soApplied
              ())) || (*Rte_Pim_SsMon_FsL2_6soUnsafeHv()))) &&
          SsMon_FsL2_Ss1Expect_tmp));

    /* FunctionCaller: '<S427>/Function Caller' */
    SsMon_FsL2_debouncer_l0al(Rte_CData_K_SsMon_FsL2_Ss7NotAppliedEnbld(),
        *Rte_Pim_SsMon_FsL2_Ss7Expect(), *Rte_Pim_SsMon_FsL2_SsRstRq(),
        ((real32_T)C_SsMon_FsL2_SchedPeriod),
        Rte_CData_K_SsMon_FsL2_Ss7NotAppliedMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss7NotAppliedDeMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss7NotAppliedLatched(),
        Rte_CData_K_SsMon_FsL2_Ss7NotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL2_Ss7NotAppliedJmpDwn(),
        &rtb_FunctionCaller_o1_hi4c, &rtb_FunctionCaller_o2_k0va,
        &rtb_FunctionCaller_o3_puik);

    /* Logic: '<S6>/AND1' */
    rtb_Merge2 = (SsMon_FsL2_Ss1Expect_tmp_0 && SsMon_FsL2_Ss1Expect_tmp);

    /* Logic: '<S6>/AND4' */
    *Rte_Pim_SsMon_FsL2_6soUnsafeHvSymp() = ((*Rte_Pim_SsMon_FsL2_6soUnsafeHv())
        && rtb_Merge2);

    /* RelationalOperator: '<S7>/Relational Operator' incorporates:
     *  Constant: '<S7>/Constant1'
     *  Constant: '<S7>/Constant2'
     *  S-Function (sfix_bitop): '<S7>/Bitwise AND1'
     */
/* polyspace-begin MISRA-C3:10.1 [Justified:Low] "Rationale of the suppression: Mathworks Issue, confirmed by Mathworks. Bitwise Operator Simulink Blocks generate the issue. No risk foreseen" */
    *Rte_Pim_SsMon_FsL2_RstRq() = ((((int32_T)SsMon_FsL2_SsRstRq_tmp) &
        ((int32_T)Rte_CData_K_SsMon_FsL2_RstCfg())) != 0);
/* polyspace-end MISRA-C3:10.1 */

    /* FunctionCaller: '<S18>/Function Caller' */
    SsMon_FsL2_debouncer(Rte_CData_K_SsMon_FsL2_6soUnsafeHvEnbld(),
                         *Rte_Pim_SsMon_FsL2_6soUnsafeHvSymp(),
                         *Rte_Pim_SsMon_FsL2_RstRq(), ((real32_T)
                          C_SsMon_FsL2_SchedPeriod),
                         Rte_CData_K_SsMon_FsL2_6soUnsafeHvMatThr(),
                         Rte_CData_K_SsMon_FsL2_6soUnsafeHvDeMatThr(),
                         Rte_CData_K_SsMon_FsL2_6soUnsafeHvLatched(),
                         Rte_CData_K_SsMon_FsL2_6soUnsafeHvJmpUp(),
                         Rte_CData_K_SsMon_FsL2_6soUnsafeHvJmpDwn(),
                         &rtb_FunctionCaller_o1_dyuj,
                         &rtb_FunctionCaller_o2_azwn,
                         &rtb_FunctionCaller_o3_ed5u);

    /* Logic: '<S6>/AND3' */
    *Rte_Pim_SsMon_FsL2_6soUnsafeTqSymp() = (rtb_Merge2 &&
        (*Rte_Pim_SsMon_FsL2_6soUnsafeTq()));

    /* FunctionCaller: '<S84>/Function Caller' */
    SsMon_FsL2_debouncer_geww(Rte_CData_K_SsMon_FsL2_6soUnsafeTqEnbld(),
        *Rte_Pim_SsMon_FsL2_6soUnsafeTqSymp(), *Rte_Pim_SsMon_FsL2_RstRq(),
        ((real32_T)C_SsMon_FsL2_SchedPeriod),
        Rte_CData_K_SsMon_FsL2_6soUnsafeTqMatThr(),
        Rte_CData_K_SsMon_FsL2_6soUnsafeTqDeMatThr(),
        Rte_CData_K_SsMon_FsL2_6soUnsafeTqLatched(),
        Rte_CData_K_SsMon_FsL2_6soUnsafeTqJmpUp(),
        Rte_CData_K_SsMon_FsL2_6soUnsafeTqJmpDwn(), &rtb_FunctionCaller_o1_bz54,
        &rtb_FunctionCaller_o2_dj1h, &rtb_FunctionCaller_o3_hrfj);

    /* Outputs for Atomic SubSystem: '<S11>/sr_flipflop_fs'
     *
     * Block requirements for '<S11>/sr_flipflop_fs':
     *  1. Polarion: MYMM-335788
     */
    SsMon_FsL2_sr_flipflop_fs_gx35();

    /* End of Outputs for SubSystem: '<S11>/sr_flipflop_fs' */

    /* S-Function (sfix_bitop): '<S9>/Bitwise Operator3' incorporates:
     *  Constant: '<S9>/Constant1'
     *  S-Function (sfix_bitop): '<S9>/Bitwise Operator2'
     */
    *Rte_Pim_SsMon_FsL2_SsArbSs3ExpectBf() = (uint16_T)(SsMon_FsL2_B.Add &
        ((uint16_T)(~Rte_CData_K_SsMon_FsL2_SsArbSs3ExpectDsbld())));

    /* RelationalOperator: '<S220>/Compare' incorporates:
     *  Constant: '<S220>/Constant'
     */
    rtb_Merge2 = (((int32_T)(*Rte_Pim_SsMon_FsL2_SsArbSs3ExpectBf())) != 0);

    /* Logic: '<S9>/Logical Operator4' incorporates:
     *  Inport: '<Root>/MotCtrl_Soft_3PS_Active'
     *  Logic: '<S9>/OR4'
     */
    SsMon_FsL2_Ss1Expect_tmp =
        Rte_IRead_SsMon_FsL2_5ms_MotCtrl_Soft_3PS_Active_MotCtrl_Soft_3PS_Active
        ();

    /* Logic: '<S9>/AND1' incorporates:
     *  Constant: '<S9>/Constant7'
     *  Inport: '<Root>/InvSopt_FsL3_TestEnd'
     *  Inport: '<Root>/MotCtrl_Soft_3PS_Active'
     *  Inport: '<Root>/SsMon_FsL3_Ss6ReqPres'
     *  Logic: '<S9>/Logical Operator2'
     *  Logic: '<S9>/Logical Operator3'
     *  Logic: '<S9>/Logical Operator4'
     *  Logic: '<S9>/OR1'
     *  Logic: '<S9>/OR2'
     */
    *Rte_Pim_SsMon_FsL2_SsArbSs3ExpectSymp() =
        (((((!Rte_IRead_SsMon_FsL2_5ms_SsMon_FsL3_Ss6ReqPres_SsMon_FsL3_Ss6ReqPres
             ()) &&
            (Rte_IRead_SsMon_FsL2_5ms_InvSopt_FsL3_TestEnd_InvSopt_FsL3_TestEnd()))
           && ((!(*Rte_Pim_SsMon_FsL2_3ps6soApplied())) ||
               (*Rte_Pim_SsMon_FsL2_6soUnsafeTq()))) && rtb_Merge2) &&
         ((!SsMon_FsL2_Ss1Expect_tmp) ||
          (Rte_CData_K_SsMon_FsL2_MotCtrlSoft3PsActiveEnbld())));

    /* Logic: '<S9>/OR3' incorporates:
     *  Constant: '<S9>/Constant11'
     *  Constant: '<S9>/Constant8'
     *  Logic: '<S9>/Logical Operator10'
     *  Logic: '<S9>/Logical Operator8'
     *  Logic: '<S9>/Logical Operator9'
     *  Logic: '<S9>/OR4'
     */
    rtb_Merge2 = (((*Rte_Pim_SsMon_FsL2_SsRstRq()) &&
                   ((Rte_CData_K_SsMon_FsL2_SsArbSs3BypRst()) || (!rtb_Merge2)))
                  || (SsMon_FsL2_Ss1Expect_tmp &&
                      (Rte_CData_K_SsMon_FsL2_SsArbSs3ExpectRst())));

    /* FunctionCaller: '<S292>/Function Caller' */
    SsMon_FsL2_debouncer_fbjz(Rte_CData_K_SsMon_FsL2_SsArbSs3ExpectEnbld(),
        *Rte_Pim_SsMon_FsL2_SsArbSs3ExpectSymp(), rtb_Merge2, ((real32_T)
        C_SsMon_FsL2_SchedPeriod), Rte_CData_K_SsMon_FsL2_SsArbSs3ExpectMatThr(),
        Rte_CData_K_SsMon_FsL2_SsArbSs3ExpectDeMatThr(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedLatched(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedJmpUp(),
        Rte_CData_K_SsMon_FsL2_Ss3NotAppliedJmpDwn(), &rtb_Merge2,
        &rtb_FunctionCaller_o2, &rtb_FunctionCaller_o3_ikia);

    /* Switch: '<S9>/Switch' incorporates:
     *  Constant: '<S9>/Constant6'
     */
    if (Rte_CData_K_SsMon_FsL2_SsArbSs3ExpectSwtch()) {
        *Rte_Pim_SsMon_FsL2_SsArbSs3Expect() =
            *Rte_Pim_SsMon_FsL2_SsArbSs3ExpectSymp();
    } else {
        *Rte_Pim_SsMon_FsL2_SsArbSs3Expect() = rtb_Merge2;
    }

    /* End of Switch: '<S9>/Switch' */

    /* Logic: '<S11>/OR1' incorporates:
     *  Inport: '<Root>/DiagReset_FsL3_Ss7Rst'
     */
    SsMon_FsL2_B.OR1 = ((*Rte_Pim_SsMon_FsL2_SsRstRq()) ||
                        (Rte_IRead_SsMon_FsL2_5ms_DiagReset_FsL3_Ss7Rst_DiagReset_FsL3_Ss7Rst
                         ()));

    /* Outputs for Atomic SubSystem: '<S11>/sr_flipflop_fs1'
     *
     * Block requirements for '<S11>/sr_flipflop_fs1':
     *  1. Polarion: MYMM-335788
     */
    SsMon_FsL2_sr_flipflop_fs1();

    /* End of Outputs for SubSystem: '<S11>/sr_flipflop_fs1' */

    /* Outputs for Atomic SubSystem: '<S11>/bitfield_build_16bits_fs1'
     *
     * Block requirements for '<S11>/bitfield_build_16bits_fs1':
     *  1. Polarion: MYMM-335790
     */
    SsMon_FsL2_bitfield_build_16bits_fs1_hi25();

    /* End of Outputs for SubSystem: '<S11>/bitfield_build_16bits_fs1' */

    /* If: '<S2>/If' incorporates:
     *  Constant: '<S11>/K_SsMon_FsL2_SsArbDsbld'
     *  Constant: '<S2>/Constant'
     *  Inport: '<S4>/ssmon_fsl2_ssarb'
     *  S-Function (sfix_bitop): '<S11>/Bitwise Operator'
     *  S-Function (sfix_bitop): '<S11>/Bitwise Operator1'
     */
    if (Rte_CData_KB_SsMon_FsL2_Enable()) {
        /* Outputs for IfAction SubSystem: '<S2>/BypassEnabled' incorporates:
         *  ActionPort: '<S5>/Action Port'
         *
         * Block description for '<S2>/BypassEnabled':
         *  This block allows to individually bypass the outputs, when the global
         *  bypass calibration is activated.
         *
         * Block requirements for '<S2>/BypassEnabled':
         *  1. Polarion: eMCU-14280
         */
        /* Switch: '<S5>/Switch1' incorporates:
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_FsL2_PicSupplyValid_V'
         */
        if (Rte_CData_KB_SsMon_FsL2_Ss1NotAppliedFlt_E()) {
            /* Outport: '<Root>/SsMon_FsL2_Ss1NotAppliedFlt' incorporates:
             *  Constant: '<S5>/KB_Snsr_ActDischFdb_FsL2_PicSupplyValid_E'
             */
            Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_Ss1NotAppliedFlt_SsMon_FsL2_Ss1NotAppliedFlt
                (Rte_CData_KB_SsMon_FsL2_Ss1NotAppliedFlt_V());
        } else {
            /* Outport: '<Root>/SsMon_FsL2_Ss1NotAppliedFlt' */
            Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_Ss1NotAppliedFlt_SsMon_FsL2_Ss1NotAppliedFlt
                (rtb_FunctionCaller_o1);
        }

        /* End of Switch: '<S5>/Switch1' */

        /* Switch: '<S5>/Switch2' incorporates:
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_FsL2_PicStatusValid_E'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_FsL2_PicStatusValid_V'
         */
        if (Rte_CData_KB_SsMon_FsL2_Ss3NotAppliedFlt_E()) {
            rtb_LogicalOperator13 = Rte_CData_KB_SsMon_FsL2_Ss3NotAppliedFlt_V();
        }

        /* End of Switch: '<S5>/Switch2' */

        /* Switch: '<S5>/Switch3' incorporates:
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_FsL2_PicStatus_E'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_FsL2_PicStatus_V'
         */
        if (Rte_CData_KB_SsMon_FsL2_Ss7NotAppliedFlt_E()) {
            rtb_FunctionCaller_o1_hi4c =
                Rte_CData_KB_SsMon_FsL2_Ss7NotAppliedFlt_V();
        }

        /* End of Switch: '<S5>/Switch3' */

        /* Switch: '<S5>/Switch5' incorporates:
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_E4'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_V4'
         */
        if (Rte_CData_KB_SsMon_FsL2_6soUnsafeHvFlt_E()) {
            rtb_FunctionCaller_o1_dyuj =
                Rte_CData_KB_SsMon_FsL2_6soUnsafeHvFlt_V();
        }

        /* End of Switch: '<S5>/Switch5' */

        /* Switch: '<S5>/Switch4' incorporates:
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_E'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_V'
         */
        if (Rte_CData_KB_SsMon_FsL2_6soUnsafeTqFlt_E()) {
            rtb_FunctionCaller_o1_bz54 =
                Rte_CData_KB_SsMon_FsL2_6soUnsafeTqFlt_V();
        }

        /* End of Switch: '<S5>/Switch4' */

        /* Switch: '<S5>/Switch6' incorporates:
         *  Constant: '<S11>/K_SsMon_FsL2_SsArbDsbld'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_E1'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_V1'
         *  S-Function (sfix_bitop): '<S11>/Bitwise Operator'
         *  S-Function (sfix_bitop): '<S11>/Bitwise Operator1'
         */
        if (Rte_CData_KB_SsMon_FsL2_SsArb_E()) {
            rtb_Merge1 = Rte_CData_KB_SsMon_FsL2_SsArb_V();
        } else {
            rtb_Merge1 = (uint16_T)(SsMon_FsL2_B.Add & ((uint16_T)
                (~Rte_CData_K_SsMon_FsL2_SsArbDsbld())));
        }

        /* End of Switch: '<S5>/Switch6' */

        /* Switch: '<S5>/Switch7' incorporates:
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_E2'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_V2'
         */
        if (Rte_CData_KB_ssMon_FsL2_6soUnsafeHvMFOP_E()) {
            rtb_FunctionCaller_o3_ed5u =
                Rte_CData_KB_ssMon_FsL2_6soUnsafeHvMFOP_V();
        }

        /* End of Switch: '<S5>/Switch7' */

        /* Switch: '<S5>/Switch8' incorporates:
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_E3'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_V3'
         */
        if (Rte_CData_KB_ssMon_FsL2_6soUnsafeTqMFOP_E()) {
            rtb_FunctionCaller_o3_hrfj =
                Rte_CData_KB_ssMon_FsL2_6soUnsafeTqMFOP_V();
        }

        /* End of Switch: '<S5>/Switch8' */

        /* Switch: '<S5>/Switch9' incorporates:
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_E5'
         *  Constant: '<S5>/KB_Snsr_ActDischFdb_PicFltPresent_V5'
         */
        if (Rte_CData_KB_SsMon_FsL2_Ss3ExpectBf_E()) {
            rtb_BitwiseOperator1 = Rte_CData_KB_SsMon_FsL2_Ss3ExpectBf_V();
        }

        /* End of Switch: '<S5>/Switch9' */
        /* End of Outputs for SubSystem: '<S2>/BypassEnabled' */
    } else {
        /* Outputs for IfAction SubSystem: '<S2>/BypassDisabled' incorporates:
         *  ActionPort: '<S4>/Action Port'
         *
         * Block description for '<S2>/BypassDisabled':
         *  This block propagates the outputs computed by the module when the
         *  global bypass calibration is deactivated.
         *
         * Block requirements for '<S2>/BypassDisabled':
         *  1. Polarion: eMCU-14282
         */
        /* Outport: '<Root>/SsMon_FsL2_Ss1NotAppliedFlt' incorporates:
         *  Inport: '<S4>/ssmon_fsl2_ss1notappliedflt'
         */
        Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_Ss1NotAppliedFlt_SsMon_FsL2_Ss1NotAppliedFlt
            (rtb_FunctionCaller_o1);
        rtb_Merge1 = (uint16_T)(SsMon_FsL2_B.Add & ((uint16_T)
            (~Rte_CData_K_SsMon_FsL2_SsArbDsbld())));

        /* End of Outputs for SubSystem: '<S2>/BypassDisabled' */
    }

    /* End of If: '<S2>/If' */

    /* Outport: '<Root>/SsMon_FsL2_Ss3NotAppliedFlt' */
    Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_Ss3NotAppliedFlt_SsMon_FsL2_Ss3NotAppliedFlt
        (rtb_LogicalOperator13);

    /* Outport: '<Root>/SsMon_FsL2_Ss7NotAppliedFlt' */
    Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_Ss7NotAppliedFlt_SsMon_FsL2_Ss7NotAppliedFlt
        (rtb_FunctionCaller_o1_hi4c);

    /* Outport: '<Root>/SsMon_FsL2_6soUnsafeHvFlt' */
    Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_6soUnsafeHvFlt_SsMon_FsL2_6soUnsafeHvFlt
        (rtb_FunctionCaller_o1_dyuj);

    /* Outport: '<Root>/SsMon_FsL2_6soUnsafeTqFlt' */
    Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_6soUnsafeTqFlt_SsMon_FsL2_6soUnsafeTqFlt
        (rtb_FunctionCaller_o1_bz54);

    /* Outport: '<Root>/SsMon_FsL2_SsArb' */
    Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_SsArb_SsMon_FsL2_SsArb(rtb_Merge1);

    /* Outport: '<Root>/SsMon_FsL2_6soUnsafeHvMFOP' */
    Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_6soUnsafeHvMFOP_SsMon_FsL2_6soUnsafeHvMFOP
        (rtb_FunctionCaller_o3_ed5u);

    /* Outport: '<Root>/SsMon_FsL2_6soUnsafeTqMFOP' */
    Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_6soUnsafeTqMFOP_SsMon_FsL2_6soUnsafeTqMFOP
        (rtb_FunctionCaller_o3_hrfj);

    /* Outport: '<Root>/SsMon_FsL2_Ss3ExpectBf' */
    Rte_IWrite_SsMon_FsL2_5ms_SsMon_FsL2_Ss3ExpectBf_SsMon_FsL2_Ss3ExpectBf
        (rtb_BitwiseOperator1);

    /* SignalConversion: '<S6>/Signal Copy1' */
    *Rte_Pim_SsMon_FsL2_6soUnsafeHvTmr() = rtb_FunctionCaller_o2_azwn;

    /* SignalConversion: '<S6>/Signal Copy3' */
    *Rte_Pim_SsMon_FsL2_6soUnsafeTqTmr() = rtb_FunctionCaller_o2_dj1h;

    /* SignalConversion: '<S8>/Signal Copy2' */
    *Rte_Pim_SsMon_FsL2_Ss1NotAppliedTmr() = rtb_FunctionCaller_o2_evai;

    /* SignalConversion: '<S9>/Signal Copy1' */
    *Rte_Pim_SsMon_FsL2_Ss3NotAppliedTmr() = rtb_FunctionCaller_o2_jqbc;

    /* SignalConversion: '<S9>/Signal Copy2' */
    *Rte_Pim_SsMon_FsL2_Ss3NotAppliedPlusTmr() = rtb_FunctionCaller_o2_h2en;

    /* SignalConversion: '<S10>/Signal Copy1' */
    *Rte_Pim_SsMon_FsL2_Ss7NotAppliedTmr() = rtb_FunctionCaller_o2_k0va;

    /* Update for UnitDelay: '<S15>/Unit Delay2' */
    SsMon_FsL2_DW.UnitDelay2_DSTATE = rtb_Switch3_glk5;
}

#define SsMon_FsL2_STOP_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

/* Model initialize function */

/* SwAddrMethod CODE for Runnable */
#define SsMon_FsL2_START_SEC_CODE
/* polyspace-begin MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */
#include "SsMon_FsL2_MemMap.h"
/* polyspace-end MISRA-C3:20.1 [Justified:Low] "include command is automatically generated" */

void SsMon_FsL2_Init(void)
{
    /* Registration code */

    /* block I/O */
    (void) memset(((void *) &SsMon_FsL2_B), 0,
                  sizeof(B_SsMon_FsL2_T));

    /* states (dwork) */
    (void) memset((void *)&SsMon_FsL2_DW, 0,
                  sizeof(DW_SsMon_FsL2_T));

    /* Start for DataStoreMemory: '<S18>/Data Store Memory' */
    SsMon_FsL2_DW.State_RAM = 5U;

    /* Start for DataStoreMemory: '<S84>/Data Store Memory' */
    SsMon_FsL2_DW.State_RAM_mpnq = 5U;

    /* Start for DataStoreMemory: '<S153>/Data Store Memory' */
    SsMon_FsL2_DW.State_RAM_h44k = 5U;

    /* Start for DataStoreMemory: '<S226>/Data Store Memory' */
    SsMon_FsL2_DW.State_RAM_j5zw = 5U;

    /* Start for DataStoreMemory: '<S292>/Data Store Memory' */
    SsMon_FsL2_DW.State_RAM_g4gu = 5U;

    /* Start for DataStoreMemory: '<S358>/Data Store Memory' */
    SsMon_FsL2_DW.State_RAM_faqw = 5U;

    /* Start for DataStoreMemory: '<S427>/Data Store Memory' */
    SsMon_FsL2_DW.State_RAM_nqiq = 5U;

    /* InitializeConditions for UnitDelay: '<S15>/Unit Delay2' */
    SsMon_FsL2_DW.UnitDelay2_DSTATE = TRUE;

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S153>/Simulink Function' incorporates:
     *  SubSystem: '<S153>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S153>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S153>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL2_debouncer_m0gd_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S153>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S358>/Simulink Function' incorporates:
     *  SubSystem: '<S358>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S358>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S358>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL2_debouncer_nnf4_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S358>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S226>/Simulink Function' incorporates:
     *  SubSystem: '<S226>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S226>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S226>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL2_debouncer_b03r_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S226>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S427>/Simulink Function' incorporates:
     *  SubSystem: '<S427>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S427>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S427>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL2_debouncer_hlof_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S427>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S18>/Simulink Function' incorporates:
     *  SubSystem: '<S18>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S18>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S18>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL2_debouncer_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S18>/Simulink Function' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S84>/Simulink Function' incorporates:
     *  SubSystem: '<S84>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S84>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S84>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL2_debouncer_bmjn_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S84>/Simulink Function' */

    /* SystemInitialize for Atomic SubSystem: '<S11>/sr_flipflop_fs'
     *
     * Block requirements for '<S11>/sr_flipflop_fs':
     *  1. Polarion: MYMM-335788
     */
    SsMon_FsL2_sr_flipflop_fs_lj2n_Init();

    /* End of SystemInitialize for SubSystem: '<S11>/sr_flipflop_fs' */

    /* SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S292>/Simulink Function' incorporates:
     *  SubSystem: '<S292>/Simulink Function'
     *
     * Block requirements for S-Function (sfun_private_function_caller) generated from '<S292>/Simulink Function':
     *  1. Polarion: MYMM-242125
     *
     * Block requirements for '<S292>/Simulink Function':
     *  1. Polarion: MYMM-242125
     */
    SsMon_FsL2_debouncer_ovsb_Init();

    /* End of SystemInitialize for S-Function (sfun_private_function_caller) generated from: '<S292>/Simulink Function' */

    /* SystemInitialize for Atomic SubSystem: '<S11>/sr_flipflop_fs1'
     *
     * Block requirements for '<S11>/sr_flipflop_fs1':
     *  1. Polarion: MYMM-335788
     */
    SsMon_FsL2_sr_flipflop_fs1_Init();

    /* End of SystemInitialize for SubSystem: '<S11>/sr_flipflop_fs1' */
}

#define SsMon_FsL2_STOP_SEC_CODE
#include "SsMon_FsL2_MemMap.h"

/*
 * File trailer for generated code.
 *
 * [EOF]
 */

/* polyspace-end MISRA-C3:1.1 [Justified:Low] "No-Risk foreseen, Simulink/Code-generation creates issue." */
