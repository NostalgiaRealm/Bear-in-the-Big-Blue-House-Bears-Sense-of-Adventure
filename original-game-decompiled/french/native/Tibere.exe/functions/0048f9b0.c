/* Tibere.exe 0048f9b0 FUN_0048f9b0 | reconstructed */

bool FUN_0048f9b0(char *param_1,LPCSTR param_2,uint param_3)

{
  bool bVar1;
  
  if (((*param_1 == '\0' || *param_2 == '\0') || param_1 == (char *)0x0) || param_2 == (LPCSTR)0x0)
  {
    FUN_00491410(0x57);
    bVar1 = false;
  }
  else {
    bVar1 = FUN_0048f8fa(param_1,param_2,param_3,4,&stack0x00000010,4);
  }
  return bVar1;
}

