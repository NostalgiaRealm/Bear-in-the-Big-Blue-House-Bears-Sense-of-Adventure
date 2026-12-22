/* Tibere.exe 00481fe0 FUN_00481fe0 | reconstructed */

void __thiscall FUN_00481fe0(void *this)

{
  undefined4 *puVar1;
  undefined1 *puStack00000014;
  undefined1 auStack_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_20 [5];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a9fb0;
  local_c = ExceptionList;
  puStack00000014 = auStack_40;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00476a20(auStack_40,(int)&stack0x00000004);
  puVar1 = FUN_00481b40(local_20);
  puStack00000014 = auStack_40;
  local_4._0_1_ = 1;
  FUN_00476a20(auStack_40,(int)puVar1);
  local_34 = puVar1[3];
  local_30 = puVar1[4];
  FUN_00482800((void *)((int)this + 0xbc));
  local_4 = (uint)local_4._1_3_ << 8;
  local_30 = 0x482068;
  FUN_00476a80(local_20);
  local_30 = 0x48206f;
  FUN_004820a0(this);
  local_4 = 0xffffffff;
  local_30 = 0x482080;
  FUN_00476a80((undefined4 *)&stack0x00000004);
  ExceptionList = local_c;
  return;
}

