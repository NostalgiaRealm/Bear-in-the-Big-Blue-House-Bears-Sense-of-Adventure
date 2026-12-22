/* Tibere.exe 00477a50 FUN_00477a50 | reconstructed */

void __fastcall FUN_00477a50(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  param_1[3] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00477a5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x38))();
    return;
  }
  return;
}

