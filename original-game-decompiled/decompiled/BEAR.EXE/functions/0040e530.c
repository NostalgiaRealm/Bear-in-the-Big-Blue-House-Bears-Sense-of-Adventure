/* BEAR.EXE 0040e530 FUN_0040e530 | reconstructed */

undefined4 __thiscall FUN_0040e530(void *param_1,int param_2)

{
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  char cStack_14;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ab910;
  *unaff_FS_OFFSET = &uStack_c;
  if (*(char *)((int)param_1 + 0x1bc) == '\0') {
    if (*(char *)((int)param_1 + 0x1bd) == '\0') goto LAB_0040e660;
    *(undefined1 *)((int)param_1 + 0x1bd) = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    ppuStack_2c = &PTR_FUN_004b1a68;
    puStack_18 = (undefined4 *)0x0;
    cStack_14 = '\0';
    uStack_4 = 2;
    uStack_1c = 4;
    FUN_00472920(DAT_004cfa48,(int *)&ppuStack_2c,*(int *)((int)param_1 + 4));
    ppuStack_2c = &PTR_FUN_004b1a68;
    uStack_4 = 3;
    if ((cStack_14 != '\0') && (puStack_18 != (undefined4 *)0x0)) {
      (**(code **)*puStack_18)(1);
      puStack_18 = (undefined4 *)0x0;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x1bc) = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    ppuStack_2c = &PTR_FUN_004b1a68;
    puStack_18 = (undefined4 *)0x0;
    cStack_14 = '\0';
    uStack_4 = 0;
    uStack_1c = 0x25;
    FUN_00472920(DAT_004cfa48,(int *)&ppuStack_2c,*(int *)((int)param_1 + 4));
    ppuStack_2c = &PTR_FUN_004b1a68;
    uStack_4 = 1;
    if ((cStack_14 != '\0') && (puStack_18 != (undefined4 *)0x0)) {
      (**(code **)*puStack_18)(1);
      puStack_18 = (undefined4 *)0x0;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0(&ppuStack_2c);
LAB_0040e660:
  FUN_00476120(param_1,param_2);
  *unaff_FS_OFFSET = uStack_c;
  return CONCAT31(extraout_var,1);
}

