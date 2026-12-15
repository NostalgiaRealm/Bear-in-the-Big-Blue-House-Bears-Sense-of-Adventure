/* AUTORUN.EXE 00403080 FUN_00403080 | reconstructed */

void __thiscall FUN_00403080(void *this,char *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  LPSTR pCVar3;
  char *pcVar4;
  uint uVar5;
  
  FUN_004077f0(*(LPVOID *)((int)this + 4));
  uVar5 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pCVar3 = operator_new(~uVar5);
  *(LPSTR *)((int)this + 4) = pCVar3;
  wsprintfA(pCVar3,&DAT_004123ec,param_1);
  FUN_004077f0(*(LPVOID *)((int)this + 8));
  uVar5 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pCVar3 = operator_new(~uVar5);
  *(LPSTR *)((int)this + 8) = pCVar3;
  wsprintfA(pCVar3,&DAT_004123f0,param_2);
  FUN_004077f0(*(LPVOID *)((int)this + 0xc));
  uVar5 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pCVar3 = operator_new(~uVar5);
  *(LPSTR *)((int)this + 0xc) = pCVar3;
  wsprintfA(pCVar3,&DAT_004123f4,param_1);
  pcVar4 = _strrchr(*(char **)((int)this + 0xc),0x5c);
  uVar2 = *(undefined4 *)((int)this + 4);
  *pcVar4 = '\0';
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = uVar2;
  *(undefined4 *)((int)this + 0x14) = 0x440;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x2c) = 1;
  *(undefined4 *)((int)this + 0x10) = 0x3c;
  *(undefined4 *)((int)this + 0x4c) = param_3;
  return;
}

