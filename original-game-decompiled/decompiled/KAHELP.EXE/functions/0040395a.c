/* KAHELP.EXE 0040395a FUN_0040395a | reconstructed */

void FUN_0040395a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00404af0(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}

