/* Tibere.exe 004986ae FUN_004986ae | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_004986ae(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(char **)(iVar1 + -4) = s_Exception_encountered_during_sta_004c719c;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x238);
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(undefined4 *)(iVar1 + -0xc) = 0x4986c2;
  FUN_004986f0(*(HANDLE *)(iVar1 + -8),*(LPCSTR *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(iVar1 + -4) = uVar2;
  *(undefined4 *)(iVar1 + -8) = 0x4986d2;
  FUN_00498740(*(HANDLE *)(iVar1 + -4));
  *(undefined4 *)(iVar1 + -4) = uVar2;
  *(undefined4 *)(iVar1 + -8) = 0x4986dc;
  CloseHandle(*(HANDLE *)(iVar1 + -4));
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

