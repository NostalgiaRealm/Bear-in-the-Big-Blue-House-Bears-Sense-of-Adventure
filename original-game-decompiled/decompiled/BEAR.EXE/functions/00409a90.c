/* BEAR.EXE 00409a90 FUN_00409a90 | reconstructed */

void __thiscall FUN_00409a90(void *this,int param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 uStack0000000a;
  
  if (((char)param_2 == '\0') && (iVar1 = FUN_00409a80(), iVar1 == param_1)) {
    return;
  }
  FUN_00403e00(DAT_004cf698,0,param_1);
  if (*(int **)((int)this + 0x138) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x138) + 0xf8))(param_1 + -1);
  }
  uStack0000000a = DAT_004c63b6;
  param_2._0_1_ = (char)DAT_004c63b4;
  param_2 = CONCAT11((char)((ushort)DAT_004c63b4 >> 8),(char)param_2 + (char)param_1);
  if (*(int **)((int)this + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x13c) + 0x9c))();
  }
  if (*(int **)((int)this + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x13c) + 0x15c))(&param_2);
  }
  FUN_00409a60();
  return;
}

