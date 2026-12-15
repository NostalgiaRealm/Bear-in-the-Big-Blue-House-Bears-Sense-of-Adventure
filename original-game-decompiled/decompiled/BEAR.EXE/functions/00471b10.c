/* BEAR.EXE 00471b10 FUN_00471b10 | reconstructed */

void FUN_00471b10(int param_1)

{
  int iVar1;
  uint auStack_10 [4];
  
  if (DAT_004cfa48 != (void *)0x0) {
    GetKeyboardState(&DAT_004cf948);
    iVar1 = ToAscii(*(UINT *)(param_1 + 8),(uint)((*(uint *)(param_1 + 0xc) & 0xffff0000) != 0),
                    &DAT_004cf948,(LPWORD)&DAT_004cf944,0);
    if (iVar1 == 1) {
      FUN_00471860(DAT_004cfa48,DAT_004cf944,*(undefined4 *)(param_1 + 8));
      return;
    }
    if (-1 < iVar1) {
      if (*(int *)(param_1 + 8) == 0x78) {
        auStack_10[0] = 0;
        auStack_10[1] = 0;
        auStack_10[2] = 0x280;
        auStack_10[3] = 0x1e0;
        FUN_00470d50(DAT_004cfa48,auStack_10);
      }
      FUN_00471860(DAT_004cfa48,0,*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}

