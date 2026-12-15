/* BEAR.EXE 00401f90 FUN_00401f90 | reconstructed */

undefined4 * __fastcall FUN_00401f90(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab1a6;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00402250(param_1);
  *param_1 = &PTR_FUN_004b1328;
  param_1[3] = &PTR_FUN_004b1324;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = &PTR_FUN_004b1000;
  param_1[9] = 0;
  param_1[10] = 0;
  local_4 = 2;
  FUN_004022f0(param_1 + 0xb);
  param_1[0xb] = &PTR_FUN_004b11f8;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_004b1240;
  param_1[0x10] = 0;
  local_4 = 3;
  FUN_0046d3a0((void *)((int)DAT_004cfa48 + 0x1944),(int)param_1);
  FUN_0046fe20(DAT_004cfa48,param_1[1],0);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  piVar3 = &DAT_004c5378;
  puVar2 = param_1 + 0x14;
  do {
    piVar1 = FUN_0047b520((void *)((int)DAT_004cfa48 + 0x820),*piVar3,0);
    *puVar2 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))();
    }
    piVar3 = piVar3 + 1;
    puVar2 = puVar2 + 1;
  } while ((int)piVar3 < 0x4c5390);
  *unaff_FS_OFFSET = uStack_c;
  return param_1;
}

