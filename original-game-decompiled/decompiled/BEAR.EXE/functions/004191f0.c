/* BEAR.EXE 004191f0 FUN_004191f0 | reconstructed */

void __thiscall FUN_004191f0(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004abf58;
  *unaff_FS_OFFSET = &uStack_c;
  iVar3 = param_2[5];
  switch(param_2[4]) {
  case 1:
    FUN_00474c80(s_SmellSongScreen_004c76f4);
    DAT_004cf710 = 1;
    break;
  case 3:
    FUN_00474c80(s_OtterPondBasketScreen_004c7338);
    break;
  case 4:
    (**(code **)(*(int *)param_1[0x22] + 0x180))(1);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    break;
  case 5:
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    DAT_004cf710 = DAT_004cf710 + 1;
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
    FUN_00407300(DAT_004cf694,*(char **)(iVar3 + 0x84),param_1[1],6);
    break;
  case 6:
    iVar3 = param_1[0x35] + 1;
    param_1[0x35] = iVar3;
    if (iVar3 == 4) {
      (**(code **)(*param_1 + 0x144))(0);
      FUN_004043a0(DAT_004cf698,1);
      FUN_00404510(DAT_004cf698,0xd,4,2);
      FUN_00474c80(s_OtterPondScreen_004c53a4);
    }
    else {
      if (iVar3 == 2) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Choice2_004c76ec,param_1[1],4);
      }
      if (param_1[0x35] == 3) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Choice3_004c76e4,param_1[1],4);
      }
    }
    break;
  case 10:
    if ((param_1[0x35] == DAT_004cf710) &&
       (cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bf4), cVar1 != '\0')) {
      FUN_0047a1e0(auStack_18,(int)(param_2 + 9));
      uStack_4 = 0;
      bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayCinnamon_004c76d8);
      if ((bVar2) ||
         ((bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayHoney_004c76cc), bVar2 ||
          (bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayButter_004c76c0), bVar2)))) {
        FUN_00419580(param_1,param_1[0x35],1);
      }
      bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayChocolate_004c76b0);
      if (((bVar2) || (bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayJam_004c76a8), bVar2)) ||
         (bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayNutmeg_004c769c), bVar2)) {
        FUN_00419580(param_1,param_1[0x35],2);
      }
      bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayCloves_004c7690);
      if (((bVar2) || (bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayApple_004c7684), bVar2)) ||
         (bVar2 = FUN_0047a290(auStack_18,(byte *)s_SayMarsh_004c7678), bVar2)) {
        FUN_00419580(param_1,param_1[0x35],3);
      }
      uStack_4 = 0xffffffff;
      FUN_0047a240(auStack_18);
    }
    break;
  case 0xb:
    FUN_00474c80(s_StoryBookScreen_004c5a88);
  }
  FUN_00476b50(param_1,param_2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

