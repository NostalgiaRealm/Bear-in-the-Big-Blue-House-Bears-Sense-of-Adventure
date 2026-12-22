/* Tibere.exe 004826d0 FUN_004826d0 | reconstructed */

void __fastcall FUN_004826d0(int param_1)

{
  int iVar1;
  undefined **ppuStack_40;
  undefined *local_20;
  void *pvStack_1c;
  undefined1 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aa0d8;
  pvStack_c = ExceptionList;
  ppuStack_40 = &local_20;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)(param_1 + 0xd0) + 0x88))();
  pcStack_8 = (code *)0x1;
  (**(code **)(*(int *)(param_1 + 0xd0) + 0x78))(&stack0xffffffc8);
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x148) + 0x88))(&stack0xffffffc4);
  pvStack_1c = *(void **)(iVar1 + 0x10);
  local_20 = *(undefined **)(iVar1 + 0xc);
  ppuStack_40 = &PTR_FUN_004ab310;
  uStack_10 = 2;
  (**(code **)(*(int *)(param_1 + 0x148) + 0x78))(&ppuStack_40);
  ExceptionList = pvStack_1c;
  return;
}

