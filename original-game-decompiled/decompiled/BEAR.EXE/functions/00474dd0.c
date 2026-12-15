/* BEAR.EXE 00474dd0 FUN_00474dd0 | reconstructed */

void FUN_00474dd0(void)

{
  int iVar1;
  char *pcVar2;
  ushort *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aec0b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_0047b980(s__________________________________004cac88);
  FUN_0047b980(s_Transiting_to_screen__s_004cac6c);
  if (DAT_004d1ad0 != (int *)0x0) {
    (**(code **)(*DAT_004d1ad0 + 0x144))(0);
  }
  iVar1 = FUN_004745a0(DAT_004d1ab4,'\0');
  if (-1 < iVar1) {
    if (DAT_004d1ad0 != (int *)0x0) {
      pcVar2 = (char *)(**(code **)(*DAT_004d1ad0 + 0x24))();
      FUN_0047a2f0(&DAT_004d1a98,pcVar2);
    }
    if (DAT_004d1ad4 == (undefined4 *)0x0) {
      puVar3 = FUN_00473000(0xcf8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
      uStack_4 = 0;
      if (puVar3 == (ushort *)0x0) {
        DAT_004d1ad4 = (undefined4 *)0x0;
      }
      else {
        DAT_004d1ad4 = FUN_00473e10((undefined4 *)puVar3);
      }
      uStack_4 = 0xffffffff;
    }
    FUN_00474010(DAT_004d1ad4,iVar1);
    FUN_00479ea0(0x4d1ab0);
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

