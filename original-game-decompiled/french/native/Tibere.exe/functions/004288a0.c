/* Tibere.exe 004288a0 FUN_004288a0 | reconstructed */

undefined4 __thiscall FUN_004288a0(void *param_1,int param_2)

{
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
  pcStack_8 = FUN_004a6b80;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(char *)((int)param_1 + 0x165) != '\0') {
    ExceptionList = &pvStack_c;
    *(undefined1 *)((int)param_1 + 0x165) = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    ppuStack_2c = &PTR_FUN_004abd5c;
    puStack_18 = (undefined4 *)0x0;
    cStack_14 = '\0';
    uStack_4 = 0;
    uStack_1c = 0xf;
    FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_2c,*(int *)((int)param_1 + 4));
    ppuStack_2c = &PTR_FUN_004abd5c;
    uStack_4 = 1;
    if ((cStack_14 != '\0') && (puStack_18 != (undefined4 *)0x0)) {
      (**(code **)*puStack_18)(1);
      puStack_18 = (undefined4 *)0x0;
    }
    uStack_4 = 0xffffffff;
    FUN_004762f0(&ppuStack_2c);
  }
  FUN_00472430(param_1,param_2);
  ExceptionList = pvStack_c;
  return 1;
}

