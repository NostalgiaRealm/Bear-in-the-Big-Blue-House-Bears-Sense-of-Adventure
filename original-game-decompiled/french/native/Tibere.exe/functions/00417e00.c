/* Tibere.exe 00417e00 FUN_00417e00 | reconstructed */

void __thiscall FUN_00417e00(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 auStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6238;
  pvStack_c = ExceptionList;
  iVar3 = param_2[5];
  ExceptionList = &pvStack_c;
  switch(param_2[4]) {
  case 1:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_SmellSongScreen_004c26e4);
    DAT_004ca7a0 = 1;
    break;
  case 3:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_OtterPondBasketScreen_004c2328);
    break;
  case 4:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x22] + 0x180))(1);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    break;
  case 5:
    ExceptionList = &pvStack_c;
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    DAT_004ca7a0 = DAT_004ca7a0 + 1;
    (**(code **)(*(int *)param_1[0x29] + 0x98))();
    (**(code **)(*(int *)param_1[0x2b] + 0x98))();
    (**(code **)(*(int *)param_1[0x2a] + 0x98))();
    (**(code **)(*(int *)param_1[0x30] + 0x98))();
    (**(code **)(*(int *)param_1[0x31] + 0x98))();
    (**(code **)(*(int *)param_1[0x32] + 0x98))();
    (**(code **)(*(int *)param_1[0x2d] + 0x98))();
    (**(code **)(*(int *)param_1[0x2f] + 0x98))();
    (**(code **)(*(int *)param_1[0x2e] + 0x98))();
    (**(code **)(*(int *)param_1[0x26] + 0x98))();
    (**(code **)(*(int *)param_1[0x27] + 0x98))();
    (**(code **)(*(int *)param_1[0x28] + 0x98))();
    FUN_00406ba0(DAT_004ca724,*(char **)(iVar3 + 0x84),param_1[1],6);
    break;
  case 6:
    iVar3 = param_1[0x35] + 1;
    ExceptionList = &pvStack_c;
    param_1[0x35] = iVar3;
    if (iVar3 == 4) {
      (**(code **)(*param_1 + 0x144))(0);
      FUN_00403ce0(DAT_004ca728,1);
      FUN_00403e50(DAT_004ca728,0xd,4,2);
      FUN_00471170(s_OtterPondScreen_004c03a4);
    }
    else {
      if (iVar3 == 2) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Choice2_004c26dc,param_1[1],4);
      }
      if (param_1[0x35] == 3) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Choice3_004c26d4,param_1[1],4);
      }
    }
    break;
  case 10:
    ExceptionList = &pvStack_c;
    if ((param_1[0x35] == DAT_004ca7a0) &&
       (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68),
       cVar1 != '\0')) {
      FUN_00476a20(auStack_18,(int)(param_2 + 9));
      uStack_4 = 0;
      bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayCinnamon_004c26c8);
      if ((bVar2) ||
         ((bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayHoney_004c26bc), bVar2 ||
          (bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayButter_004c26b0), bVar2)))) {
        FUN_00418190(param_1,param_1[0x35],1);
      }
      bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayChocolate_004c26a0);
      if (((bVar2) || (bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayJam_004c2698), bVar2)) ||
         (bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayNutmeg_004c268c), bVar2)) {
        FUN_00418190(param_1,param_1[0x35],2);
      }
      bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayCloves_004c2680);
      if (((bVar2) || (bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayApple_004c2674), bVar2)) ||
         (bVar2 = FUN_00476aa0(auStack_18,(byte *)s_SayMarsh_004c2668), bVar2)) {
        FUN_00418190(param_1,param_1[0x35],3);
      }
      uStack_4 = 0xffffffff;
      FUN_00476a80(auStack_18);
    }
    break;
  case 0xb:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_StoryBookScreen_004c0a80);
  }
  FUN_00472df0(param_1,param_2);
  ExceptionList = pvStack_c;
  return;
}

