/* Tibere.exe 004254e0 FUN_004254e0 | reconstructed */

void __fastcall FUN_004254e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00401960(param_1);
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],0);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_00403e20(DAT_004ca728,0xf,5);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    FUN_0045f100((void *)param_1[0x23],param_1[1],2);
  }
  else {
    (**(code **)(*(int *)param_1[0x23] + 0xa0))();
  }
  iVar1 = FUN_00403e20(DAT_004ca728,0xf,7);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    FUN_0045f100((void *)param_1[0x24],param_1[1],3);
  }
  else {
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
  }
  FUN_0047c840((void *)param_1[0x25],param_1[1],6);
  FUN_0047c840((void *)param_1[0x27],param_1[1],9);
  FUN_0047c840((void *)param_1[0x29],param_1[1],0xc);
  uVar2 = FUN_00402e10();
  if ((char)uVar2 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],1);
  return;
}

