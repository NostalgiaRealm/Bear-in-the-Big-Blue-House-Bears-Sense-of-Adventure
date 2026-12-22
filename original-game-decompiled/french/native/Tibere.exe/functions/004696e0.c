/* Tibere.exe 004696e0 FUN_004696e0 | reconstructed */

undefined4 __thiscall
FUN_004696e0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 <= param_4) && (*(int *)(param_1 + 0x10) + iVar1 <= param_4)) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 <= param_3) && (*(int *)(param_1 + 0xc) + iVar2 <= param_3)) {
    return 1;
  }
  if ((param_4 + param_6 <= iVar1) && (param_4 + param_6 <= *(int *)(param_1 + 0x10) + iVar1)) {
    return 2;
  }
  if ((param_5 + param_3 <= iVar2) && (param_5 + param_3 <= *(int *)(param_1 + 0xc) + iVar2)) {
    return 3;
  }
  return 0xffffffff;
}

