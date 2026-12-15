/* AUTORUN.EXE 00402d80 FUN_00402d80 | reconstructed */

LRESULT FUN_00402d80(HWND param_1,uint param_2,HWND param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  LRESULT LVar3;
  
  if (param_2 < 0x102) {
    if (param_2 == 0x101) {
      uVar1 = FUN_00401b80(DAT_00413bdc,param_1,0x101,(uint)param_3);
      return (int)(short)uVar1;
    }
    if (param_2 < 0x15) {
      if (param_2 == 0x14) {
        return 0;
      }
      if (param_2 == 1) {
        FUN_004018d0(DAT_00413bdc,param_1,1);
        return 0;
      }
      if (param_2 == 2) {
        FUN_00401a10(DAT_00413bdc,param_1);
        FUN_00401bb0((HWND)0x0);
        return 0;
      }
      if (param_2 == 0xf) {
        FUN_004017b0(DAT_00413bdc,param_1);
        return 0;
      }
    }
    else {
      if (param_2 == 0x24) {
        piVar2 = (int *)FUN_004016f0((int)DAT_00413bdc);
        (**(code **)(*piVar2 + 0x40))(param_3,param_4);
        return 0;
      }
      if (param_2 == 0x53) {
        param_3 = (HWND)0x70;
        uVar1 = 0x53;
LAB_00402f41:
        uVar1 = FUN_00401b00(DAT_00413bdc,param_1,uVar1,(int)param_3,param_4);
        return (int)(short)uVar1;
      }
      if (param_2 == 0x100) {
        uVar1 = FUN_00401b50(DAT_00413bdc,param_1,0x100,(uint)param_3);
        return (int)(short)uVar1;
      }
    }
  }
  else if (param_2 < 0x202) {
    if (param_2 == 0x201) {
      FUN_00401700(DAT_00413bdc);
      return 0;
    }
    if (param_2 == 0x102) {
      uVar1 = 0x102;
      goto LAB_00402f41;
    }
    if (param_2 == 0x113) {
      FUN_00401a50(DAT_00413bdc);
      FUN_00401bf0((int)DAT_00413bdc);
      return 0;
    }
    if (param_2 == 0x200) {
      FUN_00401920(DAT_00413bdc);
      return 0;
    }
  }
  else {
    if (param_2 == 0x202) {
      FUN_00401770(DAT_00413bdc);
      return 0;
    }
    if ((param_2 == 0x30f) || (param_2 == 0x311)) {
      FUN_00401a90(DAT_00413bdc,param_1,param_2,param_3);
      return 0;
    }
  }
  LVar3 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
  return LVar3;
}

