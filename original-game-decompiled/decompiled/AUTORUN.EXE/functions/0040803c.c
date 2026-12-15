/* AUTORUN.EXE 0040803c FUN_0040803c | reconstructed */

void FUN_0040803c(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_00409dbf(DAT_004155f8);
  if (uVar1 < (uint)((int)DAT_004155f4 + (4 - (int)DAT_004155f8))) {
    iVar2 = FUN_00409dbf(DAT_004155f8);
    piVar3 = FUN_00409c9f(DAT_004155f8,(uint *)(iVar2 + 0x10));
    if (piVar3 == (int *)0x0) {
      return;
    }
    DAT_004155f4 = piVar3 + ((int)DAT_004155f4 - (int)DAT_004155f8 >> 2);
    DAT_004155f8 = piVar3;
  }
  *DAT_004155f4 = param_1;
  DAT_004155f4 = DAT_004155f4 + 1;
  return;
}

