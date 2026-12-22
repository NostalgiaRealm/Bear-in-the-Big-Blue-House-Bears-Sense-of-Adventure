/* Tibere.exe 004640c0 FUN_004640c0 | reconstructed */

void __fastcall FUN_004640c0(int param_1)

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
    FUN_00470210(*(void **)(param_1 + 0x18),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

