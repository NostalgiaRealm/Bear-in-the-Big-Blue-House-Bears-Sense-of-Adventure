/* SMACKW32.DLL 100084e0 FUN_100084e0 | reconstructed */

void FUN_100084e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_100147a8 != 0) {
    (*DAT_10015e40)(*(undefined2 *)(*(int *)(param_1 + 0x60) + 0xe));
    radfree(*(int *)(*(int *)(param_1 + 0x60) + 4));
    radfree(*(int *)(param_1 + 0x60));
    if (param_1 == DAT_100147a8) {
      DAT_100147a8 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_100147a8;
    if (*(int *)(DAT_100147a8 + 0x3c) != 0) {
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

