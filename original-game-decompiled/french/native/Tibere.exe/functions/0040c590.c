/* Tibere.exe 0040c590 FUN_0040c590 | reconstructed */

void __fastcall FUN_0040c590(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
  iVar1 = FUN_004038c0((int)DAT_004ca728);
  if (iVar1 != 1) {
    (**(code **)(*(int *)param_1[0x34] + 0x9c))();
    iVar1 = FUN_00403740(DAT_004ca728,0);
    if (iVar1 == 0) {
      uVar2 = FUN_00402e10();
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_00401a90(DAT_004ccb14);
        if ((char)uVar2 != '\0') {
          (**(code **)(*(int *)param_1[0x23] + 0x9c))();
          (**(code **)(*(int *)param_1[0x23] + 0x158))(s_TryConc_004c1874,param_1[1],9);
        }
      }
    }
    return;
  }
  iVar1 = FUN_00403e20(DAT_004ca728,7,0);
  if (iVar1 == 1) {
    FUN_00403e50(DAT_004ca728,7,0,0);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c0a2c);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpPipAndPop_004c188c,param_1[1],2);
    (**(code **)(*(int *)param_1[0x34] + 0xa0))();
    return;
  }
  iVar1 = FUN_00403e20(DAT_004ca728,7,0);
  if (iVar1 == 3) {
    FUN_00403e50(DAT_004ca728,7,0,0);
    if (DAT_004ca718 != (int *)0x0) {
      FUN_004776d0(DAT_004ca718);
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_FindPieDough_004c187c,param_1[1],3);
    (**(code **)(*param_1 + 0x180))(0);
    (**(code **)(*(int *)param_1[0x34] + 0xa0))();
    return;
  }
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c0a2c);
  (**(code **)(*(int *)param_1[0x34] + 0xa0))();
  return;
}

