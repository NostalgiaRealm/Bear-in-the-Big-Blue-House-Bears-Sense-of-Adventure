/* Tibere.exe 004338a0 FUN_004338a0 | reconstructed */

void __fastcall FUN_004338a0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401960(param_1);
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],0);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar2 = FUN_00403e20(DAT_004ca728,0xe,7);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x27] + 0x9c))();
    FUN_0045f100((void *)param_1[0x27],param_1[1],3);
  }
  else {
    (**(code **)(*(int *)param_1[0x27] + 0xa0))();
  }
  iVar2 = FUN_00403e20(DAT_004ca728,0xe,5);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x28] + 0x9c))();
    FUN_0045f100((void *)param_1[0x28],param_1[1],4);
  }
  else {
    (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  }
  FUN_0047c840((void *)param_1[0x29],param_1[1],7);
  FUN_0047c840((void *)param_1[0x2b],param_1[1],10);
  iVar2 = FUN_004038c0((int)DAT_004ca728);
  if (iVar2 == 5) {
    (**(code **)(*(int *)param_1[0x2d] + 0x134))(0);
  }
  else {
    FUN_0047c840((void *)param_1[0x2d],param_1[1],0xd);
  }
  FUN_0047c840((void *)param_1[0x2f],param_1[1],0x10);
  uVar3 = FUN_00401a90(DAT_004ccb14);
  if ((char)uVar3 == '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
  }
  else {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],2);
  }
  cVar1 = FUN_00406dc0(s_NailFile_004c077c);
  if (((cVar1 == '\0') && (cVar1 = FUN_00406dc0(s_Sandpaper_004c0770), cVar1 == '\0')) &&
     (cVar1 = FUN_00406dc0(s_DishPad_004c0768), cVar1 == '\0')) {
    return;
  }
  FUN_0045f100((void *)param_1[0x23],param_1[1],0);
  return;
}

