/* SMACKW32.DLL 10008d40 FUN_10008d40 | reconstructed */

void FUN_10008d40(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10014874 != 0) {
    FUN_10008b00(param_1);
    radfree(*(int *)(param_1 + 100));
    if (DAT_10014874 == param_1) {
      DAT_10014874 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10014874;
    if (*(int *)(DAT_10014874 + 0x3c) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x3c), param_1 != iVar1) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x3c) == 0) {
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
    }
  }
  return;
}

