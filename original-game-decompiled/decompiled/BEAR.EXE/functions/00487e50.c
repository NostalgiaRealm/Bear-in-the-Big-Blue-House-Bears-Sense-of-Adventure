/* BEAR.EXE 00487e50 FUN_00487e50 | reconstructed */

int __cdecl FUN_00487e50(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = (uint)(0x10 / (longlong)param_1);
  if (((0 < (int)uVar1) && ((int)uVar1 < 0x11)) && ((uVar1 & uVar1 - 1) == 0)) {
    for (; uVar1 != 0; uVar1 = (int)uVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    return iVar2;
  }
  return 0;
}

