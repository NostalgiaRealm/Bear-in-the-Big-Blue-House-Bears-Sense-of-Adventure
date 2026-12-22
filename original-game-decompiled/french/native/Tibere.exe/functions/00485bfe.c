/* Tibere.exe 00485bfe FUN_00485bfe | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00485bfe(void *param_1)

{
  if (*(int *)((int)param_1 + 8) != 0) {
    if (DAT_004ccda0 != (void *)0x0) {
      FUN_00470210(DAT_004ccda0,(uint *)"strans.cpp",0x395);
    }
    DAT_004ccda0 = *(void **)((int)param_1 + 8);
    _DAT_004ccda4 = *(undefined4 *)((int)param_1 + 0xc);
    *(undefined4 *)((int)param_1 + 8) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
  }
  FUN_0048e418(param_1);
  return 1;
}

