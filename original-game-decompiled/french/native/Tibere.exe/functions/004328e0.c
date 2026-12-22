/* Tibere.exe 004328e0 FUN_004328e0 | reconstructed */

undefined4 __fastcall FUN_004328e0(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x8c));
  if (*(char *)(param_1 + 0x8c) != '\0') {
    iVar2 = *(int *)(param_1 + 0xa4) + -0x20;
    switch(*(int *)(param_1 + 0xa4)) {
    case 0x20:
    case 0x22:
      iVar2 = *(int *)(param_1 + 0x9c);
      piVar1 = *(int **)(param_1 + 0xe54);
      *(int *)(param_1 + 0x9c) = iVar2 + 1;
      if (iVar2 == 0) {
        if (piVar1 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar1 + 0xfc))(s_animal_drink_path__004c4bd8);
        }
      }
      else if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0xfc))(s_loop_path_004c4bcc);
      }
      if (*(int **)(param_1 + 0xe54) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)(param_1 + 0xe54) + 0x160))
                          (*(undefined4 *)(param_1 + 4),0x22,0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      break;
    default:
      if (*(int **)(param_1 + 0xe54) != (int *)0x0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0xe54) + 0x160))
                          (*(undefined4 *)(param_1 + 4),0x22,0);
      }
      break;
    case 0x7b:
    case 0x7d:
      if (*(int **)(param_1 + 0xe54) != (int *)0x0) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0xe54) + 0xfc))(s_path_2_004c1d6c);
      }
      if (*(int **)(param_1 + 0xe54) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)(param_1 + 0xe54) + 0x160))
                          (*(undefined4 *)(param_1 + 4),0x22,0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

