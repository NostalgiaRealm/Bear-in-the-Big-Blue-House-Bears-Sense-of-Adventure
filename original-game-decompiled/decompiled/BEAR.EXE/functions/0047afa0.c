/* BEAR.EXE 0047afa0 FUN_0047afa0 | reconstructed */

uint __fastcall FUN_0047afa0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  if (*param_1 != 0) {
    puVar1 = (uint *)(param_1 + 4);
    local_4 = param_1;
    iVar2 = FUN_0048c535(*param_1,puVar1,(int *)&local_4);
    if (iVar2 != 0) {
      piVar3 = (int *)(*puVar1 + param_1[3]);
      *puVar1 = (uint)piVar3;
      *(char *)(param_1 + 1) = '\x01' - (piVar3 < local_4);
      return (uint)piVar3 / 0x2c;
    }
  }
  *(undefined1 *)(param_1 + 1) = 1;
  return 0;
}

