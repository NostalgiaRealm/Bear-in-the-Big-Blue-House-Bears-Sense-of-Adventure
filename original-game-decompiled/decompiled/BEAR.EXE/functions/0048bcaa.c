/* BEAR.EXE 0048bcaa FUN_0048bcaa | reconstructed */

undefined4 __fastcall FUN_0048bcaa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_004d1d68 == (ushort *)0x0) {
    DAT_004d1d68 = FUN_00473000(0x3134,(uint *)"sfile.cpp",0x11e,0);
  }
  local_14 = 0;
  local_c = 0;
  local_8 = param_3;
  local_18 = param_2;
  local_10 = param_1;
  FUN_0049a0b0(FUN_0048bd0d,FUN_0048bd3e,(int)DAT_004d1d68,&local_18);
  return 1;
}

