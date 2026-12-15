/* SMACKW32.DLL 10006180 FUN_10006180 | reconstructed */

undefined4 __cdecl FUN_10006180(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x444);
  if ((uVar2 != 0xffffffff) && (*(int *)(param_1 + 0x44c) == 0)) {
    if (*(int *)(param_1 + 0x448) == 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    uVar2 = *(uint *)(param_1 + 0x428 + uVar2 * 4);
    if (*(int *)(uVar2 + 0x4c) != 0) {
      return uVar2 & 0xffffff00;
    }
    uVar2 = (*DAT_10015f7c)(uVar2);
    iVar1 = *(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4);
    if ((*(uint *)(iVar1 + 0x28) >> 10) + *(int *)(iVar1 + 0x24) <= uVar2) {
      *(undefined4 *)(param_1 + 0x448) = 0;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

