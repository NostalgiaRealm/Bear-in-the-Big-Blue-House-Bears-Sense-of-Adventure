/* BEAR.EXE 00462e90 FUN_00462e90 | reconstructed */

char __thiscall FUN_00462e90(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_80;
  undefined1 auStack_60 [20];
  undefined4 auStack_4c [4];
  undefined **appuStack_3c [4];
  int iStack_2c;
  int *piStack_28;
  undefined1 uStack_24;
  undefined1 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  cVar2 = DAT_004cf7fc;
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ad6c8;
  *unaff_FS_OFFSET = &uStack_c;
  if ((cVar2 == '\0') && (param_1[0x2d] != 0)) {
    uStack_80 = 0x462ef3;
    cVar2 = (**(code **)(*param_1 + 0xcc))();
    if (cVar2 != '\0') {
      FUN_00463070(appuStack_3c);
      appuStack_3c[0] = &PTR_FUN_004b1a68;
      iStack_2c = 0;
      piStack_28 = (int *)0x0;
      uStack_24 = 0;
      uStack_4 = 0;
      FUN_004022f0(&ppuStack_18);
      appuStack_3c[0] = &PTR_FUN_004b99b8;
      uStack_24 = 0;
      iStack_2c = param_1[0x30];
      uStack_14 = *(undefined4 *)(param_2 + 0x14);
      uStack_1c = *(int *)(param_2 + 0x30) == -1;
      uStack_10 = *(undefined4 *)(param_2 + 0x18);
      uStack_4 = 1;
      piStack_28 = param_1;
      FUN_00472920(DAT_004cfa48,(int *)appuStack_3c,param_1[0x2d]);
      uStack_4 = 0xffffffff;
      ppuStack_18 = &PTR_FUN_004b11d0;
      FUN_00403580(appuStack_3c);
      cVar2 = '\x01';
      goto LAB_00463030;
    }
  }
  if (DAT_004cf7fc != '\0') {
    iVar1 = *param_1;
    uStack_80 = 0x462fb6;
    cVar2 = (**(code **)(iVar1 + 0xcc))();
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x30) == 1)) {
      cVar2 = FUN_0046a8a0(param_1,param_2);
      if (cVar2 == '\0') {
        iVar3 = FUN_00463050(auStack_60,5,5);
        uStack_4 = 2;
        iVar4 = (**(code **)(iVar1 + 0x74))();
        pcStack_8._0_1_ = 3;
        uStack_80 = 0x462fff;
        this = (void *)FUN_004014c0((void *)(param_2 + 0x10),auStack_4c,iVar4);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
        FUN_0040b430(this,&uStack_80,iVar3);
        (**(code **)(iVar1 + 0x18c))();
      }
      cVar2 = '\x01';
      goto LAB_00463030;
    }
  }
  cVar2 = FUN_0046a8a0(param_1,param_2);
LAB_00463030:
  *unaff_FS_OFFSET = uStack_c;
  return cVar2;
}

