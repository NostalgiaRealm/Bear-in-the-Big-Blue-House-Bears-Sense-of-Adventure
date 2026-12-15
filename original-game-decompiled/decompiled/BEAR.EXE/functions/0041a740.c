/* BEAR.EXE 0041a740 FUN_0041a740 | reconstructed */

void __fastcall FUN_0041a740(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_00474ef0(param_1);
  uVar1 = DAT_004cf7f8;
  piVar3 = (int *)FUN_00475520(param_1,s_Movie_004c70cc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x23] = (int)piVar3;
  return;
}

