/* KAHELP.EXE 00405fe0 FUN_00405fe0 | reconstructed */

void __cdecl FUN_00405fe0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_0040a700 == param_1) {
    PTR_LOOP_0040a700 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004086e0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_0040b064,0,param_1);
    return;
  }
  DAT_004086f0 = 0xffffffff;
  return;
}

