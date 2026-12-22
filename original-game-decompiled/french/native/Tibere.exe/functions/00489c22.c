/* Tibere.exe 00489c22 FUN_00489c22 | reconstructed */

undefined4 FUN_00489c22(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_00491410(0x57);
    uVar1 = 0;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = param_1 + 0x4c;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = *(int *)(param_1 + 0x18) + -4 + *(int *)(param_1 + 0x14);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = *(int *)(param_1 + 0x48) + -4 + *(int *)(param_1 + 0x44);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = *(int *)(param_1 + 0x30) + -4 + *(int *)(param_1 + 0x2c);
    }
    uVar1 = 1;
  }
  return uVar1;
}

