/* Tibere.exe 00465a40 FUN_00465a40 | reconstructed */

void __fastcall FUN_00465a40(int *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int unaff_EBX;
  int unaff_ESI;
  int *piVar4;
  undefined **appuStack_48 [3];
  undefined **ppuStack_3c;
  undefined1 auStack_38 [8];
  undefined **ppuStack_30;
  undefined1 auStack_28 [4];
  undefined **ppuStack_24;
  void *local_18 [2];
  undefined1 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  pcStack_8 = FUN_004a8098;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*param_1 + 0x6c))(local_18);
  pcStack_8 = (code *)0x0;
  iVar2 = (**(code **)(*param_1 + 0x70))(auStack_28);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x74))(auStack_38);
  pvVar3 = (void *)FUN_00401440(pvVar3,appuStack_48,iVar2);
  FUN_0040aa90(pvVar3,(undefined4 *)&stack0xffffffac,iVar1);
  appuStack_48[0] = &PTR_FUN_004ab4e0;
  ppuStack_3c = &PTR_FUN_004ab4e0;
  ppuStack_30 = &PTR_FUN_004ab4e0;
  ppuStack_24 = &PTR_FUN_004ab4e0;
  uStack_10 = 3;
  if (-1 < iStack_4 + -1) {
    piVar4 = (int *)((iStack_4 + -1) * 0x10 + 4 + (int)pcStack_8);
    iVar1 = iStack_4;
    do {
      piVar4[1] = piVar4[1] + unaff_ESI;
      *piVar4 = *piVar4 + unaff_EBX;
      piVar4[-1] = piVar4[-1] + unaff_ESI;
      piVar4[2] = piVar4[2] + unaff_EBX;
      FUN_0046c3c0(DAT_004caacc,(uint *)(piVar4 + -1));
      piVar4 = piVar4 + -4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  ExceptionList = local_18[0];
  return;
}

