// Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
// --------------------------------------------------------------------------------
// Tool Version: Vivado v.2022.1 (win64) Build 3526262 Mon Apr 18 15:48:16 MDT 2022
// Date        : Sat Aug  1 21:24:52 2026
// Host        : Charles_Clarke running 64-bit major release  (build 9200)
// Command     : write_verilog -force -mode synth_stub -rename_top decalper_eb_ot_sdeen_pot_pi_dehcac_xnilix -prefix
//               decalper_eb_ot_sdeen_pot_pi_dehcac_xnilix_ Livoxdesign_1_voxel_filter_axis_0_0_stub.v
// Design      : Livoxdesign_1_voxel_filter_axis_0_0
// Purpose     : Stub declaration of top-level module interface
// Device      : xczu3eg-sfvc784-2-e
// --------------------------------------------------------------------------------

// This empty module with port declaration file causes synthesis tools to infer a black box for IP.
// The synthesis directives are for Synopsys Synplify support to prevent IO buffer insertion.
// Please paste the declaration into a Verilog source file or add the file as an additional source.
(* X_CORE_INFO = "voxel_filter_axis,Vivado 2022.1" *)
module decalper_eb_ot_sdeen_pot_pi_dehcac_xnilix(ap_clk, ap_rst_n, in_stream_TVALID, 
  in_stream_TREADY, in_stream_TDATA, in_stream_TDEST, in_stream_TKEEP, in_stream_TSTRB, 
  in_stream_TUSER, in_stream_TLAST, in_stream_TID, out_stream_TVALID, out_stream_TREADY, 
  out_stream_TDATA, out_stream_TDEST, out_stream_TKEEP, out_stream_TSTRB, out_stream_TUSER, 
  out_stream_TLAST, out_stream_TID)
/* synthesis syn_black_box black_box_pad_pin="ap_clk,ap_rst_n,in_stream_TVALID,in_stream_TREADY,in_stream_TDATA[127:0],in_stream_TDEST[0:0],in_stream_TKEEP[15:0],in_stream_TSTRB[15:0],in_stream_TUSER[0:0],in_stream_TLAST[0:0],in_stream_TID[0:0],out_stream_TVALID,out_stream_TREADY,out_stream_TDATA[127:0],out_stream_TDEST[0:0],out_stream_TKEEP[15:0],out_stream_TSTRB[15:0],out_stream_TUSER[0:0],out_stream_TLAST[0:0],out_stream_TID[0:0]" */;
  input ap_clk;
  input ap_rst_n;
  input in_stream_TVALID;
  output in_stream_TREADY;
  input [127:0]in_stream_TDATA;
  input [0:0]in_stream_TDEST;
  input [15:0]in_stream_TKEEP;
  input [15:0]in_stream_TSTRB;
  input [0:0]in_stream_TUSER;
  input [0:0]in_stream_TLAST;
  input [0:0]in_stream_TID;
  output out_stream_TVALID;
  input out_stream_TREADY;
  output [127:0]out_stream_TDATA;
  output [0:0]out_stream_TDEST;
  output [15:0]out_stream_TKEEP;
  output [15:0]out_stream_TSTRB;
  output [0:0]out_stream_TUSER;
  output [0:0]out_stream_TLAST;
  output [0:0]out_stream_TID;
endmodule
