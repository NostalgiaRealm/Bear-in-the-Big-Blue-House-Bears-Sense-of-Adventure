/* AUTORUN.EXE 00403560 FUN_00403560 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x004035e4) */
/* WARNING: Removing unreachable block (ram,0x004035fc) */

void __thiscall FUN_00403560(void *this,int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  short sVar15;
  short sVar16;
  void *pvVar17;
  int iVar18;
  int iVar19;
  
  if (param_1 != 0) {
    uVar2 = FUN_00406860((int)this);
    uVar3 = FUN_00406860(param_1);
    iVar11 = FUN_00403960((int)this);
    uVar4 = uVar3;
    if (uVar2 <= uVar3) {
      uVar4 = uVar2;
    }
    uVar5 = FUN_00406870(param_1);
    uVar6 = FUN_00406870((int)this);
    pvVar17 = (void *)param_1;
    if (uVar6 <= uVar5) {
      pvVar17 = this;
    }
    uVar5 = FUN_00406870((int)pvVar17);
    uVar6 = FUN_00406860((int)this);
    uVar7 = FUN_00406860(param_1);
    if ((uVar6 & 3) == 0) {
      sVar15 = 0;
    }
    else {
      sVar15 = 4 - (uVar6 & 3);
    }
    if ((uVar7 & 3) == 0) {
      sVar16 = 0;
    }
    else {
      sVar16 = 4 - (uVar7 & 3);
    }
    FUN_00406870(param_1);
    uVar6 = FUN_00406870(param_1);
    uVar7 = FUN_00406850((int)this);
    uVar8 = FUN_00406870((int)this);
    iVar12 = FUN_00403960(param_1);
    sVar9 = FUN_00406840((int)this);
    if (sVar9 == 0) {
      uVar13 = 0;
    }
    else {
      uVar10 = FUN_00406840((int)this);
      uVar13 = (uint)uVar10;
    }
    iVar19 = 0;
    if (uVar5 != 0) {
      iVar12 = (((uint)uVar6 - (uint)uVar7) - (uint)uVar8) * (uint)(ushort)(uVar3 + sVar16) + iVar12
               + uVar13;
      do {
        iVar14 = 0;
        if (uVar4 != 0) {
          iVar18 = (uint)(ushort)(uVar2 + sVar15) * iVar19 + iVar11;
          do {
            if (*(char *)(iVar18 + iVar14) == -1) {
              uVar1 = *(undefined1 *)(iVar12 + iVar14);
              *(undefined4 *)((int)this + 0x1c) = 1;
              *(undefined1 *)(iVar18 + iVar14) = uVar1;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)(uint)uVar4);
        }
        iVar19 = iVar19 + 1;
        iVar12 = iVar12 + (uint)(ushort)(uVar3 + sVar16);
      } while (iVar19 < (int)(uint)uVar5);
    }
  }
  return;
}

