/* Tibere.exe 00477730 FUN_00477730 | reconstructed */

uint __fastcall FUN_00477730(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  if (*param_1 != 0) {
    puVar1 = (uint *)(param_1 + 4);
    local_4 = param_1;
    iVar2 = FUN_00487374(*param_1,puVar1,(int *)&local_4);
    if (iVar2 != 0) {
      piVar3 = (int *)(*puVar1 + param_1[3]);
      *puVar1 = (uint)piVar3;
      *(bool *)(param_1 + 1) = local_4 <= piVar3;
      return (uint)piVar3 / 0x2c;
    }
  }
  *(undefined1 *)(param_1 + 1) = 1;
  return 0;
}

