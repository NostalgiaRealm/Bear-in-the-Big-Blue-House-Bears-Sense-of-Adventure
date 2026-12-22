/* Tibere.exe 0045b710 FUN_0045b710 | reconstructed */

void __fastcall FUN_0045b710(int param_1)

{
  void *this;
  undefined4 uVar1;
  undefined1 auStack_24 [8];
  undefined4 auStack_1c [2];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a74e0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)(param_1 + 0x1c2) = 1;
  (**(code **)(**(int **)(param_1 + 0x98) + 0x9c))();
  this = (void *)(**(code **)(**(int **)(param_1 + 0x98) + 0x84))(auStack_24);
  pcStack_8 = (code *)0x0;
  uVar1 = FUN_0040ec30(this,auStack_1c,2);
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
  (**(code **)(**(int **)(param_1 + 0x98) + 0x148))(uVar1);
  ExceptionList = pvStack_14;
  return;
}

