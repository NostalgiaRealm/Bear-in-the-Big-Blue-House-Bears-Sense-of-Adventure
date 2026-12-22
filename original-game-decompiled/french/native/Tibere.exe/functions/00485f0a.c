/* Tibere.exe 00485f0a FUN_00485f0a | reconstructed */

uint __fastcall FUN_00485f0a(char *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0x7fed7fed;
  iVar4 = -0x11111112;
  for (pcVar2 = param_1; (pcVar2 != (char *)0x0 && (*pcVar2 != '\0')); pcVar2 = pcVar2 + 1) {
    uVar1 = FUN_00499e5a(param_1,(int)*pcVar2);
    param_1 = (char *)(param_2 * 0x100 + (int)(char)uVar1);
    uVar3 = *(uint *)(DAT_004cce24 + (int)param_1 * 4) ^ iVar4 + uVar3;
    iVar4 = iVar4 * 0x21 + (int)(char)uVar1 + 3 + uVar3;
  }
  return uVar3;
}

