/* BEAR.EXE 00488210 FUN_00488210 | reconstructed */

undefined4 __fastcall FUN_00488210(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int aiStack_3c [12];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004b0228;
  *unaff_FS_OFFSET = &uStack_c;
  if (*(char *)(param_1 + 8) != '\0') {
    *unaff_FS_OFFSET = uStack_c;
    return 0;
  }
  if (*(void **)(param_1 + 0x6c) != (void *)0x0) {
    FUN_004738ac(*(void **)(param_1 + 0x6c),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  FUN_0047d900(aiStack_3c);
  uStack_4 = 0;
  FUN_0047d9f0(aiStack_3c,*(uint **)(param_1 + 0x20),1);
  puVar3 = FUN_00473000(0x4c,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar3 == (ushort *)0x0) {
    puVar3 = (ushort *)0x0;
  }
  else {
    *(undefined ***)(puVar3 + 2) = &PTR_FUN_004bbb60;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *(undefined ***)(puVar3 + 10) = &PTR_FUN_004bbb64;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    *(undefined ***)(puVar3 + 0x18) = &PTR_FUN_004b1000;
    puVar3[0x1a] = 0;
    puVar3[0x1b] = 0;
    puVar3[0x1c] = 0;
    puVar3[0x1d] = 0;
    *(undefined ***)(puVar3 + 0x1e) = &PTR_FUN_004bbb68;
    puVar3[0x22] = 0;
    puVar3[0x23] = 0;
    puVar3[0x20] = 0;
    puVar3[0x21] = 0;
    puVar3[0x24] = 0;
    puVar3[0x25] = 0;
    *(undefined ***)puVar3 = &PTR_FUN_004bbb6c;
  }
  *(ushort **)(param_1 + 100) = puVar3;
  FUN_00485a80(puVar3,aiStack_3c);
  FUN_0047da60(aiStack_3c);
  if (*(int *)(param_1 + 0x68) == 0) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 100) + 0x24);
  }
  if (*(int *)(*(int *)(param_1 + 100) + 0x40) == 0) {
    puVar3 = FUN_00473000(*(int *)(*(int *)(param_1 + 100) + 0x2c) << 2,
                          (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
    *(ushort **)(param_1 + 0x6c) = puVar3;
    iVar1 = *(int *)(*(int *)(param_1 + 100) + 0x2c);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      piVar4 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),iVar1 + *(int *)(param_1 + 0x68),0);
      *(int **)(*(int *)(param_1 + 0x6c) + iVar1 * 4) = piVar4;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x6c) + iVar1 * 4) + 0x2c))();
    }
  }
  uStack_4 = 0xffffffff;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 100) + 0x28);
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  FUN_0047d980(aiStack_3c);
  *unaff_FS_OFFSET = uStack_c;
  return 0;
}

