/* BEAR.EXE 00467440 FUN_00467440 | reconstructed */

void __fastcall FUN_00467440(int *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  void *unaff_retaddr;
  int iStack_30;
  int iStack_2c;
  undefined **ppuStack_28;
  int local_24;
  int iStack_20;
  undefined4 auStack_1c [3];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004adc18;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = (**(code **)(*param_1 + 0x6c))(&local_24);
  pcStack_8 = (code *)0x0;
  FUN_0040b430(unaff_retaddr,(undefined4 *)&stack0xffffffcc,iVar1);
  if ((iStack_30 != param_1[0xc]) || (iStack_2c != param_1[0xd])) {
    local_24 = param_1[0xc];
    iStack_20 = param_1[0xd];
    ppuStack_28 = &PTR_FUN_004b1000;
    pcStack_8 = (code *)CONCAT31((int3)((uint)pcStack_8 >> 8),3);
    iVar1 = FUN_0040b430(&ppuStack_28,auStack_1c,(int)&stack0xffffffcc);
    param_1[9] = param_1[9] - *(int *)(iVar1 + 4);
    param_1[10] = param_1[10] - *(int *)(iVar1 + 8);
    param_1[0xc] = iStack_30;
    param_1[0xd] = iStack_2c;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}

