/* BEAR.EXE 0049c82f FUN_0049c82f | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_0049c82f(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(char **)(iVar1 + -4) = s_Exception_encountered_during_sta_004cc114;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x238);
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(undefined4 *)(iVar1 + -0xc) = 0x49c843;
  FUN_0049c870(*(HANDLE *)(iVar1 + -8),*(LPCSTR *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(iVar1 + -4) = uVar2;
  *(undefined4 *)(iVar1 + -8) = 0x49c853;
  FUN_0049c8c0(*(HANDLE *)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = uVar2;
  *(undefined4 *)(iVar1 + -8) = 0x49c85d;
  CloseHandle(*(HANDLE *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}

