/* Tibere.exe 0048e890 FUN_0048e890 | reconstructed */

uint FUN_0048e890(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0048c437(DAT_004cccf4);
  if (iVar1 == 0) {
    uVar2 = FUN_004781b0((byte *)s_Couldn_t_initialize_video_004c6368);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

