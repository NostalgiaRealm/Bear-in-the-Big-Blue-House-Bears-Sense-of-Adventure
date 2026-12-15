/* BEAR.EXE 004a92c2 FUN_004a92c2 | reconstructed */

unkbyte10 FUN_004a92c2(void)

{
  unkbyte10 in_ST0;
  unkbyte10 extraout_ST0;
  unkbyte10 in_ST7;
  undefined2 uVar1;
  undefined2 uStack00000016;
  undefined4 in_stack_00000014;
  
  uStack00000016 = (undefined2)((uint)in_stack_00000014 >> 0x10);
  uVar1 = (undefined2)((unkuint10)in_ST0 >> 0x40);
  FUN_004a8db0((int)in_ST7,(uint)((unkuint10)in_ST7 >> 0x20),(ushort)((unkuint10)in_ST7 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),CONCAT22(uStack00000016,uVar1));
  return extraout_ST0;
}

