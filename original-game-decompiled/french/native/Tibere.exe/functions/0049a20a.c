/* Tibere.exe 0049a20a FUN_0049a20a | reconstructed */

void FUN_0049a20a(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_004cf600 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_004cf600) goto LAB_0049a229;
  DAT_004cf600 = iVar1;
LAB_0049a229:
  DAT_004ce5f4 = FUN_0049f248(DAT_004cf600,4);
  if (DAT_004ce5f4 == (int *)0x0) {
    DAT_004cf600 = 0x14;
    DAT_004ce5f4 = FUN_0049f248(0x14,4);
    if (DAT_004ce5f4 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_004c76f8;
  do {
    *(undefined ***)(iVar1 + (int)DAT_004ce5f4) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x4c7978);
  uVar4 = 0;
  puVar3 = &DAT_004c7708;
  do {
    iVar1 = *(int *)((&DAT_004ce4e0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x4c7768);
  return;
}

