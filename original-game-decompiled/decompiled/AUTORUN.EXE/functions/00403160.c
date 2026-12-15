/* AUTORUN.EXE 00403160 FUN_00403160 | reconstructed */

void __thiscall FUN_00403160(int param_1,undefined4 param_2)

{
  PlaySoundA((LPCSTR)0x0,(HMODULE)0x0,0x40);
  ShellExecuteExA((SHELLEXECUTEINFOA *)(param_1 + 0x10));
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 4))
              (param_2,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x48));
  }
  return;
}

