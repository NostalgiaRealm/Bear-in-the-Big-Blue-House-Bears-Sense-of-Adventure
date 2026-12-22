/* Tibere.exe 00491c70 FUN_00491c70 | reconstructed */

undefined4 __thiscall FUN_00491c70(void *this,int param_1,int param_2)

{
  uint uVar1;
  void *this_00;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar1 = FUN_00499e04(this,(uint)*(ushort *)(param_1 + param_2 * 2));
  if (uVar1 == 0) {
    uVar1 = FUN_00499e04(this_00,(uint)*(ushort *)(param_1 + -2 + param_2 * 2));
    if (uVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

