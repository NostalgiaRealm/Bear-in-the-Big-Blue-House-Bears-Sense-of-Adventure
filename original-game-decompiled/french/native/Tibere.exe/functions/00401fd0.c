/* Tibere.exe 00401fd0 FUN_00401fd0 | reconstructed */

void __fastcall FUN_00401fd0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[7];
  param_1[7] = iVar1 + -1;
  if (iVar1 + -1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x00401fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))();
    return;
  }
  return;
}

