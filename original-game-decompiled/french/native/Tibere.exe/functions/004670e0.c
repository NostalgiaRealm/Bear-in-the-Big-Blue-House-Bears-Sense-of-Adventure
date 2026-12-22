/* Tibere.exe 004670e0 FUN_004670e0 | reconstructed */

void __fastcall FUN_004670e0(int *param_1)

{
  if ((char)param_1[0x18] == '\0') {
    *(undefined1 *)(param_1 + 0x18) = 1;
                    /* WARNING: Could not recover jumptable at 0x004670ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x138))();
    return;
  }
  return;
}

