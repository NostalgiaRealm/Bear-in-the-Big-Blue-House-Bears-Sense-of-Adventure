/* Tibere.exe 0045f140 FUN_0045f140 | reconstructed */

void __fastcall FUN_0045f140(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  char cStack_24;
  undefined1 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  piVar3 = DAT_004ccb48;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a78a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_004ca888 == '\0') && (ExceptionList = &pvStack_c, param_1[0x38] != 0)) {
    ExceptionList = &pvStack_c;
    cVar4 = (**(code **)(*param_1 + 0x174))();
    if (cVar4 == '\0') {
      piVar1 = (int *)param_1[0x39];
      if (piVar1 != (int *)0x0) {
        FUN_00477400(piVar1);
        FUN_00470210(piVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
        param_1[0x39] = 0;
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x158))(param_1[0x38]);
      }
    }
  }
  if ((*(char *)((int)param_1 + 0x65) == '\0') && (param_1[0x2e] != 0)) {
    FUN_0041b830(&ppuStack_3c);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    ppuStack_18 = &PTR_FUN_004ab310;
    uStack_14 = 0;
    uStack_10 = 0;
    ppuStack_3c = &PTR_FUN_004b39d0;
    cStack_24 = '\0';
    iStack_2c = param_1[0x31];
    uStack_4 = 0;
    uStack_1c = 1;
    piStack_28 = param_1;
    FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_3c,param_1[0x2e]);
    ppuStack_18 = &PTR_FUN_004ab4e0;
    ppuStack_3c = &PTR_FUN_004abd5c;
    uStack_4 = 1;
    if ((cStack_24 != '\0') && (piStack_28 != (int *)0x0)) {
      (**(code **)*piStack_28)(1);
      piStack_28 = (int *)0x0;
    }
    uStack_4 = 0xffffffff;
    FUN_004762f0(&ppuStack_3c);
  }
  iVar2 = param_1[0x18];
  if (DAT_004ca888 != '\0') {
    param_1[0x18] = 0;
  }
  FUN_00466840((int)param_1);
  if (DAT_004ca888 != '\0') {
    param_1[0x18] = iVar2;
  }
  ExceptionList = pvStack_c;
  return;
}

