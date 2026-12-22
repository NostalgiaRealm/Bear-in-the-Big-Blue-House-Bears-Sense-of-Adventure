/* Tibere.exe 00405f10 FUN_00405f10 | reconstructed */

undefined4 __fastcall FUN_00405f10(int *param_1)

{
  char cVar1;
  
  if ((((*(int *)(param_1[0x23] + 0x1c) != 0) && (*(int *)(param_1[0x26] + 0x1c) != 0)) &&
      (*(int *)(param_1[0x2f] + 0x1c) != 0)) &&
     ((*(int *)(param_1[0x28] + 0x1c) != 0 && ((short)param_1[0x38] == 0)))) {
    cVar1 = (**(code **)(*param_1 + 0x160))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

