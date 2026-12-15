/* BEAR.EXE 00467010 FUN_00467010 | reconstructed */

void __fastcall FUN_00467010(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while ((iVar1 = iVar1 + -1, -1 < iVar1 &&
         (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar1 * 4),
         puVar2 != (undefined4 *)0x0))) {
    (**(code **)*puVar2)(1);
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_004738ac(*(void **)(param_1 + 0x18),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

