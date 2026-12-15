/* KAMENU.EXE 00408817 FUN_00408817 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00408817(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_0040887b(&local_10,(uint *)&stack0x00000004);
  _DAT_0040dba0 = FUN_00409f80(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0040db78);
  _DAT_0040db98 = (int)DAT_0040db7a;
  _DAT_0040db9c = (int)DAT_0040db78;
  _DAT_0040dba4 = &DAT_0040db7c;
  return &DAT_0040db98;
}

