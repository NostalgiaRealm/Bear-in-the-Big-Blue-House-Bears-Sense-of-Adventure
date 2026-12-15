/* AUTORUN.EXE 0040e847 FUN_0040e847 | reconstructed */

int * __fastcall FUN_0040e847(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0xc] != -1) {
    iVar1 = (**(code **)(*param_1 + 4))();
    iVar2 = FUN_0040e504(param_1[0xc]);
    if ((iVar2 != -1) && (iVar1 != -1)) {
      param_1[0xc] = -1;
      return param_1;
    }
  }
  return (int *)0x0;
}

