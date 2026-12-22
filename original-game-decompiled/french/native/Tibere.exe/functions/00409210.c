/* Tibere.exe 00409210 FUN_00409210 | reconstructed */

void __thiscall FUN_00409210(void *this,int param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 uStack0000000a;
  
  if (((char)param_2 == '\0') && (iVar1 = FUN_00409200(), iVar1 == param_1)) {
    return;
  }
  FUN_00403750(DAT_004ca728,0,param_1);
  if (*(int **)((int)this + 0x138) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x138) + 0xf8))(param_1 + -1);
  }
  uStack0000000a = DAT_004c13a6;
  param_2 = CONCAT11((char)((ushort)DAT_004c13a4 >> 8),(char)DAT_004c13a4 + (char)param_1);
  if (*(int **)((int)this + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x13c) + 0x9c))();
  }
  if (*(int **)((int)this + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x13c) + 0x15c))(&param_2);
  }
  FUN_004091e0();
  return;
}

