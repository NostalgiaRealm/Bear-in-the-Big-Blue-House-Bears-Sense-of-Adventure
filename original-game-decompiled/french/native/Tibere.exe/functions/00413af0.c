/* Tibere.exe 00413af0 FUN_00413af0 | reconstructed */

void __fastcall FUN_00413af0(int param_1)

{
  int *piVar1;
  int iStack_18;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5fe8;
  pvStack_c = ExceptionList;
  piVar1 = (int *)(param_1 + 0x1028);
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)(param_1 + 0x1028) + 0xe8))();
  (**(code **)(*piVar1 + 8))();
  (**(code **)(**(int **)(param_1 + 0xfcc) + 0x7c))(&iStack_18);
  pvStack_14 = (void *)((int)pvStack_14 + 1);
  pcStack_8 = (code *)0x0;
  (**(code **)(**(int **)(param_1 + 0xfcc) + 0x78))(&stack0xffffffe4);
  if (iStack_18 < 0x140) {
    (**(code **)(*piVar1 + 0xf0))(5,0,*(undefined4 *)(param_1 + 4),0x19);
    (**(code **)(*piVar1 + 0xe4))();
  }
  ExceptionList = pvStack_14;
  return;
}

