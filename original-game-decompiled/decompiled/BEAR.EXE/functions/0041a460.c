/* BEAR.EXE 0041a460 FUN_0041a460 | reconstructed */

void __fastcall FUN_0041a460(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  (**(code **)(*param_1 + 0x144))(0);
  param_1[0x23] = param_1[0x10];
  FUN_00474ef0(param_1);
  FUN_0046f580(DAT_004cfa48,0);
  uVar1 = DAT_004cf7f8;
  piVar3 = (int *)FUN_00475520(param_1,s_theMovie_004c77e8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x22] = (int)piVar3;
  return;
}

