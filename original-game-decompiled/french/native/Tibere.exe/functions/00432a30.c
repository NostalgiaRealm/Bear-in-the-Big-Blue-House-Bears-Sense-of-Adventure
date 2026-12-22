/* Tibere.exe 00432a30 FUN_00432a30 | reconstructed */

undefined4 __fastcall FUN_00432a30(int param_1)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x8d));
  if (*(char *)(param_1 + 0x8d) != '\0') {
    iVar1 = *(int *)(param_1 + 0xa4);
    if ((iVar1 < 0x7c) || (0x7d < iVar1)) {
      if (*(int **)(param_1 + 0xe58) != (int *)0x0) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0xe58) + 0x160))
                          (*(undefined4 *)(param_1 + 4),0x23,0);
      }
    }
    else {
      if (*(int **)(param_1 + 0xe58) != (int *)0x0) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0xe58) + 0xfc))(s_path_2_004c1d6c);
      }
      if (*(int **)(param_1 + 0xe58) != (int *)0x0) {
        uVar2 = (**(code **)(**(int **)(param_1 + 0xe58) + 0x160))
                          (*(undefined4 *)(param_1 + 4),0x23,0);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

