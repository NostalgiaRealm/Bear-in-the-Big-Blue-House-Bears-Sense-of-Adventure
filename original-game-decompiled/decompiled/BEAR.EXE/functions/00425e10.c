/* BEAR.EXE 00425e10 FUN_00425e10 | reconstructed */

void __fastcall FUN_00425e10(void *param_1)

{
  if (*(int *)((int)param_1 + 0xbc) < *(int *)((int)param_1 + 0xa0)) {
    FUN_00425b20(param_1,*(int *)((int)param_1 + *(int *)((int)param_1 + 0xbc) * 4 + 0xa4) + -1,0x32
                );
    *(int *)((int)param_1 + 0xbc) = *(int *)((int)param_1 + 0xbc) + 1;
    return;
  }
  if (*(int **)((int)param_1 + 0x458) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x458) + 0x154))(s_RedLight_004c824c);
  }
  if (*(int **)((int)param_1 + 0x460) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x460) + 0x154))(s_SwitchOff_004c8240);
  }
  *(undefined1 *)((int)param_1 + 0x20d) = 0;
  FUN_00425a80(param_1);
  *(undefined1 *)((int)param_1 + 0x213) = 1;
  return;
}

