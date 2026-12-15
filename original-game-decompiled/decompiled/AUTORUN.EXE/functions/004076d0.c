/* AUTORUN.EXE 004076d0 FUN_004076d0 | reconstructed */

void __fastcall FUN_004076d0(int param_1)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  LPSTR pCVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte local_508 [4];
  byte local_504 [260];
  byte local_400 [1024];
  
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_400,0x400);
  FUN_004080ea(local_400,local_508,local_504,(byte *)0x0,(byte *)0x0);
  uVar5 = 0xffffffff;
  pbVar7 = local_508;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  uVar6 = 0xffffffff;
  pbVar7 = local_504;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  pCVar4 = operator_new(~uVar5 + (~uVar6 - 1));
  *(LPSTR *)(param_1 + 0x40) = pCVar4;
  wsprintfA(pCVar4,&DAT_00412fa8,local_508,local_504);
  pcVar3 = *(char **)(param_1 + 0x40);
  uVar5 = 0xffffffff;
  pcVar8 = pcVar3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar2 != '\0');
  if (pcVar3[~uVar5 - 2] == '\\') {
    uVar5 = 0xffffffff;
    pcVar8 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    pcVar3[~uVar5 - 2] = '\0';
  }
  return;
}

