/* BEAR.EXE 0048bdc0 FUN_0048bdc0 | reconstructed */

undefined4 __fastcall FUN_0048bdc0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x110);
  if ((*(int *)(iVar2 + 0x118) != param_1) || (*(uint *)(iVar2 + 0x11c) != param_2)) {
    uVar3 = *(uint *)(iVar2 + 0x120);
    uVar1 = *(uint *)(*(int *)(param_1 + 0x114) + 8);
    if ((uVar1 < uVar3 + param_2) && (*(char *)(*(int *)(param_1 + 0x114) + 0xd) == '\0')) {
      uVar3 = uVar1 - param_2;
    }
    *(int *)(iVar2 + 0x118) = param_1;
    *(uint *)(*(int *)(param_1 + 0x110) + 0x11c) = param_2;
    uVar3 = FUN_0048b8af(param_1,param_2,*(ushort **)(*(int *)(param_1 + 0x110) + 0x124),uVar3);
    *(uint *)(*(int *)(param_1 + 0x110) + 0x128) = uVar3;
    iVar2 = *(int *)(param_1 + 0x110);
  }
  return *(undefined4 *)(iVar2 + 0x128);
}

