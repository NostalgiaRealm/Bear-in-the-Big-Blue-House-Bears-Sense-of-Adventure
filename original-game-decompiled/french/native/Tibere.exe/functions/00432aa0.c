/* Tibere.exe 00432aa0 FUN_00432aa0 | reconstructed */

undefined4 __fastcall FUN_00432aa0(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x8e));
  if (*(char *)(param_1 + 0x8e) != '\0') {
    iVar1 = *(int *)(param_1 + 0xa4);
    if (((0x79 < iVar1) && (iVar1 < 0x7e)) && (*(int **)(param_1 + 0xe10) != (int *)0x0)) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xe10) + 0xfc))(s_path_2_004c1d6c);
    }
    if (*(int **)(param_1 + 0xe10) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xe10) + 0x160))
                        (*(undefined4 *)(param_1 + 4),0x24,0);
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

