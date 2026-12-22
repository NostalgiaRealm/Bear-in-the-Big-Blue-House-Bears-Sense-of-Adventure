/* Tibere.exe 00419140 FUN_00419140 | reconstructed */

void __fastcall FUN_00419140(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_004713e0(param_1);
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_Movie_004c20bc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      param_1[0x23] = 0;
      return;
    }
  }
  param_1[0x23] = (int)piVar3;
  return;
}

