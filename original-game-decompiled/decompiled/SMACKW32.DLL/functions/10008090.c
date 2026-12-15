/* SMACKW32.DLL 10008090 FUN_10008090 | reconstructed */

void FUN_10008090(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10014460 != 0) {
    (*DAT_10015e28)(*(undefined4 *)(param_1 + 0x40));
    (*DAT_10015e14)();
    (*DAT_10015e10)(*(undefined4 *)(param_1 + 0x40));
    (*DAT_10015e14)();
    (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
    (*DAT_10015dec)(*(undefined4 *)(param_1 + 0x68));
    if (param_1 == DAT_10014460) {
      DAT_10014460 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10014460;
    if (*(int *)(DAT_10014460 + 0x3c) != 0) {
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

