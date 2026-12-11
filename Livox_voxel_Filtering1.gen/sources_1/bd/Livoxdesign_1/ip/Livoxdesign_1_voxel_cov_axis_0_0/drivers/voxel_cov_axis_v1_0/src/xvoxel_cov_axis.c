// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
/***************************** Include Files *********************************/
#include "xvoxel_cov_axis.h"

/************************** Function Implementation *************************/
#ifndef __linux__
int XVoxel_cov_axis_CfgInitialize(XVoxel_cov_axis *InstancePtr, XVoxel_cov_axis_Config *ConfigPtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(ConfigPtr != NULL);

    InstancePtr->Control_BaseAddress = ConfigPtr->Control_BaseAddress;
    InstancePtr->IsReady = XIL_COMPONENT_IS_READY;

    return XST_SUCCESS;
}
#endif

void XVoxel_cov_axis_Start(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_AP_CTRL) & 0x80;
    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_AP_CTRL, Data | 0x01);
}

u32 XVoxel_cov_axis_IsDone(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_AP_CTRL);
    return (Data >> 1) & 0x1;
}

u32 XVoxel_cov_axis_IsIdle(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_AP_CTRL);
    return (Data >> 2) & 0x1;
}

u32 XVoxel_cov_axis_IsReady(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_AP_CTRL);
    // check ap_start to see if the pcore is ready for next input
    return !(Data & 0x1);
}

void XVoxel_cov_axis_EnableAutoRestart(XVoxel_cov_axis *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_AP_CTRL, 0x80);
}

void XVoxel_cov_axis_DisableAutoRestart(XVoxel_cov_axis *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_AP_CTRL, 0);
}

void XVoxel_cov_axis_Set_voxel_shift(XVoxel_cov_axis *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_VOXEL_SHIFT_DATA, Data);
}

u32 XVoxel_cov_axis_Get_voxel_shift(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_VOXEL_SHIFT_DATA);
    return Data;
}

void XVoxel_cov_axis_Set_min_pts(XVoxel_cov_axis *InstancePtr, u32 Data) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_MIN_PTS_DATA, Data);
}

u32 XVoxel_cov_axis_Get_min_pts(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_MIN_PTS_DATA);
    return Data;
}

u32 XVoxel_cov_axis_Get_voxel_count(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_VOXEL_COUNT_DATA);
    return Data;
}

u32 XVoxel_cov_axis_Get_voxel_count_vld(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_VOXEL_COUNT_CTRL);
    return Data & 0x1;
}

u32 XVoxel_cov_axis_Get_dropped_pts(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_DROPPED_PTS_DATA);
    return Data;
}

u32 XVoxel_cov_axis_Get_dropped_pts_vld(XVoxel_cov_axis *InstancePtr) {
    u32 Data;

    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Data = XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_DROPPED_PTS_CTRL);
    return Data & 0x1;
}

void XVoxel_cov_axis_InterruptGlobalEnable(XVoxel_cov_axis *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_GIE, 1);
}

void XVoxel_cov_axis_InterruptGlobalDisable(XVoxel_cov_axis *InstancePtr) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_GIE, 0);
}

void XVoxel_cov_axis_InterruptEnable(XVoxel_cov_axis *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_IER);
    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_IER, Register | Mask);
}

void XVoxel_cov_axis_InterruptDisable(XVoxel_cov_axis *InstancePtr, u32 Mask) {
    u32 Register;

    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    Register =  XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_IER);
    XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_IER, Register & (~Mask));
}

void XVoxel_cov_axis_InterruptClear(XVoxel_cov_axis *InstancePtr, u32 Mask) {
    Xil_AssertVoid(InstancePtr != NULL);
    Xil_AssertVoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    //XVoxel_cov_axis_WriteReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_ISR, Mask);
}

u32 XVoxel_cov_axis_InterruptGetEnabled(XVoxel_cov_axis *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    return XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_IER);
}

u32 XVoxel_cov_axis_InterruptGetStatus(XVoxel_cov_axis *InstancePtr) {
    Xil_AssertNonvoid(InstancePtr != NULL);
    Xil_AssertNonvoid(InstancePtr->IsReady == XIL_COMPONENT_IS_READY);

    // Current Interrupt Clear Behavior is Clear on Read(COR).
    return XVoxel_cov_axis_ReadReg(InstancePtr->Control_BaseAddress, XVOXEL_COV_AXIS_CONTROL_ADDR_ISR);
}

