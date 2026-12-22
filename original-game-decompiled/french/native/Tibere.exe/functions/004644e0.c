/* Tibere.exe 004644e0 FUN_004644e0 | reconstructed */

void __fastcall FUN_004644e0(int *param_1)

{
  int iVar1;
  void *unaff_retaddr;
  int iStack_3c;
  int iStack_38;
  undefined **ppuStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 local_24 [8];
  undefined4 auStack_1c [3];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7ef8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*param_1 + 0x6c))(local_24);
  pcStack_8 = (code *)0x0;
  FUN_0040aa90(unaff_retaddr,(undefined4 *)&stack0xffffffc0,iVar1);
  if ((iStack_3c != param_1[0xc]) || (iStack_38 != param_1[0xd])) {
    iStack_30 = param_1[0xc];
    iStack_2c = param_1[0xd];
    ppuStack_34 = &PTR_FUN_004ab310;
    pcStack_8 = (code *)CONCAT31((int3)((uint)pcStack_8 >> 8),3);
    iVar1 = FUN_0040aa90(&ppuStack_34,auStack_1c,(int)&stack0xffffffc0);
    param_1[9] = param_1[9] - *(int *)(iVar1 + 4);
    param_1[10] = param_1[10] - *(int *)(iVar1 + 8);
    param_1[0xc] = iStack_3c;
    param_1[0xd] = iStack_38;
  }
  ExceptionList = pvStack_10;
  return;
}

