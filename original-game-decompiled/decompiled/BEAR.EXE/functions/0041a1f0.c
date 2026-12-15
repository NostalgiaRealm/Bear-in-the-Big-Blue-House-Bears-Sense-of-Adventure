/* BEAR.EXE 0041a1f0 FUN_0041a1f0 | reconstructed */

void __fastcall FUN_0041a1f0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_00474ef0(param_1);
  uVar1 = DAT_004cf7f8;
  piVar3 = (int *)FUN_00475520(param_1,&DAT_004c5b4c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x22] = (int)piVar3;
  return;
}

