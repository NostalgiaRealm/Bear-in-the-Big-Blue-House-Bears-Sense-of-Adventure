/* SMACKW32.DLL 100088b0 FUN_100088b0 | reconstructed */

undefined4 FUN_100088b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(uint *)(param_1 + 0x14) >> 2) + 0xfff & 0xfffff000;
  *(uint *)(param_1 + 0x44) = uVar1;
  iVar2 = radmalloc(uVar1 * 2 + 0x40);
  *(int *)(param_1 + 100) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x44) + iVar2 + 0x20;
  uVar1 = FUN_10008930(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = radfree(*(int *)(param_1 + 100));
    return uVar1 & 0xffffff00;
  }
  *(int *)(param_1 + 0x3c) = DAT_10014874;
  uVar1 = (uint)DAT_10014874 >> 8;
  DAT_10014874 = param_1;
  return CONCAT31((int3)uVar1,1);
}

