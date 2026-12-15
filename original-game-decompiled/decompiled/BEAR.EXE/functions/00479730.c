/* BEAR.EXE 00479730 FUN_00479730 | reconstructed */

undefined4 __cdecl FUN_00479730(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if ((-1 < param_1) && (param_1 < *(int *)(DAT_004d1c38 + 4))) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(DAT_004d1c38 + 0xc) + param_1 * 4);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      FUN_0047b9d0(10,s_Tried_to_make_unregistered_Type___004cae1c);
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00479760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  FUN_0047b9d0(10,s_Tried_to_make_invalid_Type__d__004cadfc);
  return 0;
}

