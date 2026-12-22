/* Tibere.exe 0048d11e FUN_0048d11e | reconstructed */

undefined4 FUN_0048d11e(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_00491410(0x57);
  }
  else {
    iVar1 = FUN_0048c418(param_1);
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
          (**(code **)(DAT_004cdc68 + 0x3c))(iVar1,0);
          (**(code **)(DAT_004cdc68 + 0x14))(iVar1,*param_2);
          (**(code **)(DAT_004cdc68 + 0x3c))(iVar1,1);
        }
      }
      return 1;
    }
  }
  return 0;
}

