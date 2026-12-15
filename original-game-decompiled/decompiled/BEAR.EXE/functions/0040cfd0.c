/* BEAR.EXE 0040cfd0 FUN_0040cfd0 | reconstructed */

void __fastcall FUN_0040cfd0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
  iVar1 = FUN_00403f70((int)DAT_004cf698);
  if (iVar1 != 1) {
    (**(code **)(*(int *)param_1[0x34] + 0x9c))();
    iVar1 = FUN_00403df0(DAT_004cf698,0);
    if (iVar1 == 0) {
      uVar2 = FUN_004034b0();
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_00401f20(DAT_004d1a9c);
        if ((char)uVar2 != '\0') {
          (**(code **)(*(int *)param_1[0x23] + 0x9c))();
          (**(code **)(*(int *)param_1[0x23] + 0x158))(s_TryConc_004c6884,param_1[1],9);
        }
      }
    }
    return;
  }
  iVar1 = FUN_004044e0(DAT_004cf698,7,0);
  if (iVar1 == 1) {
    FUN_00404510(DAT_004cf698,7,0,0);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpPipAndPop_004c689c,param_1[1],2);
    (**(code **)(*(int *)param_1[0x34] + 0xa0))();
    return;
  }
  iVar1 = FUN_004044e0(DAT_004cf698,7,0);
  if (iVar1 == 3) {
    FUN_00404510(DAT_004cf698,7,0,0);
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af40(DAT_004cf688);
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_FindPieDough_004c688c,param_1[1],3);
    (**(code **)(*param_1 + 0x180))(0);
    (**(code **)(*(int *)param_1[0x34] + 0xa0))();
    return;
  }
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
  (**(code **)(*(int *)param_1[0x34] + 0xa0))();
  return;
}

