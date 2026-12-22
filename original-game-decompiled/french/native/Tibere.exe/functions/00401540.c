/* Tibere.exe 00401540 FUN_00401540 | reconstructed */

void __fastcall FUN_00401540(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[7];
  param_1[7] = iVar1 + 1;
  if (iVar1 + 1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0040154b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))();
    return;
  }
  return;
}

