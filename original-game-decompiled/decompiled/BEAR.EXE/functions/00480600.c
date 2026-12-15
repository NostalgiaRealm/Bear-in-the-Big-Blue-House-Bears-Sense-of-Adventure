/* BEAR.EXE 00480600 FUN_00480600 | reconstructed */

undefined1 __thiscall FUN_00480600(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_80;
  undefined1 auStack_60 [20];
  undefined4 auStack_4c [4];
  undefined **appuStack_3c [4];
  undefined4 uStack_2c;
  void *pvStack_28;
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
  pcStack_8 = FUN_004af8d8;
  *unaff_FS_OFFSET = &uStack_c;
  if ((cVar2 == '\0') && (*(int *)((int)this + 0x84) != 0)) {
    uStack_80 = 0x48064c;
    cVar2 = (**(code **)(*(int *)this + 0xcc))();
    if (cVar2 != '\0') {
      FUN_00463070(appuStack_3c);
      appuStack_3c[0] = &PTR_FUN_004b1a68;
      uStack_2c = 0;
      pvStack_28 = (void *)0x0;
      uStack_24 = 0;
      uStack_4 = 0;
      FUN_004022f0(&ppuStack_18);
      appuStack_3c[0] = &PTR_FUN_004b99b8;
      uStack_24 = 0;
      uStack_2c = *(undefined4 *)((int)this + 0x8c);
      uStack_1c = *(int *)(param_1 + 0x30) == -1;
      uStack_14 = *(undefined4 *)(param_1 + 0x14);
      uStack_10 = *(undefined4 *)(param_1 + 0x18);
      uStack_4 = 1;
      pvStack_28 = this;
      FUN_00472920(DAT_004cfa48,(int *)appuStack_3c,*(int *)((int)this + 0x84));
      uStack_4 = 0xffffffff;
      ppuStack_18 = &PTR_FUN_004b11d0;
      FUN_00403580(appuStack_3c);
      uVar3 = 1;
      goto LAB_00480776;
    }
  }
  if (DAT_004cf7fc != '\0') {
    iVar1 = *(int *)this;
    uStack_80 = 0x48070b;
    cVar2 = (**(code **)(iVar1 + 0xcc))();
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x30) == 1)) {
      iVar4 = FUN_00463050(auStack_60,5,5);
      uStack_4 = 2;
      iVar5 = (**(code **)(iVar1 + 0x74))();
      pcStack_8._0_1_ = 3;
      uStack_80 = 0x480748;
      this_00 = (void *)FUN_004014c0((void *)(param_1 + 0x10),auStack_4c,iVar5);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
      FUN_0040b430(this_00,&uStack_80,iVar4);
      (**(code **)(iVar1 + 0x154))();
      uVar3 = 1;
      goto LAB_00480776;
    }
  }
  uVar3 = FUN_00467f80(this,param_1);
LAB_00480776:
  *unaff_FS_OFFSET = uStack_c;
  return uVar3;
}

