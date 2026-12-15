/* BEAR.EXE 004272c0 FUN_004272c0 | reconstructed */

void __fastcall FUN_004272c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00401df0(param_1);
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_004044e0(DAT_004cf698,0xf,5);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x23],param_1[1],2);
  }
  else {
    (**(code **)(*(int *)param_1[0x23] + 0xa0))();
  }
  iVar1 = FUN_004044e0(DAT_004cf698,0xf,7);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x24],param_1[1],3);
  }
  else {
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
  }
  FUN_00480470((void *)param_1[0x25],param_1[1],6);
  FUN_00480470((void *)param_1[0x27],param_1[1],9);
  FUN_00480470((void *)param_1[0x29],param_1[1],0xc);
  uVar2 = FUN_004034b0();
  if ((char)uVar2 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],1);
  return;
}

