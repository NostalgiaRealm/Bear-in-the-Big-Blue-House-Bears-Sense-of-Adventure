/* BEAR.EXE 00468af0 FUN_00468af0 | reconstructed */

void __fastcall FUN_00468af0(int *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int unaff_EBX;
  int unaff_EBP;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined **appuStack_48 [3];
  undefined **ppuStack_3c;
  undefined1 auStack_38 [8];
  undefined **ppuStack_30;
  undefined1 auStack_28 [4];
  undefined **ppuStack_24;
  undefined4 local_18 [2];
  undefined1 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  pcStack_8 = FUN_004ade08;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar5 = *param_1;
  iVar1 = (**(code **)(iVar5 + 0x6c))(local_18);
  pcStack_8 = (code *)0x0;
  iVar2 = (**(code **)(iVar5 + 0x70))(auStack_28);
  uStack_c = CONCAT31(uStack_c._1_3_,1);
  pvVar3 = (void *)(**(code **)(iVar5 + 0x74))(auStack_38);
  uStack_10 = 2;
  pvVar3 = (void *)FUN_004014c0(pvVar3,appuStack_48,iVar2);
  uStack_10 = 3;
  FUN_0040b430(pvVar3,(undefined4 *)&stack0xffffffac,iVar1);
  uStack_10 = 5;
  appuStack_48[0] = &PTR_FUN_004b11d0;
  ppuStack_3c = &PTR_FUN_004b11d0;
  ppuStack_30 = &PTR_FUN_004b11d0;
  ppuStack_24 = &PTR_FUN_004b11d0;
  if (-1 < iStack_4 + -1) {
    piVar4 = (int *)((iStack_4 + -1) * 0x10 + 4 + (int)pcStack_8);
    iVar5 = iStack_4;
    do {
      piVar4[1] = piVar4[1] + unaff_EBP;
      *piVar4 = *piVar4 + unaff_EBX;
      piVar4[-1] = piVar4[-1] + unaff_EBP;
      piVar4[2] = piVar4[2] + unaff_EBX;
      FUN_00470d50(DAT_004cfa48,(uint *)(piVar4 + -1));
      piVar4 = piVar4 + -4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *unaff_FS_OFFSET = local_18[0];
  return;
}

