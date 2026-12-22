/* Tibere.exe 00404910 FUN_00404910 | reconstructed */

void __fastcall FUN_00404910(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  ushort *puVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if ((*(int *)(param_1 + 0x84) != iVar1) || (*(int *)(param_1 + 0x88) < *(int *)(param_1 + 0x84)))
  {
    if (*(void **)(param_1 + 0x8c) != (void *)0x0) {
      FUN_00470210(*(void **)(param_1 + 0x8c),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    *(int *)(param_1 + 0x84) = iVar1;
    *(int *)(param_1 + 0x88) = iVar1;
    if (0 < iVar1) {
      puVar4 = FUN_0046f980(iVar1 << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)(param_1 + 0x8c) = puVar4;
    }
  }
  iVar1 = *(int *)(param_1 + 0x74);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar5 = FUN_00477c90((void *)(DAT_004caacc + 0x820),
                          *(int *)(*(int *)(param_1 + 0x7c) + iVar1 * 4),0);
    if ((piVar5 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar5 + 0x1c))(DAT_004cccd8), cVar3 != '\0')) {
      iVar2 = *(int *)(param_1 + 0x8c);
      piVar5 = FUN_004770f0((int)piVar5);
      *(int **)(iVar2 + iVar1 * 4) = piVar5;
    }
  }
  return;
}

