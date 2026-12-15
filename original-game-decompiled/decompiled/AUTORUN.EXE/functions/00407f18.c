/* AUTORUN.EXE 00407f18 FUN_00407f18 | reconstructed */

void __cdecl FUN_00407f18(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}

