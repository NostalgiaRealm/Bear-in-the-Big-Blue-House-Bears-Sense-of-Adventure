/* BEAR.EXE 00466fc0 FUN_00466fc0 | reconstructed */

void __fastcall FUN_00466fc0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while ((iVar1 = iVar1 + -1, -1 < iVar1 &&
         (piVar2 = *(int **)(*(int *)(param_1 + 0x18) + iVar1 * 4), piVar2 != (int *)0x0))) {
    (**(code **)(*piVar2 + 0xc0))();
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_004738ac(*(void **)(param_1 + 0x18),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

