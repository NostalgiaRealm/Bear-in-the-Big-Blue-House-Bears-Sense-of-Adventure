/* SMACKW32.DLL 100050a0 FUN_100050a0 | reconstructed */

uint __cdecl FUN_100050a0(int param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0x390) & 0x200) != 0) {
    return 0;
  }
  *(undefined4 **)(param_1 + 0x3d4) = *(undefined4 **)(param_1 + 0x3d0);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x374) * 4);
  *(uint *)(param_1 + 0x378) = uVar1;
  uVar1 = FUN_10004df0(param_1,*(undefined4 **)(param_1 + 0x3d0),uVar1);
  return uVar1;
}

