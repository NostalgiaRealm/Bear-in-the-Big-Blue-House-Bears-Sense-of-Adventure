/* Tibere.exe 0048ad0b FUN_0048ad0b | reconstructed */

WPARAM FUN_0048ad0b(undefined *param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  tagMSG local_20;
  
  iVar3 = 0;
LAB_0048ad17:
  BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,0);
  if ((BVar1 == 0) && (param_1 != (undefined *)0x0)) goto code_r0x0048ad2e;
  goto LAB_0048ad39;
code_r0x0048ad2e:
  iVar2 = (*(code *)param_1)(iVar3);
  iVar3 = iVar3 + 1;
  if (iVar2 == 0) {
LAB_0048ad39:
    iVar3 = 0;
    BVar1 = GetMessageA(&local_20,(HWND)0x0,0,0);
    if (BVar1 == 0) {
      return local_20.wParam;
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  goto LAB_0048ad17;
}

