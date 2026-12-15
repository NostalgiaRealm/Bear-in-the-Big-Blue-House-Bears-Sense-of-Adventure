/* KAMENU.EXE 0040926c FUN_0040926c | reconstructed */

void FUN_0040926c(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_0040ee40 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_0040ee40) goto LAB_0040928b;
  DAT_0040ee40 = iVar1;
LAB_0040928b:
  DAT_0040de28 = FUN_0040a5cd(DAT_0040ee40,4);
  if (DAT_0040de28 == (int *)0x0) {
    DAT_0040ee40 = 0x14;
    DAT_0040de28 = FUN_0040a5cd(0x14,4);
    if (DAT_0040de28 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_0040cd90;
  do {
    *(undefined ***)(iVar1 + (int)DAT_0040de28) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x40d010);
  uVar4 = 0;
  puVar3 = &DAT_0040cda0;
  do {
    iVar1 = *(int *)((&DAT_0040ee60)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x40ce00);
  return;
}

