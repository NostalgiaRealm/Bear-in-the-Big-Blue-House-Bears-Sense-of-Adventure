/* BEAR.EXE 00402e20 FUN_00402e20 | reconstructed */

void __fastcall FUN_00402e20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xac) + -1;
  if (-1 < iVar1) {
    iVar2 = iVar1 * 0xc;
    do {
      FUN_00462ac0(*(void **)(*(int *)(param_1 + 0xb4) + iVar2),0,0);
      FUN_00403830((void *)(param_1 + 0xa8),1,iVar1);
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0xc;
    } while (-1 < iVar1);
  }
  if (*(void **)(param_1 + 0xb4) != (void *)0x0) {
    FUN_004738ac(*(void **)(param_1 + 0xb4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}

