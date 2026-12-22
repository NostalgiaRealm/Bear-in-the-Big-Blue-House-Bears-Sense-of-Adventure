/* Tibere.exe 00401640 FUN_00401640 | reconstructed */

void FUN_00401640(void)

{
  BYTE *pBVar1;
  int iVar2;
  DWORD local_520;
  undefined4 local_51c [3];
  ushort *puStack_510;
  CHAR local_50c [256];
  PALETTEENTRY local_40c [256];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a5449;
  pvStack_c = ExceptionList;
  DAT_004caad4 = 1;
  DAT_004ca888 = 0;
  local_520 = 0x100;
  ExceptionList = &pvStack_c;
  GetUserNameA(local_50c,&local_520);
  FUN_004769d0(local_51c,local_50c);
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
  FUN_0046aed0(DAT_004caacc,local_40c);
  FUN_004076b0();
  FUN_00407620((int)local_51c);
  FUN_00471170(s_KAMovieScreen_004c0440);
  FUN_0046b080(DAT_004caacc,0x6ad022);
  FUN_0046b080(DAT_004caacc,0);
  FUN_004712c0();
  FUN_0046b630(DAT_004caacc,1);
  FUN_0046b620((int)DAT_004caacc);
  puStack_510 = FUN_0046f980(0x68,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (puStack_510 == (ushort *)0x0) {
    DAT_004ca704 = (undefined4 *)0x0;
  }
  else {
    DAT_004ca704 = FUN_00401b00((undefined4 *)puStack_510);
  }
  local_4 = 0xffffffff;
  FUN_00476a80(local_51c);
  ExceptionList = pvStack_c;
  return;
}

