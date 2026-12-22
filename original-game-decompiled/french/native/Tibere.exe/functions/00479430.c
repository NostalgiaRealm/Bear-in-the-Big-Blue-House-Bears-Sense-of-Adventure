/* Tibere.exe 00479430 FUN_00479430 | reconstructed */

undefined4 __thiscall FUN_00479430(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *unaff_retaddr;
  int **ppiVar3;
  int *piStack_4;
  
  ppiVar3 = &piStack_4;
  piStack_4 = param_1;
  if ((char)param_1[2] == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xcc))(param_2);
    return uVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x108))();
  if ((cVar1 != '\0') && (ppiVar3 == (int **)unaff_retaddr)) {
    return 1;
  }
  return 0;
}

