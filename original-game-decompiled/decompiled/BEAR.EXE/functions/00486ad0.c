/* BEAR.EXE 00486ad0 FUN_00486ad0 | reconstructed */

bool __thiscall FUN_00486ad0(int param_1,void *param_2)

{
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  FUN_0040b430(param_2,&uStack_c,param_1 + 0x3c);
  if ((((-1 < iStack_8) && (iStack_8 < *(int *)(param_1 + 0x28))) && (-1 < iStack_4)) &&
     (iStack_4 < *(int *)(param_1 + 0x2c))) {
    if (*(int *)(param_1 + 0x50) == 0) {
      return true;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      return (uint)*(byte *)(iStack_4 * *(int *)(param_1 + 0x28) + iStack_8 +
                            *(int *)(param_1 + 0x60)) != *(int *)(param_1 + 0x50) - 1U;
    }
  }
  return false;
}

