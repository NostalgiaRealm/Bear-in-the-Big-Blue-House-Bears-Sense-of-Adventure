/* AUTORUN.EXE 00406a80 FUN_00406a80 | reconstructed */

void __thiscall FUN_00406a80(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [8];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040fc58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00406af0(local_18,*(undefined4 *)((int)this + 4),*(undefined4 *)((int)this + 8));
  local_4 = 0;
  FUN_00406b10(local_18,param_1,param_2);
  (**(code **)(*(int *)((int)this + -4) + 4))(param_1);
  ExceptionList = pvStack_10;
  return;
}

