/* Tibere.exe 00479390 FUN_00479390 | reconstructed */

undefined4 __thiscall FUN_00479390(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  char unaff_retaddr;
  char cVar3;
  
  if ((char)param_1[2] == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xd4))(param_2,param_1);
    return uVar2;
  }
  cVar3 = (char)((uint)&stack0xffffffff >> 0x18);
  cVar1 = (**(code **)(*param_1 + 0x110))();
  if ((cVar1 != '\0') && (cVar3 == unaff_retaddr)) {
    return 1;
  }
  return 0;
}

