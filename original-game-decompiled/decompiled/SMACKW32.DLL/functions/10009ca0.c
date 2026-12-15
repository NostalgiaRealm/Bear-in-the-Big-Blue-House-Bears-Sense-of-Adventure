/* SMACKW32.DLL 10009ca0 FUN_10009ca0 | reconstructed */

uint FUN_10009ca0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 == 0) {
    if (DAT_100148d0 == 0) {
      uVar1 = FUN_10009a40();
      if ((char)uVar1 == '\0') {
        return uVar1 & 0xffffff00;
      }
    }
    iVar2 = FUN_100098a0(param_1);
    if (iVar2 == 0) {
      uVar1 = DAT_100148d0;
      if (DAT_100148d0 == 0) {
        uVar1 = FUN_10009bf0();
      }
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

