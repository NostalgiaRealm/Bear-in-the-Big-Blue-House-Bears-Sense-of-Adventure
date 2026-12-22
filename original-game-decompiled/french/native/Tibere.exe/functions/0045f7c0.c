/* Tibere.exe 0045f7c0 FUN_0045f7c0 | reconstructed */

void __thiscall FUN_0045f7c0(int *param_1,undefined1 param_2)

{
  int iVar1;
  char cVar2;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  char cStack_1c;
  undefined1 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7960;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*param_1 + 0x16c))();
  if ((cVar2 == '\0') && (*(char *)((int)param_1 + 0xd9) == '\0')) {
    iVar1 = param_1[0x2f];
    *(undefined1 *)((int)param_1 + 0xd9) = 1;
    if (iVar1 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      ppuStack_34 = &PTR_FUN_004ac090;
      cStack_1c = '\0';
      iStack_24 = param_1[0x32];
      param_1[0x2f] = 0;
      uStack_4 = 0;
      uStack_14 = param_2;
      piStack_20 = param_1;
      FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_34,iVar1);
      ppuStack_34 = &PTR_FUN_004abd5c;
      uStack_4 = 1;
      if ((cStack_1c != '\0') && (piStack_20 != (int *)0x0)) {
        (**(code **)*piStack_20)(1);
        piStack_20 = (int *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_004762f0(&ppuStack_34);
    }
  }
  ExceptionList = pvStack_c;
  return;
}

