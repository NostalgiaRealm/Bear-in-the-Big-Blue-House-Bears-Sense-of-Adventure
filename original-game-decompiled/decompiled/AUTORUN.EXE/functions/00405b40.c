/* AUTORUN.EXE 00405b40 FUN_00405b40 | reconstructed */

void __fastcall FUN_00405b40(int param_1)

{
  ushort uVar1;
  RECT local_10;
  
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    local_10.left = (LONG)*(ushort *)(param_1 + 0xc);
    uVar1 = FUN_00406860(*(int *)(param_1 + 0x2c));
    local_10.top = (LONG)*(ushort *)(param_1 + 0xe);
    local_10.right = (uint)uVar1 + (uint)*(ushort *)(param_1 + 0xc);
    uVar1 = FUN_00406870(*(int *)(param_1 + 0x2c));
    local_10.bottom = (uint)uVar1 + (uint)*(ushort *)(param_1 + 0xe);
    InvalidateRect(*(HWND *)(param_1 + 0x18),&local_10,1);
  }
  return;
}

