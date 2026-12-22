/* Tibere.exe 00402780 FUN_00402780 | reconstructed */

void __fastcall FUN_00402780(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xac) + -1;
  if (-1 < iVar1) {
    iVar2 = iVar1 * 0xc;
    do {
      FUN_0045f100(*(void **)(*(int *)(param_1 + 0xb4) + iVar2),0,0);
      FUN_004030d0((void *)(param_1 + 0xa8),1,iVar1);
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0xc;
    } while (-1 < iVar1);
  }
  if (*(void **)(param_1 + 0xb4) != (void *)0x0) {
    FUN_00470210(*(void **)(param_1 + 0xb4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}

