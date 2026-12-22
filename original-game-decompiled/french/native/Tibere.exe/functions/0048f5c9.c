/* Tibere.exe 0048f5c9 FUN_0048f5c9 | reconstructed */

void FUN_0048f5c9(undefined4 *param_1,char *param_2,char *param_3,char *param_4,undefined4 *param_5)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *local_18;
  undefined4 local_14;
  char *local_c;
  
  pcVar2 = FUN_0048f250(param_4,'\"',0);
  pcVar5 = (char *)*param_1;
  bVar1 = false;
  local_14 = 0;
  while( true ) {
    if ((*pcVar5 == '\0') || (pcVar3 = FUN_0048f250(param_4,*pcVar5,0), pcVar3 == (char *)0x0))
    goto LAB_0048f61c;
    if ((pcVar2 != (char *)0x0) && (*pcVar5 == '\"')) break;
    pcVar5 = pcVar5 + 1;
  }
  pcVar5 = pcVar5 + 1;
  local_14 = 1;
  bVar1 = true;
LAB_0048f61c:
  local_c = (char *)0x0;
  cVar4 = *pcVar5;
  if (cVar4 != '\0') {
    local_18 = param_2;
    pcVar3 = pcVar5;
    do {
      if ((pcVar2 == (char *)0x0) || (cVar4 != '\"')) {
        if ((!bVar1) && (pcVar5 = FUN_0048f250(param_4,cVar4,0), pcVar5 != (char *)0x0)) {
          pcVar5 = pcVar3 + 1;
          break;
        }
        if (local_18 + (1 - (int)param_2) < param_3) {
          local_c = local_c + 1;
          *local_18 = cVar4;
          local_18 = local_18 + 1;
        }
      }
      else {
        if ((local_c != (char *)0x0) && (pcVar5 = pcVar3, !bVar1)) break;
        bVar1 = !bVar1;
        local_14 = 1;
        pcVar5 = pcVar3 + 1;
        if (!bVar1) break;
      }
      pcVar5 = pcVar3 + 1;
      cVar4 = *pcVar5;
      pcVar3 = pcVar5;
    } while (cVar4 != '\0');
  }
  if (local_c < param_3) {
    local_c[(int)param_2] = '\0';
  }
  *param_1 = pcVar5;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_14;
  }
  return;
}

