/* KAHELP.EXE 00403400 FUN_00403400 | reconstructed */

void FUN_00403400(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_004047f0(DAT_0040b18c);
  if (uVar1 < (uint)((int)DAT_0040b188 + (4 - DAT_0040b18c))) {
    iVar2 = FUN_004047f0(DAT_0040b18c);
    iVar2 = FUN_00404650(DAT_0040b18c,iVar2 + 0x10);
    if (iVar2 == 0) {
      return;
    }
    DAT_0040b188 = (undefined4 *)(iVar2 + ((int)DAT_0040b188 - DAT_0040b18c >> 2) * 4);
    DAT_0040b18c = iVar2;
  }
  *DAT_0040b188 = param_1;
  DAT_0040b188 = DAT_0040b188 + 1;
  return;
}

