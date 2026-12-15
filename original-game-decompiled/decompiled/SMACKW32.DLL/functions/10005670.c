/* SMACKW32.DLL 10005670 FUN_10005670 | reconstructed */

uint __cdecl FUN_10005670(int param_1,byte param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  if (DAT_100142a8 == (code *)0x0) {
    _SmackSoundUseWin_0();
  }
  uVar9 = (uint)param_2;
  uVar10 = 0;
  uVar6 = *(uint *)(param_1 + 0x48 + uVar9 * 4);
  if ((uVar6 & 0x40000000) != 0) {
    uVar10 = uVar6 & 0xffffff;
  }
  if (uVar10 == 0) {
    return uVar6 & 0xffffff00;
  }
  bVar2 = (byte)(uVar6 >> 0x18);
  uVar8 = (uint)(bVar2 >> 5 & 1);
  uVar6 = (uint)(bVar2 >> 4 & 1);
  iVar4 = (uVar8 + 1) * (uVar6 + 1) * uVar10;
  if (DAT_1001429c == 0) {
    DAT_1001429c = FUN_10004c90(param_1,0x2000);
    if (DAT_1001429c == 0) {
      return 0;
    }
  }
  puVar11 = *(undefined4 **)(param_1 + 0x428 + uVar9 * 4);
  for (iVar7 = 0x25; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x1c) =
       (int)(((ulonglong)(uint)(iVar4 * 0x400) * (ulonglong)*(uint *)(param_1 + 0x424)) / 100000);
  *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x28) = iVar4 * 0x200;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  *(uint *)(iVar7 + 0x18) = (*(uint *)(iVar7 + 0x1c) >> 9) + iVar4 + 0xfff & 0xfffff000;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  if (*(uint *)(iVar7 + 0x18) < 0x2000) {
    *(undefined4 *)(iVar7 + 0x18) = 0x2000;
  }
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  uVar5 = FUN_10004c90(param_1,*(int *)(iVar7 + 0x18));
  *(undefined4 *)(iVar7 + 8) = uVar5;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar7 + 8);
  puVar11 = *(undefined4 **)(param_1 + 0x428 + uVar9 * 4);
  *puVar11 = puVar11[3];
  piVar1 = *(int **)(param_1 + 0x428 + uVar9 * 4);
  piVar1[1] = piVar1[6] + *piVar1;
  piVar1 = *(int **)(param_1 + 0x428 + uVar9 * 4);
  if (*piVar1 == 0) {
    return (uint)piVar1 & 0xffffff00;
  }
  piVar1[5] = iVar4;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x48) = uVar10;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x50) = uVar8;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x54) = uVar6;
  cVar3 = (*DAT_100142a8)(*(undefined4 *)(param_1 + 0x428 + uVar9 * 4),
                          *(undefined4 *)(param_1 + 0x390));
  if (cVar3 == '\0') {
    uVar6 = radfree(**(int **)(param_1 + 0x428 + uVar9 * 4));
    *(int *)(param_1 + 0x480) =
         *(int *)(param_1 + 0x480) - *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x18);
    return uVar6 & 0xffffff00;
  }
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x38) =
       *(uint *)(param_1 + 0x18 + uVar9 * 4) & 0xfffffffc;
  if (*(int *)(param_1 + 0x444) == -1) {
    *(uint *)(param_1 + 0x444) = uVar9;
  }
  DAT_10014298 = DAT_10014298 + 1;
  return CONCAT31((int3)((uint)DAT_10014298 >> 8),1);
}

