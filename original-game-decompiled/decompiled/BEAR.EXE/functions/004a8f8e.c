/* BEAR.EXE 004a8f8e FUN_004a8f8e | reconstructed */

unkbyte10 FUN_004a8f8e(void)

{
  unkbyte10 in_ST0;
  unkbyte10 extraout_ST0;
  unkbyte10 in_ST2;
  undefined2 uVar1;
  undefined2 uStack00000016;
  undefined4 in_stack_00000014;
  
  uStack00000016 = (undefined2)((uint)in_stack_00000014 >> 0x10);
  uVar1 = (undefined2)((unkuint10)in_ST0 >> 0x40);
  FUN_004a8db0((int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),(ushort)((unkuint10)in_ST2 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),CONCAT22(uStack00000016,uVar1));
  return extraout_ST0;
}

