/* BEAR.EXE 00435c90 FUN_00435c90 | reconstructed */

void __fastcall FUN_00435c90(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401df0(param_1);
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar2 = FUN_004044e0(DAT_004cf698,0xe,7);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x27] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x27],param_1[1],3);
  }
  else {
    (**(code **)(*(int *)param_1[0x27] + 0xa0))();
  }
  iVar2 = FUN_004044e0(DAT_004cf698,0xe,5);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x28] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x28],param_1[1],4);
  }
  else {
    (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  }
  FUN_00480470((void *)param_1[0x29],param_1[1],7);
  FUN_00480470((void *)param_1[0x2b],param_1[1],10);
  iVar2 = FUN_00403f70((int)DAT_004cf698);
  if (iVar2 == 5) {
    (**(code **)(*(int *)param_1[0x2d] + 0x134))(0);
  }
  else {
    FUN_00480470((void *)param_1[0x2d],param_1[1],0xd);
  }
  FUN_00480470((void *)param_1[0x2f],param_1[1],0x10);
  uVar3 = FUN_00401f20(DAT_004d1a9c);
  if ((char)uVar3 == '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
  }
  else {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],2);
  }
  cVar1 = FUN_00407520(s_NailFile_004c5784);
  if (((cVar1 == '\0') && (cVar1 = FUN_00407520(s_Sandpaper_004c5778), cVar1 == '\0')) &&
     (cVar1 = FUN_00407520(s_DishPad_004c5770), cVar1 == '\0')) {
    return;
  }
  FUN_00462ac0((void *)param_1[0x23],param_1[1],0);
  return;
}

