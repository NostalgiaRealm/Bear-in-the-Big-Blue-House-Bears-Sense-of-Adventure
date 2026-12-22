/* Tibere.exe 0040c540 FUN_0040c540 | reconstructed */

void __fastcall FUN_0040c540(int *param_1)

{
  FUN_004019a0(param_1);
  if (*(char *)((int)param_1 + 0x111) != '\0') {
    FUN_0040d020((int)param_1);
  }
  if ((char)param_1[0x44] != '\0') {
    (**(code **)(*DAT_004ca724 + 0x148))();
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  FUN_00402780(DAT_004ca72c);
  return;
}

