/* BEAR.EXE 0040cf80 FUN_0040cf80 | reconstructed */

void __fastcall FUN_0040cf80(int *param_1)

{
  FUN_00401e30(param_1);
  if (*(char *)((int)param_1 + 0x111) != '\0') {
    FUN_0040da60((int)param_1);
  }
  if ((char)param_1[0x44] != '\0') {
    (**(code **)(*DAT_004cf694 + 0x148))();
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  FUN_00402e20(DAT_004cf69c);
  return;
}

