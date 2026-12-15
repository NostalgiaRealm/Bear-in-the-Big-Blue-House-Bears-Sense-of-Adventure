/* BEAR.EXE 0047e530 FUN_0047e530 | reconstructed */

void __thiscall FUN_0047e530(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  char cStack_1c;
  undefined1 uStack_14;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004af5d0;
  *unaff_FS_OFFSET = &uStack_c;
  if (((*(char *)(param_1 + 0x30) != '\0') && (iVar1 = param_1[0x32], iVar1 != 0)) &&
     (*(char *)(param_1 + 0x34) == '\0')) {
    *(undefined1 *)(param_1 + 0x34) = 1;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    ppuStack_34 = &PTR_FUN_004b1da0;
    cStack_1c = '\0';
    uStack_24 = param_1[0x33];
    param_1[0x32] = 0;
    uStack_4 = 0;
    uStack_14 = param_3;
    puStack_20 = param_1;
    FUN_00472920(DAT_004cfa48,(int *)&ppuStack_34,iVar1);
    ppuStack_34 = &PTR_FUN_004b1a68;
    uStack_4 = 1;
    if ((cStack_1c != '\0') && (puStack_20 != (undefined4 *)0x0)) {
      (**(code **)*puStack_20)(1);
      puStack_20 = (undefined4 *)0x0;
    }
    uStack_4 = 0xffffffff;
    FUN_00479bb0(&ppuStack_34);
  }
  *(undefined1 *)(param_1 + 0x30) = 0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

