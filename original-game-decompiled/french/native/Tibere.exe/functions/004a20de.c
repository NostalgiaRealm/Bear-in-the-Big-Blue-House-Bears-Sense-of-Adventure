/* Tibere.exe 004a20de FUN_004a20de | reconstructed */

void __cdecl FUN_004a20de(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004ca268 == param_1) {
    PTR_LOOP_004ca268 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004c8248) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_004ce4c8,0,param_1);
    return;
  }
  DAT_004c8258 = 0xffffffff;
  return;
}

