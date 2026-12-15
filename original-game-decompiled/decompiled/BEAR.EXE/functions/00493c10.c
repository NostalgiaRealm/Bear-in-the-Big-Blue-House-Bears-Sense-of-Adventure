/* BEAR.EXE 00493c10 FUN_00493c10 | reconstructed */

uint FUN_00493c10(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004916b3(DAT_004d1c84);
  if (iVar1 == 0) {
    uVar2 = FUN_0047ba60(s_Couldn_t_initialize_video_004cb328);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

