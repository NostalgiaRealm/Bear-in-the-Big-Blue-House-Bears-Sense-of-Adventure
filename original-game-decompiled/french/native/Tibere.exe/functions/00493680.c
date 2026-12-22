/* Tibere.exe 00493680 FUN_00493680 | reconstructed */

undefined4
FUN_00493680(int param_1,short *param_2,uint param_3,int param_4,byte *param_5,uint param_6,
            int *param_7,int *param_8,uint *param_9)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = 0;
  }
  if ((param_6 == 0) && (param_5 != (byte *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if ((-(uint)(param_2 != (short *)0x0 && param_3 != 0) & uVar3) == 0) {
    FUN_00491410(0x57);
  }
  else {
    if ((param_1 == 0) && (1 < param_3)) {
      bVar1 = FUN_00493988(*param_2);
      param_1 = CONCAT31(extraout_var,bVar1);
    }
    if (param_1 == 1) {
      uVar2 = FUN_0049372c(param_2,param_4,(undefined4 *)param_5,param_6,param_7,param_8,param_9);
      return uVar2;
    }
    if (param_1 == 2) {
      uVar2 = FUN_00493882((int)param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      return uVar2;
    }
  }
  return 0;
}

