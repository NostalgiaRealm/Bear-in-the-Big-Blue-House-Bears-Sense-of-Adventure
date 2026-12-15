/* BEAR.EXE 0046a320 FUN_0046a320 | reconstructed */

void __fastcall FUN_0046a320(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  char cStack_14;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ae010;
  *unaff_FS_OFFSET = &uStack_c;
  if ((char)param_1[0x18] != '\0') {
    (**(code **)(*param_1 + 0xf8))(2);
    if (param_1[0x1c] != 0) {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      ppuStack_2c = &PTR_FUN_004b1a68;
      puStack_18 = (undefined4 *)0x0;
      cStack_14 = '\0';
      iStack_1c = param_1[0x1d];
      uStack_4 = 0;
      FUN_00472920(DAT_004cfa48,(int *)&ppuStack_2c,param_1[0x1c]);
      ppuStack_2c = &PTR_FUN_004b1a68;
      uStack_4 = 1;
      if ((cStack_14 != '\0') && (puStack_18 != (undefined4 *)0x0)) {
        (**(code **)*puStack_18)(1);
        puStack_18 = (undefined4 *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_00479bb0(&ppuStack_2c);
    }
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

