/* Tibere.exe 00405e50 FUN_00405e50 | reconstructed */

char __thiscall FUN_00405e50(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  
  piVar1 = (int *)param_1[0x2f];
  if ((piVar1 != (int *)0x0) && (piVar1[7] == 0)) {
    (**(code **)(*piVar1 + 0x4c))(param_2);
    return '\x01';
  }
  iVar2 = param_1[0x1a];
  uVar4 = FUN_00472430(param_1,param_2);
  cVar6 = (char)uVar4;
  if ((iVar2 == 0) || (*(int *)(param_1[0x23] + 0x1c) != 0)) {
    if (cVar6 != '\0') goto LAB_00405ebe;
  }
  else {
    if (cVar6 == '\0') {
      uVar4 = FUN_00472430(param_1,param_2);
      if ((char)uVar4 == '\0') goto LAB_00405ed2;
    }
    cVar6 = '\x01';
LAB_00405ebe:
    uVar5 = FUN_004713b0();
    if ((char)uVar5 != '\0') {
      FUN_00405f70((int)param_1);
    }
    if (cVar6 != '\0') goto LAB_00405eeb;
  }
LAB_00405ed2:
  uVar5 = FUN_00405f10(param_1);
  if (((char)uVar5 != '\0') && (param_1[0x1a] == 0)) {
    FUN_00405f70((int)param_1);
  }
LAB_00405eeb:
  cVar3 = '\x01';
  if (param_1[0x34] == 0x11) {
    cVar3 = cVar6;
  }
  return cVar3;
}

