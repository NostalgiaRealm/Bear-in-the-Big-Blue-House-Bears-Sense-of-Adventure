/* Tibere.exe 00481950 FUN_00481950 | reconstructed */

uint __thiscall FUN_00481950(int param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar1 = FUN_0040aa90(param_2,&uStack_c,param_1 + 0x3c);
  if ((((-1 < iStack_8) && (uVar1 = *(uint *)(param_1 + 0x28), iStack_8 < (int)uVar1)) &&
      (-1 < iStack_4)) && (iStack_4 < *(int *)(param_1 + 0x2c))) {
    if (*(int *)(param_1 + 0x50) == 0) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar2 = uVar1 * iStack_4 + *(int *)(param_1 + 0x60);
      return CONCAT31((int3)((uint)iVar2 >> 8),
                      (uint)*(byte *)(iVar2 + iStack_8) != *(int *)(param_1 + 0x50) - 1U);
    }
  }
  return uVar1 & 0xffffff00;
}

