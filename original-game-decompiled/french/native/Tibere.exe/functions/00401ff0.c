/* Tibere.exe 00401ff0 FUN_00401ff0 | reconstructed */

void __fastcall FUN_00401ff0(int *param_1)

{
  if (-1 < param_1[7]) {
    param_1[7] = -1;
                    /* WARNING: Could not recover jumptable at 0x00401fff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))();
    return;
  }
  return;
}

