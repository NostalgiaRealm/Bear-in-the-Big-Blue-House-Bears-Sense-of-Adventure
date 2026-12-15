/* BEAR.EXE 0049e840 FUN_0049e840 | reconstructed */

void FUN_0049e840(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_004d44a0 == 0) {
    DAT_004d44a0 = 0x200;
  }
  else if (DAT_004d44a0 < 0x14) {
    DAT_004d44a0 = 0x14;
  }
  DAT_004d348c = FUN_004a4a00(DAT_004d44a0,4);
  if (DAT_004d348c == (int *)0x0) {
    DAT_004d44a0 = 0x14;
    DAT_004d348c = FUN_004a4a00(0x14,4);
    if (DAT_004d348c == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_004cc670;
  do {
    *(undefined ***)((int)DAT_004d348c + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x4cc8f0);
  uVar1 = 0;
  puVar4 = &DAT_004cc680;
  do {
    iVar3 = *(int *)((&DAT_004d3380)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x4cc6e0);
  return;
}

