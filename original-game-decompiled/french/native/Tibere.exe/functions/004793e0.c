/* Tibere.exe 004793e0 FUN_004793e0 | reconstructed */

undefined4 __thiscall FUN_004793e0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  short unaff_retaddr;
  short sVar3;
  
  if ((char)param_1[2] == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xd0))(param_2,param_1);
    return uVar2;
  }
  sVar3 = (short)((uint)&stack0xfffffffe >> 0x10);
  cVar1 = (**(code **)(*param_1 + 0x10c))();
  if ((cVar1 != '\0') && (sVar3 == unaff_retaddr)) {
    return 1;
  }
  return 0;
}

