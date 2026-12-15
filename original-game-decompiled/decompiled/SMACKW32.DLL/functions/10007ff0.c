/* SMACKW32.DLL 10007ff0 FUN_10007ff0 | reconstructed */

void __cdecl FUN_10007ff0(int param_1)

{
  uint uVar1;
  
  (*DAT_10015dfc)(*(undefined4 *)(param_1 + 0x40));
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
  }
  else {
    uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
  }
  (*DAT_10015df8)(*(undefined4 *)(param_1 + 0x40),uVar1,*(int *)(param_1 + 0x50) != 0);
  (*DAT_10015e08)(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48));
  (*DAT_10015e18)(*(undefined4 *)(param_1 + 0x40),0,param_1);
  (*DAT_10015e04)(*(undefined4 *)(param_1 + 0x40),0x7f);
  return;
}

