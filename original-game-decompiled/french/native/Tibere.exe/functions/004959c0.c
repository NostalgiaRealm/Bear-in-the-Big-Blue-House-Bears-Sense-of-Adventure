/* Tibere.exe 004959c0 FUN_004959c0 | reconstructed */

int __cdecl FUN_004959c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)((*(uint *)(param_1 + 0x14) & 0xff) + 0x2a34 + param_1);
  iVar1 = FUN_00495a40(param_1,(uint)*(byte *)(param_1 + 0x30b4 + uVar2));
  if (iVar1 != 0) {
    return 0;
  }
  if (param_2 == 2) {
    uVar2 = uVar2 << 2 | *(uint *)(param_1 + 0x14) & 3;
    iVar1 = FUN_00495a40(param_1,2);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    uVar2 = uVar2 << ((byte)*(uint *)(param_1 + 0xc) & 0x1f) |
            *(uint *)(param_1 + 0x10) & *(uint *)(param_1 + 0x14);
    iVar1 = FUN_00495a40(param_1,*(uint *)(param_1 + 0xc));
    if (iVar1 != 0) {
      return 0;
    }
  }
  return uVar2 + 1;
}

