/* BEAR.EXE 00484870 FUN_00484870 | reconstructed */

char __thiscall FUN_00484870(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_68 [8];
  undefined **appuStack_60 [4];
  undefined **ppuStack_50;
  void *pvStack_4c;
  uint uStack_48;
  undefined **ppuStack_44;
  uint uStack_40;
  undefined **ppuStack_3c;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004afd60;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  cVar4 = '\0';
  iVar1 = *(int *)this;
  cVar3 = (**(code **)(iVar1 + 0x30))();
  if (cVar3 == '\0') goto LAB_00484a83;
  iVar5 = *(int *)(param_1 + 0x3c);
  if ((iVar5 == 0xd) || (iVar5 == 0x1b)) {
    if (*(int *)((int)this + 0xa0) != 0) {
      FUN_00484aa0(appuStack_60);
      appuStack_60[0] = &PTR_FUN_004baeb0;
      uStack_2c = 0;
      uStack_48 = uStack_48 & 0xffffff00;
      uStack_40 = uStack_40 & 0xffffff00;
      ppuStack_50 = *(undefined ***)((int)this + 0xa4);
      uStack_10 = 0;
      uStack_30 = *(int *)(param_1 + 0x3c) == 0x1b;
      pvStack_4c = this;
      FUN_00472920(DAT_004cfa48,(int *)appuStack_60,*(int *)((int)this + 0xa0));
      uStack_10 = 0xffffffff;
      ppuStack_3c = &PTR_FUN_004b11d0;
      FUN_00403580(appuStack_60);
    }
LAB_00484a6e:
    cVar4 = '\x01';
  }
  else {
    if (((iVar5 == 9) || (iVar5 == 0x26)) || (iVar5 == 0x28)) {
      if ((*(char *)(param_1 + 0x42) != '\0') || (iVar6 = 1, iVar5 == 0x26)) {
        iVar6 = *(int *)((int)this + 0x84) + -1;
      }
      *(int *)((int)this + 0xa8) = (iVar6 + *(int *)((int)this + 0xa8)) % *(int *)((int)this + 0x84)
      ;
      (**(code **)(iVar1 + 0xa8))();
      goto LAB_00484a6e;
    }
    if (*(int *)((int)this + 0x84) != 0) {
      piVar2 = *(int **)(*(int *)((int)this + 0x8c) + *(int *)((int)this + 0xa8) * 4);
      FUN_00468150(appuStack_60,param_1);
      uStack_28 = *(undefined1 *)(param_1 + 0x38);
      uStack_24 = *(undefined4 *)(param_1 + 0x3c);
      uStack_20 = *(undefined1 *)(param_1 + 0x40);
      uStack_1f = *(undefined1 *)(param_1 + 0x41);
      uStack_1e = *(undefined1 *)(param_1 + 0x42);
      appuStack_60[0] = &PTR_FUN_004b52f8;
      iVar1 = *piVar2;
      uStack_10 = 1;
      iVar5 = (**(code **)(iVar1 + 0x7c))(&stack0xffffff8c);
      ppuStack_50 = *(undefined ***)(iVar5 + 4);
      pvStack_4c = *(void **)(iVar5 + 8);
      iVar5 = (**(code **)(iVar1 + 0x88))(&stack0xffffff88);
      uStack_48 = *(undefined4 *)(iVar5 + 4);
      ppuStack_44 = *(undefined ***)(iVar5 + 8);
      ppuStack_3c = *(undefined ***)(iVar5 + 0x10);
      uStack_40 = *(undefined4 *)(iVar5 + 0xc);
      cVar4 = (**(code **)(iVar1 + 0x54))(auStack_68);
      uStack_10 = 0xffffffff;
      ppuStack_44 = &PTR_FUN_004b11d0;
      ppuStack_50 = &PTR_FUN_004b11d0;
      FUN_00479bb0(appuStack_60);
      goto LAB_00484a83;
    }
  }
  if (cVar4 == '\0') {
    cVar3 = (**(code **)(iVar1 + 0xe0))(param_1);
    cVar4 = '\0';
    if (cVar3 == '\0') goto LAB_00484a83;
  }
  cVar4 = '\x01';
LAB_00484a83:
  *unaff_FS_OFFSET = uStack_18;
  return cVar4;
}

