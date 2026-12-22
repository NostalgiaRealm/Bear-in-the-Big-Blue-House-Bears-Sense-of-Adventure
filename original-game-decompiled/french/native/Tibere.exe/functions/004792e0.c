/* Tibere.exe 004792e0 FUN_004792e0 | reconstructed */

undefined4 __thiscall FUN_004792e0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  float unaff_retaddr;
  int **ppiVar3;
  int *piStack_4;
  
  ppiVar3 = &piStack_4;
  piStack_4 = param_1;
  if ((char)param_1[2] == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xdc))(param_2);
    return uVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x118))();
  if ((cVar1 != '\0') && ((float)ppiVar3 == unaff_retaddr)) {
    return 1;
  }
  return 0;
}

