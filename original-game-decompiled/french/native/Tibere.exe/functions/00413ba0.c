/* Tibere.exe 00413ba0 FUN_00413ba0 | reconstructed */

void __fastcall FUN_00413ba0(int param_1)

{
  int *piVar1;
  undefined1 auStack_18 [4];
  int iStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6008;
  pvStack_c = ExceptionList;
  piVar1 = (int *)(param_1 + 0x1028);
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)(param_1 + 0x1028) + 0xe8))();
  (**(code **)(*piVar1 + 8))();
  (**(code **)(**(int **)(param_1 + 0xfcc) + 0x7c))(auStack_18);
  pcStack_8 = (code *)0x0;
  if (0x14 < iStack_14) {
    iStack_14 = iStack_14 + -1;
    (**(code **)(**(int **)(param_1 + 0xfcc) + 0x78))(&stack0xffffffe4);
    (**(code **)(*piVar1 + 0xf0))(5,0,*(undefined4 *)(param_1 + 4),0x1a);
    (**(code **)(*piVar1 + 0xe4))();
  }
  ExceptionList = pvStack_10;
  return;
}

