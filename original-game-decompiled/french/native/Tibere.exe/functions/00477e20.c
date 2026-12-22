/* Tibere.exe 00477e20 FUN_00477e20 | reconstructed */

uint __fastcall FUN_00477e20(int param_1)

{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  
  if (*(int *)(param_1 + 0x1008) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = *(int **)(param_1 + 0x100c);
  *(int *)(param_1 + 0x1000) = *(int *)(param_1 + 0x1000) - piVar1[4];
  (**(code **)(*piVar1 + 0x38))();
  iVar2 = piVar1[7];
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x100c) = iVar2;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  *(undefined4 *)(param_1 + 0x100c) = 0;
  *(undefined4 *)(param_1 + 0x1008) = 0;
  piVar1[6] = 0;
  piVar1[7] = 0;
  return 1;
}

