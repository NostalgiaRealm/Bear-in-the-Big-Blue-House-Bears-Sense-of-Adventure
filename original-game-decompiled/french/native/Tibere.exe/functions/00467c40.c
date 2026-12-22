/* Tibere.exe 00467c40 FUN_00467c40 | reconstructed */

void __fastcall FUN_00467c40(int *param_1)

{
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x13])(3);
    param_1[0x13] = 0;
  }
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  if ((undefined4 *)param_1[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x17])(3);
    param_1[0x17] = 0;
  }
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  (**(code **)(*param_1 + 0xe8))();
  return;
}

