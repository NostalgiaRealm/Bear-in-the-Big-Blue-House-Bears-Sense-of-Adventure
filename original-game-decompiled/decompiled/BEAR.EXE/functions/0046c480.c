/* BEAR.EXE 0046c480 FUN_0046c480 | reconstructed */

void __thiscall FUN_0046c480(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  char cStack_35;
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
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ae2b0;
  *unaff_FS_OFFSET = &uStack_c;
  if (*(char *)(param_1 + 0x314) != '\0') {
    FUN_004669b0(param_1 + 0x312,*(uint *)(param_2 + 8),*(uint *)(param_2 + 0xc),param_1[0x318],0,
                 0x800,param_1 + 0x317,&cStack_35,'\0');
    iVar1 = param_1[0x317];
    if (*(char *)((int)param_1 + 0xc51) != '\0') {
      iVar1 = 0x800 - iVar1;
    }
    FUN_0046bf40(iVar1,10,(int)(param_1 + 0x10),(byte *)(param_1 + 0x110),(int)(param_1 + 0x210));
    FUN_0046f3d0(DAT_004cfa48,(PALETTEENTRY *)(param_1 + 0x210));
    if (cStack_35 != '\0') {
      *(undefined1 *)(param_1 + 0x314) = 0;
      FUN_00471d70(DAT_004cfa48,param_1);
      iVar1 = param_1[0x315];
      if (iVar1 != 0) {
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        ppuStack_34 = &PTR_FUN_004b1da0;
        cStack_1c = '\0';
        uStack_24 = param_1[0x316];
        param_1[0x315] = 0;
        uStack_4 = 0;
        uStack_14 = 0;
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
    }
  }
  FUN_004679c0(param_1,param_2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

