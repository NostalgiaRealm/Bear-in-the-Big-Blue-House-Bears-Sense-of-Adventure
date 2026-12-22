/* Tibere.exe 00432870 FUN_00432870 | reconstructed */

undefined4 __fastcall FUN_00432870(int param_1)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x8b));
  if (*(char *)(param_1 + 0x8b) != '\0') {
    iVar2 = *(int *)(param_1 + 0xa4);
    if ((iVar2 == 0x7a) || (iVar2 == 0x7d)) {
      if (*(int **)(param_1 + 0xe50) != (int *)0x0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0xe50) + 0xfc))(s_path_2_004c1d6c);
      }
      if (*(int **)(param_1 + 0xe50) != (int *)0x0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0xe50) + 0x160))
                          (*(undefined4 *)(param_1 + 4),0x21,0);
      }
    }
    else if (*(int **)(param_1 + 0xe50) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0xe50) + 0x160))
                        (*(undefined4 *)(param_1 + 4),0x21,0);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

