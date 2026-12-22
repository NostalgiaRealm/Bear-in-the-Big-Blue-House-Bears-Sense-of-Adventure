/* Tibere.exe 00479190 FUN_00479190 | reconstructed */

undefined4 __thiscall FUN_00479190(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  short unaff_retaddr;
  short sVar3;
  
  if ((char)param_1[2] == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xec))(param_2,param_1);
    return uVar2;
  }
  sVar3 = (short)((uint)&stack0xfffffffe >> 0x10);
  cVar1 = (**(code **)(*param_1 + 0x128))();
  if ((cVar1 != '\0') && (sVar3 == unaff_retaddr)) {
    return 1;
  }
  return 0;
}

