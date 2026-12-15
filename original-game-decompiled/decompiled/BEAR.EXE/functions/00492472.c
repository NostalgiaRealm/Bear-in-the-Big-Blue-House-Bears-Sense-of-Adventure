/* BEAR.EXE 00492472 FUN_00492472 | reconstructed */

undefined4 FUN_00492472(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_00496897(0x57);
  }
  else {
    iVar1 = FUN_00491694(param_1);
    if (((iVar1 != 0) && (*(int *)(param_1 + 0x58) != 0)) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 4), iVar1 != 0)) {
      if (param_2 != (int *)0x0) {
        if (*param_2 == -2) {
          *param_2 = *(int *)(iVar1 + 0xc);
        }
        else {
          if (*param_2 < 0) {
            *param_2 = *(int *)(iVar1 + 0xc);
          }
          (**(code **)(DAT_004d2c08 + 0x3c))(iVar1,0);
          (**(code **)(DAT_004d2c08 + 0x14))(iVar1,*param_2);
          (**(code **)(DAT_004d2c08 + 0x3c))(iVar1,1);
        }
      }
      return 1;
    }
  }
  return 0;
}

