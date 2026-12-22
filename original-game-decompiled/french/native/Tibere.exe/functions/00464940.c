/* Tibere.exe 00464940 FUN_00464940 | reconstructed */

void __fastcall FUN_00464940(int *param_1)

{
  int iVar1;
  undefined1 auStack_2c [12];
  undefined **ppuStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a7f78;
  pvStack_c = ExceptionList;
  if ((param_1[9] != 0) || (param_1[10] != 0)) {
    iStack_10 = param_1[0xf];
    iStack_14 = param_1[0xe];
    ppuStack_20 = &PTR_FUN_004ab508;
    uStack_4 = 0;
    iStack_1c = param_1[0xc] - param_1[9];
    iStack_18 = param_1[0xd] - param_1[10];
    ExceptionList = &pvStack_c;
    iVar1 = (**(code **)(*param_1 + 0x74))(auStack_2c);
    iStack_1c = iStack_1c + *(int *)(iVar1 + 4);
    iStack_18 = iStack_18 + *(int *)(iVar1 + 8);
    FUN_0046c470(DAT_004caacc,(int)&ppuStack_20);
  }
  ExceptionList = pvStack_c;
  return;
}

