/* BEAR.EXE 004a6f90 FUN_004a6f90 | reconstructed */

void __cdecl FUN_004a6f90(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004cf1d0 == param_1) {
    PTR_LOOP_004cf1d0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004cd1b0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_004d3370,0,param_1);
    return;
  }
  DAT_004cd1c0 = 0xffffffff;
  return;
}

