/* Tibere.exe 00497f90 FUN_00497f90 | reconstructed */

void __cdecl FUN_00497f90(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  
  if (8 < param_2) {
    param_2 = param_2 - 8;
    FUN_00497f90(param_1,8,param_3);
    param_3 = param_3 >> 8;
  }
  bVar4 = (byte)*(int *)(param_1 + 8);
  uVar1 = *(int *)(param_1 + 8) + param_2;
  pbVar2 = (byte *)(*(int *)(param_1 + 4) + 0x1fca + param_1);
  *pbVar2 = *pbVar2 | (char)param_3 << (bVar4 & 0x1f);
  *(uint *)(param_1 + 8) = uVar1;
  if (uVar1 < 9) {
    *(uint *)(param_1 + 8) = uVar1 & 7;
    if ((uVar1 & 7) == 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar3 + 1;
    *(char *)(iVar3 + 0x1fcb + param_1) = (char)(param_3 >> (8 - bVar4 & 0x1f));
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 7;
  }
  if (0x7ff < *(uint *)(param_1 + 4)) {
    FUN_00498090(param_1);
  }
  return;
}

