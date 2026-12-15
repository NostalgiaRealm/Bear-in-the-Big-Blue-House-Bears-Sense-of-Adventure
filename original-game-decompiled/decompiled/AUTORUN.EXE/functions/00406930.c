/* AUTORUN.EXE 00406930 FUN_00406930 | reconstructed */

short __thiscall FUN_00406930(void *this,char *param_1)

{
  char cVar1;
  LPSTR pCVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  if (*(LPVOID *)((int)this + 4) != (LPVOID)0x0) {
    FUN_004077f0(*(LPVOID *)((int)this + 4));
  }
  uVar3 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pCVar2 = operator_new(~uVar3);
  *(LPSTR *)((int)this + 4) = pCVar2;
  wsprintfA(pCVar2,&DAT_00412b48,param_1);
  iVar4 = -1;
  pcVar5 = *(char **)((int)this + 4);
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  return ~(ushort)iVar4 - 1;
}

