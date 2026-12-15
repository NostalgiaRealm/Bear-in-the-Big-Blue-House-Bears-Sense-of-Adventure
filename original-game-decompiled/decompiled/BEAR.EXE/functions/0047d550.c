/* BEAR.EXE 0047d550 FUN_0047d550 | reconstructed */

undefined4 __thiscall FUN_0047d550(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 9) != '\0') {
    return *(undefined4 *)(*(int *)(DAT_004d1c30 + 0xc) + param_2 * 4);
  }
  if ((0 < param_2) && (iVar1 = *(int *)(param_1 + 0x10) + -1, -1 < iVar1)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x18) + 4 + iVar1 * 0xc);
    do {
      if (*piVar2 == param_2) {
        return *(undefined4 *)(*(int *)(param_1 + 0x18) + 8 + iVar1 * 0xc);
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -3;
    } while (-1 < iVar1);
    return 0xffffffff;
  }
  return 0xffffffff;
}

