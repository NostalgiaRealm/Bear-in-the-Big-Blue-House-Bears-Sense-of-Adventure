/* BEAR.EXE 0041e7f0 FUN_0041e7f0 | reconstructed */

void __fastcall FUN_0041e7f0(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401df0(param_1);
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0);
  (**(code **)(*(int *)param_1[0x27] + 0xa0))();
  iVar2 = FUN_004044e0(DAT_004cf698,0x10,5);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x28] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x28],param_1[1],9);
  }
  else {
    (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  }
  iVar2 = FUN_004044e0(DAT_004cf698,0x10,6);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x29],param_1[1],10);
  }
  else {
    (**(code **)(*(int *)param_1[0x29] + 0xa0))();
  }
  bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_BalconyScreen_004c5408);
  if (bVar1) {
    iVar2 = *(int *)param_1[0x25];
    uVar3 = (**(code **)(iVar2 + 0xf0))(0);
    (**(code **)(iVar2 + 0x100))(uVar3);
    (**(code **)(*(int *)param_1[0x25] + 0x160))(param_1[1],8,0);
  }
  FUN_00480470((void *)param_1[0x2a],param_1[1],0xd);
  FUN_00480470((void *)param_1[0x2c],param_1[1],0x10);
  FUN_00480470((void *)param_1[0x2e],param_1[1],0x13);
  FUN_00480470((void *)param_1[0x30],param_1[1],0x16);
  FUN_00480470((void *)param_1[0x32],param_1[1],0x18);
  iVar2 = FUN_00403f70((int)DAT_004cf698);
  if (iVar2 == 4) {
    FUN_0041ee80((int)param_1);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  if ((char)param_1[0x34] != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],5);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
  return;
}

