/* SMACKW32.DLL 10005440 FUN_10005440 | reconstructed */

uint __cdecl FUN_10005440(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint lDistanceToMove;
  
  if (*(int *)(param_1 + 0x374) == 0) {
    puVar5 = (undefined4 *)(param_1 + 0x6c);
    for (iVar4 = 0xc1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x444);
    if ((iVar4 != -1) && (*(int *)(*(int *)(param_1 + 0x428 + iVar4 * 4) + 0x2c) != 0)) {
      iVar2 = 1;
      uVar6 = iVar4 + 1;
      if (uVar6 < 7) {
        piVar3 = (int *)(param_1 + 0x428 + uVar6 * 4);
        iVar4 = 7 - uVar6;
        do {
          if (*piVar3 != 0) {
            iVar2 = iVar2 + 1;
          }
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (iVar2 == DAT_10014298) {
        piVar3 = (int *)(param_1 + 0x428);
        iVar4 = 7;
        do {
          iVar2 = *piVar3;
          if (iVar2 != 0) {
            (*DAT_10015f80)(iVar2);
            *(undefined4 *)(iVar2 + 0x10) = 0;
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0xc);
            *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x20);
            *(undefined4 *)(iVar2 + 0x24) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x2c) = 0;
          }
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  }
  iVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x374);
  if (iVar4 != 0) {
    piVar3 = *(int **)(param_1 + 0x3dc);
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + iVar1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((*(uint *)(param_1 + 0x390) & 0x200) != 0) {
    *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d0) + iVar2;
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 0x468);
  lDistanceToMove = iVar2 + *(int *)(param_1 + 0x3cc);
  if ((lDistanceToMove < uVar6) || (uVar6 + *(int *)(param_1 + 0x460) < lDistanceToMove)) {
    iVar4 = *(int *)(param_1 + 0x450);
    *(int *)(param_1 + 0x45c) = iVar4;
    *(int *)(param_1 + 0x458) = iVar4;
    *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + iVar4;
    *(undefined4 *)(param_1 + 0x460) = 0;
    SetFilePointer(*(HANDLE *)(param_1 + 0x3b0),lDistanceToMove,(PLONG)0x0,0);
    if ((lDistanceToMove & 0xfff) != 0) {
      *(undefined4 *)(param_1 + 0x450) = 0;
      uVar6 = FUN_10004df0(param_1,*(undefined4 **)(param_1 + 0x458),
                           0x1000 - (lDistanceToMove & 0xfff));
      *(uint *)(param_1 + 0x45c) = *(int *)(param_1 + 0x45c) + uVar6;
      *(uint *)(param_1 + 0x460) = uVar6;
      *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x458);
    }
  }
  else {
    *(uint *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) - (lDistanceToMove - uVar6);
    uVar6 = *(int *)(param_1 + 0x458) + (lDistanceToMove - uVar6);
    *(uint *)(param_1 + 0x458) = uVar6;
    if (*(uint *)(param_1 + 0x454) <= uVar6) {
      *(uint *)(param_1 + 0x458) = (uVar6 - *(uint *)(param_1 + 0x454)) + *(int *)(param_1 + 0x450);
      *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + *(int *)(param_1 + 0x450);
    }
  }
  *(uint *)(param_1 + 0x468) = lDistanceToMove;
  uVar6 = FUN_100050a0(param_1);
  return uVar6;
}

