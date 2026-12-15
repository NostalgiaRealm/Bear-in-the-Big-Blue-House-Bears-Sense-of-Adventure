/* BEAR.EXE 0045e1e0 FUN_0045e1e0 | reconstructed */

undefined4 __thiscall FUN_0045e1e0(void *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_68 [8];
  undefined **ppuStack_60;
  undefined4 auStack_5c [2];
  undefined **ppuStack_54;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [8];
  undefined4 auStack_38 [5];
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ad270;
  *unaff_FS_OFFSET = &uStack_c;
  switch(param_2[4]) {
  case 0:
    FUN_00462ac0(*(void **)((int)param_1 + 0x2f8),*(undefined4 *)((int)param_1 + 4),1);
    FUN_00462ac0(*(void **)((int)param_1 + 0x1c8),*(undefined4 *)((int)param_1 + 4),2);
    FUN_00462ac0(*(void **)((int)param_1 + 0x94),*(undefined4 *)((int)param_1 + 4),3);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 1:
    uVar4 = FUN_0045e0c0((int)param_1);
    if ((char)uVar4 != '\0') {
      FUN_00462ac0(*(void **)((int)param_1 + 0x2f8),0,0);
      (**(code **)(**(int **)((int)param_1 + 0x2f8) + 0xa0))();
      (**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x154))();
      iVar2 = FUN_00479db0(*(byte **)((int)param_1 + 0x2ec),(byte *)s_LavaLamp_004c57b8);
      if (iVar2 == 0) {
        (**(code **)(**(int **)((int)param_1 + 0x300) + 0x9c))();
        uVar4 = *(undefined4 *)((int)param_1 + 4);
        pvVar3 = *(void **)((int)param_1 + 0x300);
      }
      else {
        (**(code **)(**(int **)((int)param_1 + 0x2fc) + 0x9c))();
        uVar4 = *(undefined4 *)((int)param_1 + 4);
        pvVar3 = *(void **)((int)param_1 + 0x2fc);
      }
      FUN_00480470(pvVar3,uVar4,0xc);
      pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x84))(auStack_40);
      uStack_c = 0;
      uVar4 = FUN_0040f8d0(pvVar3,auStack_38,2);
      uStack_c = CONCAT31(uStack_c._1_3_,1);
      (**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x148))(uVar4);
      *unaff_FS_OFFSET = uStack_18;
      return 1;
    }
    break;
  case 2:
    uVar4 = FUN_0045e0c0((int)param_1);
    if ((char)uVar4 != '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x90) + 0x15c))();
      (**(code **)(**(int **)((int)param_1 + 0x1c8) + 0xa0))();
      (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x154))((int)param_1 + 0x1d0);
      (**(code **)(*(int *)((int)param_1 + 0x418) + 0xe8))();
      (**(code **)(**(int **)((int)param_1 + 0x2dc) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x2e0) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x2e4) + 0x9c))();
      FUN_00480470(*(void **)((int)param_1 + 0x2dc),*(undefined4 *)((int)param_1 + 4),8);
      FUN_00480470(*(void **)((int)param_1 + 0x2e0),*(undefined4 *)((int)param_1 + 4),9);
      FUN_00480470(*(void **)((int)param_1 + 0x2e4),*(undefined4 *)((int)param_1 + 4),10);
      pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x84))(auStack_68);
      uStack_10 = 2;
      uVar4 = FUN_0040f8d0(pvVar3,(undefined4 *)&stack0xffffff88,2);
      uStack_10 = CONCAT31(uStack_10._1_3_,3);
      (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x148))(uVar4);
      uStack_14 = 0xffffffff;
      FUN_0045df10(param_1);
      *unaff_FS_OFFSET = uStack_1c;
      return 1;
    }
    break;
  case 3:
    FUN_00462ac0(*(void **)((int)param_1 + 0x94),0,0);
    (**(code **)(**(int **)((int)param_1 + 0x94) + 0x15c))();
    FUN_00462ac0(*(void **)((int)param_1 + 0x1c8),0,0);
    FUN_00462ac0(*(void **)((int)param_1 + 0x2f8),0,0);
    FUN_0045df30((int)param_1);
    (**(code **)(**(int **)((int)param_1 + 0x90) + 0x15c))(&DAT_004c63a0);
    FUN_00480470(*(void **)((int)param_1 + 0xa8),*(undefined4 *)((int)param_1 + 4),4);
    FUN_00480470(*(void **)((int)param_1 + 0xac),*(undefined4 *)((int)param_1 + 4),5);
    FUN_00480470(*(void **)((int)param_1 + 0xb0),*(undefined4 *)((int)param_1 + 4),6);
    FUN_0045df10(param_1);
    *unaff_FS_OFFSET = uStack_14;
    return 1;
  case 4:
  case 5:
  case 6:
    (**(code **)(*(int *)((int)param_1 + 0x418) + 0xe8))();
    FUN_0045e050(param_1,param_2[4] + -4);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 7:
    uVar4 = FUN_0045e0c0((int)param_1);
    if ((char)uVar4 == '\0') {
      FUN_0045df10(param_1);
      *unaff_FS_OFFSET = uStack_c;
      return 1;
    }
    FUN_0045dfb0((int)param_1);
    *(undefined4 *)((int)param_1 + 0x488) = 0;
    *(undefined4 *)((int)param_1 + 0x2d8) = 3;
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0xa0))();
    (**(code **)(**(int **)((int)param_1 + 0xac) + 0xa0))();
    (**(code **)(**(int **)((int)param_1 + 0xb0) + 0xa0))();
    FUN_00462ac0(*(void **)((int)param_1 + 0x1c8),*(undefined4 *)((int)param_1 + 4),2);
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
              (s_HangPicture_004ca4bc,*(undefined4 *)((int)param_1 + 4));
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  case 8:
  case 9:
  case 10:
    (**(code **)(*(int *)((int)param_1 + 0x418) + 0xe8))();
    FUN_0045e0f0(param_1,param_2[4] + -8);
    pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x84))();
    pcStack_8 = (code *)0x4;
    uVar4 = FUN_0040f8d0(pvVar3,&uStack_1c,2);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
    (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x14c))(uVar4);
    *unaff_FS_OFFSET = uStack_14;
    return 1;
  case 0xb:
    iVar2 = **(int **)((int)param_1 + 0x8c);
    *(undefined4 *)((int)param_1 + 0x488) = 1;
    (**(code **)(iVar2 + 0x158))
              (*(undefined4 *)((int)param_1 + 0x2ec),*(undefined4 *)((int)param_1 + 4));
    FUN_00462ac0(*(void **)((int)param_1 + 0x2f8),*(undefined4 *)((int)param_1 + 4),1);
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  case 0xc:
    (**(code **)(**(int **)((int)param_1 + 0x48c) + 0x134))();
    (**(code **)(*(int *)((int)param_1 + 0x418) + 0xe8))();
    pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x84))(auStack_4c);
    uStack_c = 6;
    uVar4 = FUN_0040f8d0(pvVar3,auStack_5c,2);
    uStack_c = CONCAT31(uStack_c._1_3_,7);
    (**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x14c))(uVar4);
    ppuStack_60 = &PTR_FUN_004b11d0;
    uStack_10 = 0xffffffff;
    ppuStack_54 = &PTR_FUN_004b11d0;
    FUN_00480470(*(void **)((int)param_1 + 0x2fc),0,0);
    FUN_00480470(*(void **)((int)param_1 + 0x300),0,0);
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
              (s_CloseYourEyes_004ca4ac,*(undefined4 *)((int)param_1 + 4),0xd);
    *unaff_FS_OFFSET = uStack_24;
    return 1;
  case 0xd:
    FUN_00404510(DAT_004cf698,0xc,3,1);
    FUN_00474c80(s_SightCompletionScreen_004c66b0);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0xe:
    cVar1 = (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x16c))();
    if (cVar1 != '\0') {
      *unaff_FS_OFFSET = uStack_c;
      return 1;
    }
    *(int *)((int)param_1 + 0x488) = *(int *)((int)param_1 + 0x488) + 1;
    uVar4 = FUN_0045e0c0((int)param_1);
    if ((char)uVar4 == '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                (s_PaintEveryInch_004ca49c,*(undefined4 *)((int)param_1 + 4));
      *unaff_FS_OFFSET = uStack_18;
      return 1;
    }
    if (*(char *)((int)param_1 + 0x2d4) == '\0') {
      if (*(int *)((int)param_1 + 0x2d8) == 3) {
        (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                  (s_HangPicture_004ca4bc,*(undefined4 *)((int)param_1 + 4));
        *unaff_FS_OFFSET = uStack_18;
        return 1;
      }
      if (*(int *)((int)param_1 + 0x2d8) != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                  (s_MovePicLeft_004ca458,*(undefined4 *)((int)param_1 + 4));
        *unaff_FS_OFFSET = uStack_18;
        return 1;
      }
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))(s_MovePicRight_004ca464);
      *unaff_FS_OFFSET = uStack_18;
      return 1;
    }
    iVar2 = **(int **)((int)param_1 + 0x8c);
    goto LAB_0045e918;
  case 0xf:
    FUN_0045df10(param_1);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0x10:
    iVar2 = **(int **)((int)param_1 + 0x88);
LAB_0045e918:
    (**(code **)(iVar2 + 0x158))
              (*(undefined4 *)((int)param_1 + 0x2ec),*(undefined4 *)((int)param_1 + 4));
    *unaff_FS_OFFSET = uStack_18;
    return 1;
  case 0x11:
    FUN_00404510(DAT_004cf698,7,3,3);
    FUN_00474c80(s_SightLifeLessonScreen_004ca484);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  default:
    uVar4 = FUN_00476b50(param_1,param_2);
    *unaff_FS_OFFSET = uStack_c;
    return uVar4;
  }
  (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x15c))();
  *unaff_FS_OFFSET = uStack_10;
  return 1;
}

