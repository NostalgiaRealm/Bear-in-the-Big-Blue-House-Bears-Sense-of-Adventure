/* Tibere.exe 0045b9c0 FUN_0045b9c0 | reconstructed */

undefined4 __thiscall FUN_0045b9c0(void *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [8];
  undefined **ppuStack_60;
  undefined4 auStack_5c [2];
  undefined **ppuStack_54;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [8];
  undefined4 auStack_38 [7];
  undefined4 uStack_1c;
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7550;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  switch(param_2[4]) {
  case 0:
    ExceptionList = &pvStack_c;
    FUN_0045f100(*(void **)((int)param_1 + 0x2f8),*(undefined4 *)((int)param_1 + 4),1);
    FUN_0045f100(*(void **)((int)param_1 + 0x1c8),*(undefined4 *)((int)param_1 + 4),2);
    FUN_0045f100(*(void **)((int)param_1 + 0x94),*(undefined4 *)((int)param_1 + 4),3);
    ExceptionList = pvStack_c;
    return 1;
  case 1:
    ExceptionList = &pvStack_c;
    uVar4 = FUN_0045b8a0((int)param_1);
    if ((char)uVar4 != '\0') {
      FUN_0045f100(*(void **)((int)param_1 + 0x2f8),0,0);
      (**(code **)(**(int **)((int)param_1 + 0x2f8) + 0xa0))();
      (**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x154))();
      iVar2 = FUN_00476600(*(byte **)((int)param_1 + 0x2ec),(byte *)s_LavaLamp_004c07b0);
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
      FUN_0047c840(pvVar3,uVar4,0xc);
      pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x84))(auStack_40);
      pvStack_c = (void *)0x0;
      uVar4 = FUN_0040ec30(pvVar3,auStack_38,2);
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      (**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x148))(uVar4);
      ExceptionList = pvStack_18;
      return 1;
    }
    goto LAB_0045ba46;
  case 2:
    ExceptionList = &pvStack_c;
    uVar4 = FUN_0045b8a0((int)param_1);
    if ((char)uVar4 != '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x90) + 0x15c))();
      (**(code **)(**(int **)((int)param_1 + 0x1c8) + 0xa0))();
      (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x154))((int)param_1 + 0x1d0);
      (**(code **)(*(int *)((int)param_1 + 0x418) + 0xe8))();
      (**(code **)(**(int **)((int)param_1 + 0x2dc) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x2e0) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x2e4) + 0x9c))();
      FUN_0047c840(*(void **)((int)param_1 + 0x2dc),*(undefined4 *)((int)param_1 + 4),8);
      FUN_0047c840(*(void **)((int)param_1 + 0x2e0),*(undefined4 *)((int)param_1 + 4),9);
      FUN_0047c840(*(void **)((int)param_1 + 0x2e4),*(undefined4 *)((int)param_1 + 4),10);
      pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x84))(auStack_68);
      uStack_10 = 2;
      uVar4 = FUN_0040ec30(pvVar3,(undefined4 *)&stack0xffffff88,2);
      uStack_10 = CONCAT31(uStack_10._1_3_,3);
      (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x148))(uVar4);
      ppuStack_60 = &PTR_FUN_004ab4e0;
      goto switchD_0045b9ec_caseD_f;
    }
