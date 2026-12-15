/* AUTORUN.EXE 0040c0a6 FUN_0040c0a6 | reconstructed */

void FUN_0040c0a6(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_004152a0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_004152a0) goto LAB_0040c0c5;
  DAT_004152a0 = iVar1;
LAB_0040c0c5:
  DAT_00414284 = FUN_0040dba5(DAT_004152a0,4);
  if (DAT_00414284 == (int *)0x0) {
    DAT_004152a0 = 0x14;
    DAT_00414284 = FUN_0040dba5(0x14,4);
    if (DAT_00414284 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00413460;
  do {
    *(undefined ***)(iVar1 + (int)DAT_00414284) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x4136e0);
  uVar4 = 0;
  puVar3 = &DAT_00413470;
  do {
    iVar1 = *(int *)((&DAT_004152c0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x4134d0);
  return;
}

