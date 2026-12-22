/* Tibere.exe 00486c51 FUN_00486c51 | reconstructed */

undefined4 __fastcall FUN_00486c51(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x110);
  if ((*(int *)(iVar1 + 0x118) == param_1) && (*(uint *)(iVar1 + 0x11c) == param_2)) {
    return *(undefined4 *)(iVar1 + 0x128);
  }
  uVar3 = *(uint *)(iVar1 + 0x120);
  uVar2 = *(uint *)(*(int *)(param_1 + 0x114) + 8);
  if ((uVar2 < uVar3 + param_2) && (*(char *)(*(int *)(param_1 + 0x114) + 0xd) == '\0')) {
    uVar3 = uVar2 - param_2;
  }
  *(int *)(iVar1 + 0x118) = param_1;
  *(uint *)(*(int *)(param_1 + 0x110) + 0x11c) = param_2;
  uVar3 = FUN_00486740(param_1,param_2,*(ushort **)(*(int *)(param_1 + 0x110) + 0x124),uVar3);
  *(uint *)(*(int *)(param_1 + 0x110) + 0x128) = uVar3;
  return *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x128);
}

