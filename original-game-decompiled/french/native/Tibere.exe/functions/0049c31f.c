/* Tibere.exe 0049c31f FUN_0049c31f | reconstructed */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_0049c31f(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_EBX;
  undefined1 *puVar3;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(int *)(iVar1 + -4) = unaff_EBP;
  *(undefined4 *)(iVar1 + -8) = 0xffffffff;
  *(undefined **)(iVar1 + -0xc) = &DAT_004b7610;
  *(code **)(iVar1 + -0x10) = FUN_0049bab4;
  *(void **)(iVar1 + -0x14) = ExceptionList;
  ExceptionList = (void *)(iVar1 + -0x14);
  *(undefined4 *)(iVar1 + -0x18) = param_1;
  *(undefined4 *)(iVar1 + -0x1c) = param_1;
  *(undefined4 *)(iVar1 + -0x20) = unaff_EBX;
  *(undefined4 *)(iVar1 + -0x24) = unaff_ESI;
  puVar3 = (undefined1 *)(iVar1 + -0x28);
  *(undefined4 *)(iVar1 + -0x28) = unaff_EDI;
  *(int *)(iVar1 + -0x1c) = iVar1 + -0x28;
  *(undefined4 *)(iVar1 + -8) = 0;
  pcVar2 = DAT_004cdfe0;
  if (DAT_004cdfe0 != (code *)0x0) {
    *(undefined4 *)(iVar1 + -8) = 1;
    puVar3 = (undefined1 *)(iVar1 + -0x2c);
    *(undefined4 *)(iVar1 + -0x2c) = 0x49c447;
    (*pcVar2)();
    *(undefined4 *)(iVar1 + -8) = 0;
  }
  *(undefined4 *)(iVar1 + -8) = 0xffffffff;
  *(undefined4 *)(puVar3 + -4) = 0x49c45d;
  FUN_004a08ff();
  return;
}

