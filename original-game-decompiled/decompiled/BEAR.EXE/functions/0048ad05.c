/* BEAR.EXE 0048ad05 FUN_0048ad05 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0048ad05(void *param_1)

{
  if (*(int *)((int)param_1 + 8) != 0) {
    if (DAT_004d1d40 != (void *)0x0) {
      FUN_004738ac(DAT_004d1d40,(uint *)"strans.cpp",0x395);
    }
    DAT_004d1d40 = *(void **)((int)param_1 + 8);
    _DAT_004d1d44 = *(undefined4 *)((int)param_1 + 0xc);
    *(undefined4 *)((int)param_1 + 8) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
  }
  FUN_0048ad55(param_1);
  return 1;
}

