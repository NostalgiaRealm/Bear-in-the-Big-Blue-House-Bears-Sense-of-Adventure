/* Tibere.exe 004776f0 FUN_004776f0 | reconstructed */

void __fastcall FUN_004776f0(undefined4 *param_1)

{
  if ((ushort *)*param_1 != (ushort *)0x0) {
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_0048613a((ushort *)*param_1,0x10000,-(uint)(*(char *)((int)param_1 + 6) != '\0') & 0x40000,
                 param_1[3],param_1[2],0x7fffffff);
  }
  return;
}

