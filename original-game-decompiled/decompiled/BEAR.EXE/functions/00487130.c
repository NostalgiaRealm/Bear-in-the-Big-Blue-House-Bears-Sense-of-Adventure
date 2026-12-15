/* BEAR.EXE 00487130 FUN_00487130 | reconstructed */

void __thiscall FUN_00487130(void *this)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *puStack00000014;
  undefined1 auStack_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_20 [5];
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004affe0;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puStack00000014 = auStack_40;
  local_4 = 0;
  FUN_0047a1e0(auStack_40,(int)&stack0x00000004);
  puVar1 = FUN_00486ca0(local_20);
  puStack00000014 = auStack_40;
  local_4._0_1_ = 1;
  FUN_0047a1e0(auStack_40,(int)puVar1);
  local_34 = puVar1[3];
  local_30 = puVar1[4];
  FUN_004871f0((void *)((int)this + 0xb4));
  local_4 = (uint)local_4._1_3_ << 8;
  local_30 = 0x4871b8;
  FUN_0047a240(local_20);
  local_30 = 0x4871bf;
  FUN_004873d0(this);
  local_4 = 0xffffffff;
  local_30 = 0x4871d0;
  FUN_0047a240((undefined4 *)&stack0x00000004);
  *unaff_FS_OFFSET = local_c;
  return;
}

