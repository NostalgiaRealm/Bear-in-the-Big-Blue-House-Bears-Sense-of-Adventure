/* SMACKW32.DLL 100011c0 FUN_100011c0 | reconstructed */

LRESULT FUN_100011c0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_2 == 6) {
    SendMessageA(*(HWND *)(DAT_10015f8c + 0x464),0x5a78,param_3,param_4);
    if (param_3 != 0) {
      *(undefined4 *)(DAT_10015f8c + 0x460) = 1;
      LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x46c),param_1,6,param_3,param_4);
      if (*(int *)(DAT_10015f8c + 8) != 3) {
        FUN_100012c0(DAT_10015f8c);
        return LVar1;
      }
      puVar3 = *(undefined1 **)(DAT_10015f8c + 0x44c);
      puVar4 = *(undefined1 **)(DAT_10015f8c + 0x448);
      for (iVar2 = 64000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      return LVar1;
    }
    *(undefined4 *)(DAT_10015f8c + 0x460) = 0;
    if (*(int *)(DAT_10015f8c + 8) == 3) {
      puVar3 = *(undefined1 **)(DAT_10015f8c + 0x448);
      puVar4 = *(undefined1 **)(DAT_10015f8c + 0x44c);
      for (iVar2 = 64000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x46c),param_1,param_2,param_3,param_4);
  return LVar1;
}

