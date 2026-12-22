/* Tibere.exe 004794d0 FUN_004794d0 | reconstructed */

undefined4 __thiscall FUN_004794d0(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *unaff_retaddr;
  int *piVar3;
  int aiStack_8 [2];
  
  piVar3 = aiStack_8;
  if ((char)param_1[2] == '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc4))(param_2,param_3);
    return uVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x100))();
  if (((cVar1 != '\0') && (piVar3 == (int *)unaff_retaddr)) && (aiStack_8[0] == param_2)) {
    return 1;
  }
  return 0;
}