LAB_0045ba46:
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x15c))();
    break;
  case 3:
    ExceptionList = &pvStack_c;
    FUN_0045f100(*(void **)((int)param_1 + 0x94),0,0);
    (**(code **)(**(int **)((int)param_1 + 0x94) + 0x15c))();
    FUN_0045f100(*(void **)((int)param_1 + 0x1c8),0,0);
    FUN_0045f100(*(void **)((int)param_1 + 0x2f8),0,0);
    FUN_0045b710((int)param_1);
    (**(code **)(**(int **)((int)param_1 + 0x90) + 0x15c))(&DAT_004c1390);
    FUN_0047c840(*(void **)((int)param_1 + 0xa8),*(undefined4 *)((int)param_1 + 4),4);
    FUN_0047c840(*(void **)((int)param_1 + 0xac),*(undefined4 *)((int)param_1 + 4),5);
    FUN_0047c840(*(void **)((int)param_1 + 0xb0),*(undefined4 *)((int)param_1 + 4),6);
    FUN_0045b6f0(param_1);
    break;
  case 4:
  case 5:
  case 6:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)((int)param_1 + 0x418) + 0xe8))();
    FUN_0045b830(param_1,param_2[4] + -4);
    break;
  case 7:
    ExceptionList = &pvStack_c;
    uVar4 = FUN_0045b8a0((int)param_1);
    if ((char)uVar4 != '\0') {
      FUN_0045b790((int)param_1);
      *(undefined4 *)((int)param_1 + 0x488) = 0;
      *(undefined4 *)((int)param_1 + 0x2d8) = 3;
      (**(code **)(**(int **)((int)param_1 + 0xa8) + 0xa0))();
      (**(code **)(**(int **)((int)param_1 + 0xac) + 0xa0))();
      (**(code **)(**(int **)((int)param_1 + 0xb0) + 0xa0))();
      FUN_0045f100(*(void **)((int)param_1 + 0x1c8),*(undefined4 *)((int)param_1 + 4),2);
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                (s_HangPicture_004c54c8,*(undefined4 *)((int)param_1 + 4));
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0045bc69;
  case 8:
  case 9:
  case 10:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)((int)param_1 + 0x418) + 0xe8))();
    FUN_0045b8d0(param_1,param_2[4] + -8);
    pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x84))();
    pcStack_8 = (code *)0x4;
    uVar4 = FUN_0040ec30(pvVar3,&uStack_1c,2);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
    (**(code **)(**(int **)((int)param_1 + 0x1c4) + 0x14c))(uVar4);
    break;
  case 0xb:
    ExceptionList = &pvStack_c;
    *(undefined4 *)((int)param_1 + 0x488) = 1;
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
              (*(undefined4 *)((int)param_1 + 0x2ec),*(undefined4 *)((int)param_1 + 4));
    FUN_0045f100(*(void **)((int)param_1 + 0x2f8),*(undefined4 *)((int)param_1 + 4),1);
    break;
  case 0xc:
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)((int)param_1 + 0x48c) + 0x134))();
    (**(code **)(*(int *)((int)param_1 + 0x418) + 0xe8))();
    pvVar3 = (void *)(**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x84))(auStack_4c);
    pvStack_c = (void *)0x6;
    uVar4 = FUN_0040ec30(pvVar3,auStack_5c,2);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,7);
    (**(code **)(**(int **)((int)param_1 + 0x2e8) + 0x14c))(uVar4);
    ppuStack_60 = &PTR_FUN_004ab4e0;
    uStack_10 = 0xffffffff;
    ppuStack_54 = &PTR_FUN_004ab4e0;
    FUN_0047c840(*(void **)((int)param_1 + 0x2fc),0,0);
    FUN_0047c840(*(void **)((int)param_1 + 0x300),0,0);
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
              (s_CloseYourEyes_004c54b8,*(undefined4 *)((int)param_1 + 4),0xd);
    break;
  case 0xd:
    ExceptionList = &pvStack_c;
    FUN_00403e50(DAT_004ca728,0xc,3,1);
    FUN_00471170(s_SightCompletionScreen_004c16a0);
    break;
  case 0xe:
    ExceptionList = &pvStack_c;
    cVar1 = (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x16c))();
    if (cVar1 != '\0') {
      ExceptionList = pvStack_c;
      return 1;
    }
    *(int *)((int)param_1 + 0x488) = *(int *)((int)param_1 + 0x488) + 1;
    uVar4 = FUN_0045b8a0((int)param_1);
    if ((char)uVar4 == '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                (s_PaintEveryInch_004c54a8,*(undefined4 *)((int)param_1 + 4));
      ExceptionList = pvStack_c;
      return 1;
    }
    if (*(char *)((int)param_1 + 0x2d4) == '\0') {
      if (*(int *)((int)param_1 + 0x2d8) == 3) {
        (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                  (s_HangPicture_004c54c8,*(undefined4 *)((int)param_1 + 4));
        ExceptionList = pvStack_c;
        return 1;
      }
      if (*(int *)((int)param_1 + 0x2d8) == 0) {
        (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))(s_MovePicRight_004c5470);
        ExceptionList = pvStack_c;
        return 1;
      }
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                (s_MovePicLeft_004c5464,*(undefined4 *)((int)param_1 + 4));
      ExceptionList = pvStack_c;
      return 1;
    }
    iVar2 = **(int **)((int)param_1 + 0x8c);
    goto LAB_0045bfe1;
  case 0xf:
switchD_0045b9ec_caseD_f:
    uStack_4 = 0xffffffff;
LAB_0045bc69:
    FUN_0045b6f0(param_1);
    break;
  case 0x10:
    iVar2 = **(int **)((int)param_1 + 0x88);
    ExceptionList = &pvStack_c;
LAB_0045bfe1:
    (**(code **)(iVar2 + 0x158))
              (*(undefined4 *)((int)param_1 + 0x2ec),*(undefined4 *)((int)param_1 + 4));
    break;
  case 0x11:
    ExceptionList = &pvStack_c;
    FUN_00403e50(DAT_004ca728,7,3,3);
    FUN_00471170(s_SightLifeLessonScreen_004c5490);
    break;
  default:
    ExceptionList = &pvStack_c;
    uVar4 = FUN_00472df0(param_1,param_2);
    ExceptionList = pvStack_c;
    return uVar4;
  }
  ExceptionList = pvStack_c;
  return 1;
}

