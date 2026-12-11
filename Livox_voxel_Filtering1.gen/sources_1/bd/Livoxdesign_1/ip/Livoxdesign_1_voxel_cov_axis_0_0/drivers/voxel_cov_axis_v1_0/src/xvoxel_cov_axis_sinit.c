// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
#ifndef __linux__

#include "xstatus.h"
#include "xparameters.h"
#include "xvoxel_cov_axis.h"

extern XVoxel_cov_axis_Config XVoxel_cov_axis_ConfigTable[];

XVoxel_cov_axis_Config *XVoxel_cov_axis_LookupConfig(u16 DeviceId) {
	XVoxel_cov_axis_Config *ConfigPtr = NULL;

	int Index;

	for (Index = 0; Index < XPAR_XVOXEL_COV_AXIS_NUM_INSTANCES; Index++) {
		if (XVoxel_cov_axis_ConfigTable[Index].DeviceId == DeviceId) {
			ConfigPtr = &XVoxel_cov_axis_ConfigTable[Index];
			break;
		}
	}

	return ConfigPtr;
}

int XVoxel_cov_axis_Initialize(XVoxel_cov_axis *InstancePtr, u16 DeviceId) {
	XVoxel_cov_axis_Config *ConfigPtr;

	Xil_AssertNonvoid(InstancePtr != NULL);

	ConfigPtr = XVoxel_cov_axis_LookupConfig(DeviceId);
	if (ConfigPtr == NULL) {
		InstancePtr->IsReady = 0;
		return (XST_DEVICE_NOT_FOUND);
	}

	return XVoxel_cov_axis_CfgInitialize(InstancePtr, ConfigPtr);
}

#endif

