/* BEAR.EXE 00401ac0 FUN_00401ac0 | reconstructed */

void FUN_00401ac0(void)

{
  BYTE *pBVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  DWORD local_520;
  undefined4 local_51c [3];
  ushort *puStack_510;
  CHAR local_50c [256];
  PALETTEENTRY local_40c [256];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab169;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  DAT_004cfa50 = 1;
  DAT_004cf7fc = 0;
  local_520 = 0x100;
  GetUserNameA(local_50c,&local_520);
  FUN_0047a190(local_51c,local_50c);
  local_4 = 0;
  pBVar1 = &local_40c[0].peGreen;
  iVar2 = 0x100;
  do {
    ((PALETTEENTRY *)(pBVar1 + -1))->peRed = '\0';
    *pBVar1 = '\0';
    pBVar1[1] = '\0';
    pBVar1 = pBVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0046f3d0(DAT_004cfa48,local_40c);
  FUN_00407e00();
  FUN_00407d80((int)local_51c);
  FUN_00474c80(s_KAMovieScreen_004c5440);
  FUN_0046f580(DAT_004cfa48,0x6ad022);
  FUN_0046f580(DAT_004cfa48,0);
  FUN_00474dd0();
  FUN_0046fde0(DAT_004cfa48,1);
  FUN_0046fdd0((int)DAT_004cfa48);
  puStack_510 = FUN_00473000(0x68,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (puStack_510 == (ushort *)0x0) {
    DAT_004cf674 = (undefined4 *)0x0;
  }
  else {
    DAT_004cf674 = FUN_00401f90((undefined4 *)puStack_510);
  }
  local_4 = 0xffffffff;
  FUN_0047a240(local_51c);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

