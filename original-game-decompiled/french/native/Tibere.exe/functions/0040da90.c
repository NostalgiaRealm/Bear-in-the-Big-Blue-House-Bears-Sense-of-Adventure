/* Tibere.exe 0040da90 FUN_0040da90 | reconstructed */

undefined4 __thiscall FUN_0040da90(void *param_1,int param_2)

{
  undefined ***pppuVar1;
  undefined **ppuStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  char cStack_34;
  undefined **ppuStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  char cStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5bf0;
  pvStack_c = ExceptionList;
  if (*(char *)((int)param_1 + 0x1bc) == '\0') {
    ExceptionList = &pvStack_c;
    if (*(char *)((int)param_1 + 0x1bd) == '\0') goto LAB_0040dbc0;
    ExceptionList = &pvStack_c;
    *(undefined1 *)((int)param_1 + 0x1bd) = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    ppuStack_2c = &PTR_FUN_004abd5c;
    puStack_18 = (undefined4 *)0x0;
    cStack_14 = '\0';
    uStack_4 = 2;
    uStack_1c = 4;
    FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_2c,*(int *)((int)param_1 + 4));
    ppuStack_2c = &PTR_FUN_004abd5c;
    uStack_4 = 3;
    if ((cStack_14 != '\0') && (puStack_18 != (undefined4 *)0x0)) {
      (**(code **)*puStack_18)(1);
      puStack_18 = (undefined4 *)0x0;
    }
    pppuVar1 = &ppuStack_2c;
  }
  else {
    ExceptionList = &pvStack_c;
    *(undefined1 *)((int)param_1 + 0x1bc) = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    ppuStack_4c = &PTR_FUN_004abd5c;
    puStack_38 = (undefined4 *)0x0;
    cStack_34 = '\0';
    uStack_4 = 0;
    uStack_3c = 0x25;
    FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_4c,*(int *)((int)param_1 + 4));
    ppuStack_4c = &PTR_FUN_004abd5c;
    uStack_4 = 1;
    if ((cStack_34 != '\0') && (puStack_38 != (undefined4 *)0x0)) {
      (**(code **)*puStack_38)(1);
      puStack_38 = (undefined4 *)0x0;
    }
    pppuVar1 = &ppuStack_4c;
  }
  uStack_4 = 0xffffffff;
  FUN_004762f0(pppuVar1);
LAB_0040dbc0:
  FUN_00472430(param_1,param_2);
  ExceptionList = pvStack_c;
  return 1;
}

