/* BEAR.EXE 004970d0 FUN_004970d0 | reconstructed */

undefined4 __cdecl FUN_004970d0(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar1 = FUN_0049e310((uint)*(ushort *)(param_1 + param_2 * 2));
  if (uVar1 == 0) {
    uVar1 = FUN_0049e310((uint)*(ushort *)(param_1 + -2 + param_2 * 2));
    if (uVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

