/* BEAR.EXE 00495104 FUN_00495104 | reconstructed */

bool FUN_00495104(char *param_1,LPCSTR param_2,uint param_3)

{
  bool bVar1;
  
  if (((*param_1 == '\0' || *param_2 == '\0') || param_1 == (char *)0x0) || param_2 == (LPCSTR)0x0)
  {
    FUN_00496897(0x57);
    bVar1 = false;
  }
  else {
    bVar1 = FUN_0049504e(param_1,param_2,param_3,4,&stack0x00000010,4);
  }
  return bVar1;
}

