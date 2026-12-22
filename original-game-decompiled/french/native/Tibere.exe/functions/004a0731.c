/* Tibere.exe 004a0731 FUN_004a0731 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004a0731(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_004a0795(&local_10,(uint *)&stack0x00000004);
  _DAT_004ce230 = FUN_004a413d(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_004ce208);
  _DAT_004ce228 = (int)DAT_004ce20a;
  _DAT_004ce22c = (int)DAT_004ce208;
  _DAT_004ce234 = &DAT_004ce20c;
  return &DAT_004ce228;
}

