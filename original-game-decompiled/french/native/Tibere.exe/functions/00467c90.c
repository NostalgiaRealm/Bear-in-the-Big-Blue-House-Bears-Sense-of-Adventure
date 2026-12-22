/* Tibere.exe 00467c90 FUN_00467c90 | reconstructed */

undefined4 __cdecl FUN_00467c90(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 8) == *(uint *)(param_2 + 8) &&
      *(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) ==
      (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_2 + 8))) {
    return 0;
  }
  return 0xffffffff;
}

