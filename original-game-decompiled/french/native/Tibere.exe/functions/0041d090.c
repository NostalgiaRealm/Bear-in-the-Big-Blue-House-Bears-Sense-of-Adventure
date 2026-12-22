/* Tibere.exe 0041d090 FUN_0041d090 | reconstructed */

void __fastcall FUN_0041d090(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401960(param_1);
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],0);
  (**(code **)(*(int *)param_1[0x27] + 0xa0))();
  iVar2 = FUN_00403e20(DAT_004ca728,0x10,5);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x28] + 0x9c))();
    FUN_0045f100((void *)param_1[0x28],param_1[1],9);
  }
  else {
    (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  }
  iVar2 = FUN_00403e20(DAT_004ca728,0x10,6);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    FUN_0045f100((void *)param_1[0x29],param_1[1],10);
  }
  else {
    (**(code **)(*(int *)param_1[0x29] + 0xa0))();
  }
  bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_BalconyScreen_004c0408);
  if (bVar1) {
    iVar2 = *(int *)param_1[0x25];
    uVar3 = (**(code **)(iVar2 + 0xf0))(0);
    (**(code **)(iVar2 + 0x100))(uVar3);
    (**(code **)(*(int *)param_1[0x25] + 0x160))(param_1[1],8,0);
  }
  FUN_0047c840((void *)param_1[0x2a],param_1[1],0xd);
  FUN_0047c840((void *)param_1[0x2c],param_1[1],0x10);
  FUN_0047c840((void *)param_1[0x2e],param_1[1],0x13);
  FUN_0047c840((void *)param_1[0x30],param_1[1],0x16);
  FUN_0047c840((void *)param_1[0x32],param_1[1],0x18);
  iVar2 = FUN_004038c0((int)DAT_004ca728);
  if (iVar2 == 4) {
    FUN_0041d6d0((int)param_1);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  if ((char)param_1[0x34] != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],5);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
  return;
}

