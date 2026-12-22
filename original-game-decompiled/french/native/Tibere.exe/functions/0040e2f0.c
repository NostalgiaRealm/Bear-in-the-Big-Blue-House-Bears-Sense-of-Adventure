/* Tibere.exe 0040e2f0 FUN_0040e2f0 | reconstructed */

void __fastcall FUN_0040e2f0(int *param_1)

{
  int iVar1;
  undefined4 auStack_28 [3];
  undefined **ppuStack_1c;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5c98;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*param_1 + 0x70))();
  pcStack_8._0_1_ = 1;
  FUN_00401440(&stack0x00000000,auStack_28,iVar1);
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
  ppuStack_1c = &PTR_FUN_004ab4e0;
  (**(code **)(*(int *)param_1[0x22] + 0x30))();
  ExceptionList = ppuStack_1c;
  return;
}

