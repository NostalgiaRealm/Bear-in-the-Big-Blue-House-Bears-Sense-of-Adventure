/* Tibere.exe 004712c0 FUN_004712c0 | reconstructed */

void FUN_004712c0(void)

{
  int iVar1;
  char *pcVar2;
  ushort *puVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8d0b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004780d0((byte *)s__________________________________004c5c88);
  FUN_004780d0((byte *)s_Transiting_to_screen__s_004c5c6c);
  if (DAT_004ccb48 != (int *)0x0) {
    (**(code **)(*DAT_004ccb48 + 0x144))(0);
  }
  iVar1 = FUN_00470de0(DAT_004ccb2c,'\0');
  if (-1 < iVar1) {
    if (DAT_004ccb48 != (int *)0x0) {
      pcVar2 = (char *)(**(code **)(*DAT_004ccb48 + 0x24))();
      FUN_00476b00(&DAT_004ccb10,pcVar2);
    }
    if (DAT_004ccb4c == (undefined4 *)0x0) {
      puVar3 = FUN_0046f980(0xcf8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      uStack_4 = 0;
      if (puVar3 == (ushort *)0x0) {
        DAT_004ccb4c = (undefined4 *)0x0;
      }
      else {
        DAT_004ccb4c = FUN_00470730((undefined4 *)puVar3);
      }
      uStack_4 = 0xffffffff;
    }
    FUN_00470910(DAT_004ccb4c,iVar1);
    FUN_004766f0(0x4ccb28);
  }
  ExceptionList = pvStack_c;
  return;
}

