/* BEAR.EXE 00489c42 FUN_00489c42 | reconstructed */

undefined4 __fastcall FUN_00489c42(void *param_1)

{
  int *piVar1;
  void *local_8;
  
  local_8 = param_1;
  do {
    do {
      piVar1 = (int *)((int)param_1 + 0x1c);
      *piVar1 = *piVar1 + 1;
    } while (*piVar1 == 0);
    piVar1 = FUN_00489c83((int *)(*(int *)((int)param_1 + 4) +
                                 (*(uint *)((int)param_1 + 0x20) & *(uint *)((int)param_1 + 0x1c)) *
                                 0xc),*(uint *)((int)param_1 + 0x1c),(int *)&local_8);
  } while (piVar1 != (int *)0x0);
  if ((void *)0x3 < local_8) {
    FUN_00489cb4(param_1);
  }
  return *(undefined4 *)((int)param_1 + 0x1c);
}

