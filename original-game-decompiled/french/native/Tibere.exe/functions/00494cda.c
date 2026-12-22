/* Tibere.exe 00494cda FUN_00494cda | reconstructed */

void __fastcall
FUN_00494cda(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4,int *param_5)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_c = (uint *)FUN_0046f980(0x8dd8,(uint *)"scomp.cpp",0x3e2,0);
  local_24 = 0;
  local_18 = 0;
  local_20 = *param_2;
  local_1c = param_3;
  local_10 = (uint)(*param_5 == 2);
  local_14 = param_4;
  if (param_4 < 0xc00) {
    local_8 = (-(uint)(param_4 < 0x600) & 0xfffffc00) + 0x800;
  }
  else {
    local_8 = 0x1000;
  }
  local_28 = param_1;
  FUN_00497730(0x494d8e,0x494dc3,local_c,(uint)&local_28,&local_10,&local_8);
  FUN_00470210(local_c,(uint *)"scomp.cpp",0x400);
  *param_2 = local_24;
  *param_5 = 0;
  return;
}

