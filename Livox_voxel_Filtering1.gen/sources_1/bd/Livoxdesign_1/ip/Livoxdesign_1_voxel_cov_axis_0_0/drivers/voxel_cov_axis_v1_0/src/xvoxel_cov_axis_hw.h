// ==============================================================
// Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
// Tool Version Limit: 2022.04
// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// ==============================================================
// control
// 0x00 : Control signals
//        bit 0  - ap_start (Read/Write/COH)
//        bit 1  - ap_done (Read/COR)
//        bit 2  - ap_idle (Read)
//        bit 3  - ap_ready (Read/COR)
//        bit 7  - auto_restart (Read/Write)
//        bit 9  - interrupt (Read)
//        others - reserved
// 0x04 : Global Interrupt Enable Register
//        bit 0  - Global Interrupt Enable (Read/Write)
//        others - reserved
// 0x08 : IP Interrupt Enable Register (Read/Write)
//        bit 0 - enable ap_done interrupt (Read/Write)
//        bit 1 - enable ap_ready interrupt (Read/Write)
//        others - reserved
// 0x0c : IP Interrupt Status Register (Read/COR)
//        bit 0 - ap_done (Read/COR)
//        bit 1 - ap_ready (Read/COR)
//        others - reserved
// 0x10 : Data signal of voxel_shift
//        bit 3~0 - voxel_shift[3:0] (Read/Write)
//        others  - reserved
// 0x14 : reserved
// 0x18 : Data signal of min_pts
//        bit 15~0 - min_pts[15:0] (Read/Write)
//        others   - reserved
// 0x1c : reserved
// 0x20 : Data signal of voxel_count
//        bit 31~0 - voxel_count[31:0] (Read)
// 0x24 : Control signal of voxel_count
//        bit 0  - voxel_count_ap_vld (Read/COR)
//        others - reserved
// 0x30 : Data signal of dropped_pts
//        bit 31~0 - dropped_pts[31:0] (Read)
// 0x34 : Control signal of dropped_pts
//        bit 0  - dropped_pts_ap_vld (Read/COR)
//        others - reserved
// (SC = Self Clear, COR = Clear on Read, TOW = Toggle on Write, COH = Clear on Handshake)

#define XVOXEL_COV_AXIS_CONTROL_ADDR_AP_CTRL          0x00
#define XVOXEL_COV_AXIS_CONTROL_ADDR_GIE              0x04
#define XVOXEL_COV_AXIS_CONTROL_ADDR_IER              0x08
#define XVOXEL_COV_AXIS_CONTROL_ADDR_ISR              0x0c
#define XVOXEL_COV_AXIS_CONTROL_ADDR_VOXEL_SHIFT_DATA 0x10
#define XVOXEL_COV_AXIS_CONTROL_BITS_VOXEL_SHIFT_DATA 4
#define XVOXEL_COV_AXIS_CONTROL_ADDR_MIN_PTS_DATA     0x18
#define XVOXEL_COV_AXIS_CONTROL_BITS_MIN_PTS_DATA     16
#define XVOXEL_COV_AXIS_CONTROL_ADDR_VOXEL_COUNT_DATA 0x20
#define XVOXEL_COV_AXIS_CONTROL_BITS_VOXEL_COUNT_DATA 32
#define XVOXEL_COV_AXIS_CONTROL_ADDR_VOXEL_COUNT_CTRL 0x24
#define XVOXEL_COV_AXIS_CONTROL_ADDR_DROPPED_PTS_DATA 0x30
#define XVOXEL_COV_AXIS_CONTROL_BITS_DROPPED_PTS_DATA 32
#define XVOXEL_COV_AXIS_CONTROL_ADDR_DROPPED_PTS_CTRL 0x34

