/* AUTORUN.EXE 00405d20 FUN_00405d20 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x00405e7d) */
/* WARNING: Removing unreachable block (ram,0x00405e96) */
/* WARNING: Removing unreachable block (ram,0x00405ea5) */
/* WARNING: Removing unreachable block (ram,0x00405eae) */
/* WARNING: Removing unreachable block (ram,0x00405ebb) */

void __thiscall FUN_00405d20(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)((int)this + 0x54);
  if (*(int *)((int)this + 0x58) - (int)puVar7 >> 2 != 0) {
    FUN_00405f30(puVar7,puVar7,puVar7 + 1);
    FUN_00405f60(*(undefined4 **)((int)this + 0x54),
                 1 - ((int)*(undefined4 **)((int)this + 0x54) - (int)puVar7 >> 2),&param_1);
    puVar6 = *(undefined4 **)((int)this + 0x54);
    for (; puVar7 != puVar6; puVar7 = puVar7 + 1) {
      *puVar7 = param_1;
    }
    *(undefined4 **)((int)this + 0x54) = puVar6 + 1;
    return;
  }
  iVar1 = *(int *)((int)this + 0x50);
  if ((iVar1 == 0) || (uVar4 = (int)puVar7 - iVar1 >> 2, uVar4 < 2)) {
    uVar4 = 1;
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)puVar7 - iVar1 >> 2;
  }
  iVar1 = iVar1 + uVar4;
  iVar2 = iVar1;
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  puVar3 = operator_new(iVar2 * 4);
  puVar5 = puVar3;
  for (puVar6 = *(undefined4 **)((int)this + 0x50); puVar6 != puVar7; puVar6 = puVar6 + 1) {
    FUN_00405f90(puVar5,puVar6);
    puVar5 = puVar5 + 1;
  }
  FUN_00405f60(puVar5,1,&param_1);
  FUN_00405f30(puVar7,*(undefined4 **)((int)this + 0x54),puVar5 + 1);
  FUN_004067b0();
  FUN_004077f0(*(LPVOID *)((int)this + 0x50));
  iVar2 = *(int *)((int)this + 0x50);
  *(undefined4 **)((int)this + 0x58) = puVar3 + iVar1;
  if (iVar2 == 0) {
    *(undefined4 **)((int)this + 0x50) = puVar3;
    *(undefined4 **)((int)this + 0x54) = puVar3 + 1;
    return;
  }
  *(undefined4 **)((int)this + 0x50) = puVar3;
  *(undefined4 **)((int)this + 0x54) = puVar3 + (*(int *)((int)this + 0x54) - iVar2 >> 2) + 1;
  return;
}

