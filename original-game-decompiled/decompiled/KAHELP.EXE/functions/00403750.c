/* KAHELP.EXE 00403750 FUN_00403750 | reconstructed */

char * __cdecl FUN_00403750(char *param_1)

{
  char cVar1;
  WCHAR WVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  LPWSTR pWVar7;
  LPWSTR pWVar8;
  LPWSTR pWVar9;
  char *pcVar10;
  
  pWVar7 = (LPWSTR)0x0;
  if (DAT_0040ade0 == 0) {
    pcVar3 = param_1;
    if (*param_1 != '\0') {
      do {
        cVar1 = *param_1;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *param_1 = cVar1 + -0x20;
        }
        pcVar10 = param_1 + 1;
        param_1 = param_1 + 1;
      } while (*pcVar10 != '\0');
      return pcVar3;
    }
  }
  else {
    uVar4 = FUN_004048a0(DAT_0040ade0,0x200,param_1,(LPCWSTR)0xffffffff,(LPWSTR)0x0,0,0);
    if (((uVar4 != 0) && (pWVar7 = (LPWSTR)FUN_00404550(uVar4), pWVar7 != (LPWSTR)0x0)) &&
       (iVar5 = FUN_004048a0(DAT_0040ade0,0x200,param_1,(LPCWSTR)0xffffffff,pWVar7,uVar4,0),
       iVar5 != 0)) {
      uVar4 = 0xffffffff;
      pWVar8 = pWVar7;
      do {
        pWVar9 = pWVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pWVar9 = (LPWSTR)((int)pWVar8 + 1);
        WVar2 = *pWVar8;
        pWVar8 = pWVar9;
      } while ((char)WVar2 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = (char *)((int)pWVar9 - uVar4);
      pcVar10 = param_1;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    FUN_00404600((undefined *)pWVar7);
  }
  return param_1;
}

