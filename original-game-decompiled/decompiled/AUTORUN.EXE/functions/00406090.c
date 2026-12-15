/* AUTORUN.EXE 00406090 FUN_00406090 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x004061f9) */
/* WARNING: Removing unreachable block (ram,0x00406212) */
/* WARNING: Removing unreachable block (ram,0x00406221) */
/* WARNING: Removing unreachable block (ram,0x0040622a) */
/* WARNING: Removing unreachable block (ram,0x00406237) */

void __thiscall FUN_00406090(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  FUN_00405a30(param_1,*(undefined4 *)((int)this + 0x10));
  puVar7 = *(undefined4 **)((int)this + 8);
  if (*(int *)((int)this + 0xc) - (int)puVar7 >> 2 != 0) {
    FUN_00405f30(puVar7,puVar7,puVar7 + 1);
    FUN_00405f60(*(undefined4 **)((int)this + 8),
                 1 - ((int)*(undefined4 **)((int)this + 8) - (int)puVar7 >> 2),&param_1);
    puVar6 = *(undefined4 **)((int)this + 8);
    for (; puVar7 != puVar6; puVar7 = puVar7 + 1) {
      *puVar7 = param_1;
    }
    *(undefined4 **)((int)this + 8) = puVar6 + 1;
    return;
  }
  iVar1 = *(int *)((int)this + 4);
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
  for (puVar6 = *(undefined4 **)((int)this + 4); puVar6 != puVar7; puVar6 = puVar6 + 1) {
    FUN_00405f90(puVar5,puVar6);
    puVar5 = puVar5 + 1;
  }
  FUN_00405f60(puVar5,1,&param_1);
  FUN_00405f30(puVar7,*(undefined4 **)((int)this + 8),puVar5 + 1);
  FUN_004067b0();
  FUN_004077f0(*(LPVOID *)((int)this + 4));
  iVar2 = *(int *)((int)this + 4);
  *(undefined4 **)((int)this + 0xc) = puVar3 + iVar1;
  if (iVar2 == 0) {
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + 1;
    return;
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = puVar3 + (*(int *)((int)this + 8) - iVar2 >> 2) + 1;
  return;
}

