/* BEAR.EXE 00488dc0 FUN_00488dc0 | reconstructed */

void __fastcall FUN_00488dc0(int param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 100))(3);
      *(undefined4 *)(param_1 + 100) = 0;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}

