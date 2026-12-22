/* Tibere.exe 00468bb0 FUN_00468bb0 | reconstructed */

void __thiscall FUN_00468bb0(undefined4 *param_1,int param_2)

{
  int iVar1;
  char cStack_35;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  char cStack_1c;
  undefined1 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8430;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(char *)(param_1 + 0x314) != '\0') {
    ExceptionList = &pvStack_c;
    FUN_00463aa0(param_1 + 0x312,*(uint *)(param_2 + 8),*(uint *)(param_2 + 0xc),param_1[0x318],0,
                 0x800,param_1 + 0x317,&cStack_35,'\0');
    iVar1 = param_1[0x317];
    if (*(char *)((int)param_1 + 0xc51) != '\0') {
      iVar1 = 0x800 - iVar1;
    }
    FUN_00468690(iVar1,10,(byte *)(param_1 + 0x10),(int)(param_1 + 0x110),(int)(param_1 + 0x210));
    FUN_0046aed0(DAT_004caacc,(PALETTEENTRY *)(param_1 + 0x210));
    if (cStack_35 != '\0') {
      *(undefined1 *)(param_1 + 0x314) = 0;
      FUN_0046d000(DAT_004caacc,param_1);
      iVar1 = param_1[0x315];
      if (iVar1 != 0) {
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        ppuStack_34 = &PTR_FUN_004ac090;
        cStack_1c = '\0';
        uStack_24 = param_1[0x316];
        param_1[0x315] = 0;
        uStack_4 = 0;
        uStack_14 = 0;
        puStack_20 = param_1;
        FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_34,iVar1);
        ppuStack_34 = &PTR_FUN_004abd5c;
        uStack_4 = 1;
        if ((cStack_1c != '\0') && (puStack_20 != (undefined4 *)0x0)) {
          (**(code **)*puStack_20)(1);
          puStack_20 = (undefined4 *)0x0;
        }
        uStack_4 = 0xffffffff;
        FUN_004762f0(&ppuStack_34);
      }
    }
  }
  FUN_004649f0(param_1,param_2);
  ExceptionList = pvStack_c;
  return;
}

