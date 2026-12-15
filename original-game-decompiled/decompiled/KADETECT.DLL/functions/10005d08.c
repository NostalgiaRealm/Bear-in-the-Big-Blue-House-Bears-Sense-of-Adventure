/* KADETECT.DLL 10005d08 FUN_10005d08 | reconstructed */

void __cdecl FUN_10005d08(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_1000c200 == param_1) {
    PTR_LOOP_1000c200 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_1000a1e0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1000d0c4,0,param_1);
    return;
  }
  DAT_1000a1f0 = 0xffffffff;
  return;
}

