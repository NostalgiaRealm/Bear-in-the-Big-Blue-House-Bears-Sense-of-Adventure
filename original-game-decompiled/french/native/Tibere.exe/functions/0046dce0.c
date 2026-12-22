/* Tibere.exe 0046dce0 FUN_0046dce0 | reconstructed */

void __thiscall FUN_0046dce0(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined1 local_18 [8];
  void *pvStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a89c8;
  local_c = ExceptionList;
  if (*(short *)((int)this + 0x1f94) != 0) {
    ExceptionList = &local_c;
    FUN_00476b20(param_1,(int)this + 0x1f8c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_0046dca0(param_1);
  puVar1 = FUN_004769d0(local_18,s_SavedGames_004c5bc8);
  local_4 = 0;
  (**(code **)(*param_1 + 0x30))(puVar1);
  pcStack_8 = (code *)0xffffffff;
  FUN_00476a80((undefined4 *)&stack0xffffffe4);
  ExceptionList = pvStack_10;
  return;
}

