/* Tibere.exe 00476230 FUN_00476230 | reconstructed */

bool __cdecl FUN_00476230(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int unaff_retaddr;
  
  piVar1 = param_1;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)(1);
    *piVar1 = 0;
  }
  piVar2 = param_2;
  cVar3 = (**(code **)(*param_2 + 0xc0))(&param_1);
  if (cVar3 != '\0') {
    piVar4 = (int *)FUN_00475f40(unaff_retaddr);
    *piVar1 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar4 + 0x28))(piVar2);
      return cVar3 != '\0';
    }
  }
  return false;
}

