/* Tibere.exe 00483260 FUN_00483260 | reconstructed */

void __fastcall FUN_00483260(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(int *)(*(int *)(param_1 + 100) + 0x40) == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 100) + 0x2c);
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        piVar2 = FUN_00477c90((void *)(DAT_004caacc + 0x820),iVar1 + *(int *)(param_1 + 0x68),0);
        (**(code **)(*piVar2 + 0x30))();
      }
    }
    if (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 100))(1);
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if (*(void **)(param_1 + 0x6c) != (void *)0x0) {
      FUN_00470210(*(void **)(param_1 + 0x6c),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}

