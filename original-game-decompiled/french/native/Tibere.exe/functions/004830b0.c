/* Tibere.exe 004830b0 FUN_004830b0 | reconstructed */

undefined4 __fastcall FUN_004830b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int *piVar4;
  int aiStack_3c [12];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aa1f8;
  pvStack_c = ExceptionList;
  if (*(char *)(param_1 + 8) != '\0') {
    return 0;
  }
  ExceptionList = &pvStack_c;
  if (*(void **)(param_1 + 0x6c) != (void *)0x0) {
    ExceptionList = &pvStack_c;
    FUN_00470210(*(void **)(param_1 + 0x6c),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  FUN_00479ec0(aiStack_3c);
  uStack_4 = 0;
  FUN_00479fb0(aiStack_3c,*(uint **)(param_1 + 0x20),1);
  puVar3 = FUN_0046f980(0x4c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar3 == (ushort *)0x0) {
    puVar3 = (ushort *)0x0;
  }
  else {
    *(undefined ***)(puVar3 + 2) = &PTR_FUN_004b5d10;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *(undefined ***)(puVar3 + 10) = &PTR_FUN_004b5d0c;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    *(undefined ***)(puVar3 + 0x18) = &PTR_FUN_004ab310;
    puVar3[0x1a] = 0;
    puVar3[0x1b] = 0;
    puVar3[0x1c] = 0;
    puVar3[0x1d] = 0;
    *(undefined ***)(puVar3 + 0x1e) = &PTR_FUN_004b5d08;
    puVar3[0x22] = 0;
    puVar3[0x23] = 0;
    puVar3[0x20] = 0;
    puVar3[0x21] = 0;
    puVar3[0x24] = 0;
    puVar3[0x25] = 0;
    *(undefined ***)puVar3 = &PTR_FUN_004b5d04;
  }
  *(ushort **)(param_1 + 100) = puVar3;
  FUN_004929b0(puVar3,aiStack_3c);
  FUN_0047a020(aiStack_3c);
  if (*(int *)(param_1 + 0x68) == 0) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 100) + 0x24);
  }
  if (*(int *)(*(int *)(param_1 + 100) + 0x40) == 0) {
    puVar3 = FUN_0046f980(*(int *)(*(int *)(param_1 + 100) + 0x2c) << 2,
                          (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
    *(ushort **)(param_1 + 0x6c) = puVar3;
    iVar1 = *(int *)(*(int *)(param_1 + 100) + 0x2c);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      piVar4 = FUN_00477c90((void *)(DAT_004caacc + 0x820),*(int *)(param_1 + 0x68) + iVar1,0);
      *(int **)(*(int *)(param_1 + 0x6c) + iVar1 * 4) = piVar4;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6c) + iVar1 * 4) + 0x2c))();
    }
  }
  uStack_4 = 0xffffffff;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 100) + 0x28);
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  FUN_00479f40(aiStack_3c);
  ExceptionList = pvStack_c;
  return 0;
}

