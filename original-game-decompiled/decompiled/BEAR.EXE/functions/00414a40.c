/* BEAR.EXE 00414a40 FUN_00414a40 | reconstructed */

void __fastcall FUN_00414a40(int param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(param_1 + 0x248);
  *(undefined1 *)(param_1 + 0x243) = 1;
  *(undefined1 *)(param_1 + 0x242) = 0;
  (**(code **)(iVar1 + 0xf8))(0);
  (**(code **)(iVar1 + 0xfc))(0,*(undefined4 *)(param_1 + 4),unaff_retaddr);
  return;
}

