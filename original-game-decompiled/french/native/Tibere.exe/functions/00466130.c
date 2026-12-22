/* Tibere.exe 00466130 FUN_00466130 | reconstructed */

void __fastcall FUN_00466130(int *param_1)

{
  char cVar1;
  
  *(undefined1 *)(param_1 + 0x16) = 0;
  if ((int *)param_1[0x10] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004ccd38);
    if (cVar1 != '\0') {
      FUN_00481690(param_1[0x10]);
      return;
    }
  }
  (**(code **)(*param_1 + 0xf8))(param_1[0x13]);
  return;
}

