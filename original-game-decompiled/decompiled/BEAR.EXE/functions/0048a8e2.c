/* BEAR.EXE 0048a8e2 FUN_0048a8e2 | reconstructed */

undefined4
FUN_0048a8e2(int param_1,int param_2,int param_3,uint param_4,ushort *param_5,uint param_6,
            int *param_7)

{
  undefined4 uVar1;
  
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  if (((param_7 == (int *)0x0 || param_1 == 0) || param_2 == 0) || param_3 == 0) {
    FUN_00496897(0x57);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0048a93d(param_1,param_2,param_3,param_4,param_5,param_6,0,param_7);
  }
  return uVar1;
}

