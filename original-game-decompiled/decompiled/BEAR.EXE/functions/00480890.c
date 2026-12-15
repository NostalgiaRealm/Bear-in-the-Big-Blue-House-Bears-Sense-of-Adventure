/* BEAR.EXE 00480890 FUN_00480890 | reconstructed */

void __fastcall FUN_00480890(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  char cStack_24;
  undefined1 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af920;
  *unaff_FS_OFFSET = &uStack_c;
  if ((*(char *)((int)param_1 + 0x65) != '\0') && (param_1[0x22] != 0)) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    ppuStack_18 = &PTR_FUN_004b1000;
    uStack_14 = 0;
    uStack_10 = 0;
    ppuStack_3c = &PTR_FUN_004b9988;
    cStack_24 = '\0';
    uStack_2c = param_1[0x24];
    uStack_4 = 0;
    uStack_1c = 0;
    puStack_28 = param_1;
    FUN_00472920(DAT_004cfa48,(int *)&ppuStack_3c,param_1[0x22]);
    ppuStack_18 = &PTR_FUN_004b11d0;
    ppuStack_3c = &PTR_FUN_004b1a68;
    uStack_4 = 1;
    if ((cStack_24 != '\0') && (puStack_28 != (undefined4 *)0x0)) {
      (**(code **)*puStack_28)(1);
      puStack_28 = (undefined4 *)0x0;
    }
    uStack_4 = 0xffffffff;
    FUN_00479bb0(&ppuStack_3c);
  }
  FUN_00469980((int)param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

