/* Tibere.exe 00489bd6 FUN_00489bd6 | reconstructed */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_00489bd6(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  int in_stack_00000014;
  
  if ((param_3 & 1) == 0) {
                    /* WARNING: Treating indirect jump as return */
    return unaff_retaddr;
  }
  if (param_3 != 1) {
                    /* WARNING: Treating indirect jump as return */
    return unaff_retaddr;
  }
  iVar1 = *(int *)(in_stack_00000014 + 0xc);
  *(undefined4 *)(iVar1 + 0x24) = param_1;
  *(undefined4 *)(iVar1 + 0x28) = param_2;
  *(undefined4 *)(iVar1 + 0x2c) = unaff_EBX;
  return 1;
}

