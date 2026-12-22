/* Tibere.exe 004661a0 FUN_004661a0 | reconstructed */

void __fastcall FUN_004661a0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined **ppuStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8128;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (((char)param_1[0x16] != '\0') &&
     (ExceptionList = &pvStack_c, (int *)param_1[0x10] != (int *)0x0)) {
    ExceptionList = &pvStack_c;
    cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004ccd38);
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*(int *)param_1[0x10] + 0x48))();
      if (param_1[0x11] != iVar2) {
        FUN_004816d0((void *)param_1[0x10],-1);
        iStack_14 = param_1[0x14];
        pvStack_10 = (void *)param_1[0x15];
        uStack_18 = 0;
        ppuStack_1c = &PTR_FUN_004af59c;
        uStack_4 = 0;
        (**(code **)(*param_1 + 0x3c))(&ppuStack_1c);
        uStack_4 = 0xffffffff;
        FUN_004762f0(&ppuStack_1c);
      }
      param_1[0x11] = iVar2;
      ExceptionList = pvStack_c;
      return;
    }
  }
  iVar2 = *param_1;
  iVar3 = (**(code **)(iVar2 + 0xf0))();
  (**(code **)(iVar2 + 0xf8))(iVar3 + -1);
  ExceptionList = pvStack_10;
  return;
}

