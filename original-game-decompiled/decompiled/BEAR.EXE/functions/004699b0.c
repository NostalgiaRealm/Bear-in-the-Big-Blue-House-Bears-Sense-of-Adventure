/* BEAR.EXE 004699b0 FUN_004699b0 | reconstructed */

void __thiscall FUN_004699b0(int *param_1,char param_2)

{
  if ((char)param_1[0x19] != param_2) {
    if ((char)param_1[0x19] != '\0') {
      (**(code **)(*param_1 + 0x13c))();
    }
    *(char *)(param_1 + 0x19) = param_2;
  }
  return;
}

