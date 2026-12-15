/* BEAR.EXE 00498bcb FUN_00498bcb | reconstructed */

int __fastcall FUN_00498bcb(int param_1,byte *param_2,int param_3)

{
  int local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined1 local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  undefined4 local_11c;
  ushort *local_118;
  ushort *local_114;
  int local_110;
  undefined1 auStack_10b [255];
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_004968e6(&local_140,0x134);
  local_13c = 0x1ff;
  local_124 = 0x100;
  local_140 = 9;
  local_138 = 9;
  local_120 = 0x101;
  local_11c = 0x102;
  local_128 = 1;
  local_118 = FUN_00473000(0x4e2c,(uint *)"sbmp.cpp",0x1cc,8);
  local_114 = FUN_00473000(0x4e2c,(uint *)"sbmp.cpp",0x1cd,8);
  FUN_00498d5a(&local_140,&local_8,local_124);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    FUN_00498dcd(&local_140,&local_8,(uint)*param_2);
    param_2 = param_2 + 1;
  }
  if (local_128 == 0) {
    FUN_00498d5a(&local_140,&local_8,local_12c);
  }
  FUN_00498d5a(&local_140,&local_8,local_120);
  if (0 < local_130) {
    auStack_10b[local_110] = local_134;
    local_110 = local_110 + 1;
  }
  FUN_00498d2c((int)&local_140,&local_8);
  FUN_004738ac(local_118,(uint *)"sbmp.cpp",0x1e8);
  FUN_004738ac(local_114,(uint *)"sbmp.cpp",0x1e9);
  return local_8 - local_c;
}

