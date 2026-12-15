/* AUTORUN.EXE 00407350 FUN_00407350 | reconstructed */

void __thiscall FUN_00407350(int param_1,undefined4 param_2,int param_3)

{
  tagRECT tStack_10;
  
  tStack_10.right = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
  tStack_10.left = 0;
  tStack_10.top = 0;
  tStack_10.bottom = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
  AdjustWindowRect(&tStack_10,*(DWORD *)(param_1 + 0x28),0);
  *(LONG *)(param_3 + 8) = tStack_10.right;
  *(LONG *)(param_3 + 0xc) = tStack_10.bottom;
  *(LONG *)(param_3 + 0x18) = tStack_10.right;
  *(LONG *)(param_3 + 0x1c) = tStack_10.bottom;
  *(LONG *)(param_3 + 0x20) = tStack_10.right;
  *(LONG *)(param_3 + 0x24) = tStack_10.bottom;
  return;
}

