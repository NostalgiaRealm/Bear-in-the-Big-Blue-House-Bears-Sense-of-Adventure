/* SMACKW32.DLL 10003760 _SmackBufferClose@4 | reconstructed */

void _SmackBufferClose_4(int param_1)

{
  int *piVar1;
  int iVar2;
  
                    /* 0x3760  14  _SmackBufferClose@4 */
  if (param_1 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
    iVar2 = *(int *)(param_1 + 0x448);
    break;
  case 2:
    iVar2 = *(int *)(param_1 + 0x448);
    break;
  case 3:
    iVar2 = *(int *)(param_1 + 0x44c);
    break;
  case 4:
    radfree(*(int *)(param_1 + 0x448));
    goto switchD_1000377b_default;
  case 5:
    if (*(int *)(param_1 + 0x450) != 0) {
      SelectObject(*(HDC *)(param_1 + 0x45c),*(HGDIOBJ *)(param_1 + 0x454));
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x450));
      if (*(HDC *)(param_1 + 0x45c) != (HDC)0x0) {
        DeleteDC(*(HDC *)(param_1 + 0x45c));
      }
      piVar1 = *(int **)(param_1 + 0x47c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(param_1 + 0x47c) = 0;
      }
      piVar1 = *(int **)(param_1 + 0x478);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(param_1 + 0x478) = 0;
      }
      if (*(int *)(param_1 + 0x484) != 0) {
        _SmackBlitClose_4(*(int *)(param_1 + 0x484));
        *(undefined4 *)(param_1 + 0x484) = 0;
      }
    }
  default:
    goto switchD_1000377b_default;
  }
  radfree(iVar2);
  if (*(HWND *)(param_1 + 0x470) != (HWND)0x0) {
    ShowWindow(*(HWND *)(param_1 + 0x470),0);
    SendMessageA(*(HWND *)(param_1 + 0x470),0x402,0,0);
  }
switchD_1000377b_default:
  if (*(int *)(param_1 + 0x4a8) != 0) {
    radfree(*(int *)(param_1 + 0x4a8));
  }
  if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
  }
  radfree(param_1);
  return;
}

