/* AUTORUN.EXE 004059d0 FUN_004059d0 | reconstructed */

void __thiscall FUN_004059d0(void *this,char *param_1)

{
  char cVar1;
  LPSTR pCVar2;
  uint uVar3;
  char *pcVar4;
  
  FUN_004077f0(*(LPVOID *)((int)this + 4));
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pCVar2 = operator_new(~uVar3);
  *(LPSTR *)((int)this + 4) = pCVar2;
  wsprintfA(pCVar2,&DAT_00412b44,param_1);
  return;
}

