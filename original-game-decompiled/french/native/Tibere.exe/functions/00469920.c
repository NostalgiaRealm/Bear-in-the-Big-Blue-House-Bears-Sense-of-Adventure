/* Tibere.exe 00469920 FUN_00469920 | reconstructed */

undefined4 __cdecl FUN_00469920(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_3 & 0xff) {
  case 0:
    *param_2 = 0;
    return 1;
  case 1:
    param_3 = param_3 & 0xffffff00;
    uVar1 = (**(code **)(*param_1 + 300))(&param_3);
    *param_1 = (int)(char)param_2;
    return uVar1;
  case 2:
    param_3 = 0;
    uVar1 = (**(code **)(*param_1 + 0x128))(&param_3);
    *param_1 = (int)(short)param_2;
    return uVar1;
  case 3:
    uVar1 = (**(code **)(*param_1 + 0x124))(param_2);
  }
  return uVar1;
}

