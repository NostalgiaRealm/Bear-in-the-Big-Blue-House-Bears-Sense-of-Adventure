/* Tibere.exe 00428790 FUN_00428790 | reconstructed */

void __fastcall FUN_00428790(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_00403c80(DAT_004ca728,s_TinCan_004c0760);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403c80(DAT_004ca728,s_Glass_004c0758);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403c80(DAT_004ca728,&DAT_004c0754);
      if (cVar1 != '\0') {
        param_1[0x47] = (int)s_ShakeFromPot_004c3980;
      }
    }
    else {
      param_1[0x47] = (int)s_ShakeFromGlass_004c3990;
    }
  }
  else {
    param_1[0x47] = (int)s_ShakeFromTinCan_004c39a0;
  }
  if (param_1[0x47] != 0) {
    *(undefined1 *)(param_1 + 0x59) = 1;
    (**(code **)(*param_1 + 0x17c))();
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    FUN_0045f100((void *)param_1[0x25],param_1[1],4);
    FUN_00428860(param_1,2,param_1[1],2);
  }
  return;
}

