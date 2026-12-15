/* KAHELP.EXE 00403fa0 FUN_00403fa0 | reconstructed */

undefined4 __cdecl
FUN_00403fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407038;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  DAT_0040adbc = param_1;
  DAT_0040adc0 = param_3;
  local_8 = 1;
  uVar1 = FUN_00402ed0(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_0040408a();
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}

