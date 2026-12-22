/* Tibere.exe 00475f40 FUN_00475f40 | reconstructed */

undefined4 __cdecl FUN_00475f40(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if ((-1 < param_1) && (param_1 < *(int *)(DAT_004cccac + 4))) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(DAT_004cccac + 0xc) + param_1 * 4);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      FUN_00478120(10,(byte *)s_Tried_to_make_unregistered_Type___004c5e1c);
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00475f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  FUN_00478120(10,(byte *)s_Tried_to_make_invalid_Type__d__004c5dfc);
  return 0;
}

