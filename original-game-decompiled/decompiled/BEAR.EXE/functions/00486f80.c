/* BEAR.EXE 00486f80 FUN_00486f80 | reconstructed */

bool __thiscall FUN_00486f80(void *this,undefined1 *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined **appuStack_2c [3];
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004affc0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  bVar2 = false;
  iVar1 = *(int *)this;
  cVar3 = (**(code **)(iVar1 + 0x30))();
  if (cVar3 == '\0') goto LAB_004870f1;
  iVar8 = *(int *)(param_1 + 0x3c);
  if (iVar8 == 0x1b) {
    iVar8 = 0;
    iVar4 = 0;
    if (0 < *(int *)((int)this + 0xb8)) {
      piVar7 = (int *)(*(int *)((int)this + 0xc0) + 0xc);
      do {
        if (*piVar7 != 0) {
          iVar8 = *(int *)(*(int *)((int)this + 0xc0) + 0xc + iVar4 * 0x14);
          break;
        }
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 5;
      } while (iVar4 < *(int *)((int)this + 0xb8));
    }
    if (iVar8 != 0) {
      FUN_00487110((undefined4 *)&stack0xffffffb0);
      uStack_10 = 0;
      FUN_004022f0(appuStack_2c);
      uStack_1c = 0;
      uStack_10 = 1;
      uStack_20 = 1;
      FUN_00472920(DAT_004cfa48,(int *)&stack0xffffffb0,iVar8);
      uStack_10 = 0xffffffff;
      appuStack_2c[0] = &PTR_FUN_004b11d0;
      FUN_00403580((undefined4 *)&stack0xffffffb0);
    }
    bVar2 = true;
    param_1 = pcStack_8;
  }
  else {
    if (iVar8 == 0x28) {
      uVar5 = *(int *)((int)this + 0x84) - 3;
      uVar5 = ((int)uVar5 < 1) - 1 & uVar5;
      uVar6 = *(int *)((int)this + 0x58) + 10;
      if ((int)uVar5 <= (int)uVar6) {
        uVar6 = uVar5;
      }
      *(uint *)((int)this + 0x58) = uVar6;
    }
    else {
      if (iVar8 != 0x26) goto LAB_004870de;
      uVar6 = *(int *)((int)this + 0x58) - 10;
      *(uint *)((int)this + 0x58) = uVar6 & ((int)uVar6 < 1) - 1;
      FUN_004873d0(this);
    }
    FUN_00482a10((int)this);
    FUN_00481d50(this);
    (**(code **)(iVar1 + 0xa8))();
    bVar2 = true;
  }
LAB_004870de:
  if ((bVar2) || (cVar3 = (**(code **)(iVar1 + 0xe0))(param_1), bVar2 = false, cVar3 != '\0')) {
    bVar2 = true;
  }
LAB_004870f1:
  *unaff_FS_OFFSET = uStack_18;
  return bVar2;
}

