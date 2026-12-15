/* BEAR.EXE 0049e6c0 FUN_0049e6c0 | reconstructed */

undefined4 __cdecl FUN_0049e6c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_0049e580(param_1);
    FUN_004a4760(param_1);
    iVar1 = FUN_004a4680(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_004a4630((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}

