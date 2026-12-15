/* AUTORUN.EXE 004032a0 FUN_004032a0 | reconstructed */

short __thiscall FUN_004032a0(void *this,char *param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_004032e0(this,param_1,0,0,(undefined2 *)0x0);
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return ~(ushort)iVar2 - 1;
}

