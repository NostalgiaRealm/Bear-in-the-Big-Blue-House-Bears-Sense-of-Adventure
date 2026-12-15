/* SMACKW32.DLL 1000acf0 _SmackBlitSetPalette@12 | reconstructed */

void _SmackBlitSetPalette_12(uint *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_308;
  int local_304;
  char local_300 [768];
  
                    /* 0xacf0  9  _SmackBlitSetPalette@12 */
  if (param_1[1] != 0) {
    iVar5 = 0;
    iVar2 = 1;
    iVar3 = 2;
    local_308 = 3;
    if (((param_3 & 4) != 0) && (local_308 = 4, (param_3 & 8) != 0)) {
      iVar5 = 1;
      iVar2 = 2;
      iVar3 = 3;
    }
    iVar4 = iVar3;
    if ((param_3 & 2) != 0) {
      iVar4 = iVar5;
      iVar5 = iVar3;
    }
    if ((param_3 & 1) != 0) {
      iVar5 = iVar5 * 2;
      iVar2 = iVar2 * 2;
      iVar4 = iVar4 * 2;
      local_308 = local_308 * 2;
    }
    local_304 = 0x100;
    pcVar1 = local_300;
    do {
      *pcVar1 = *(char *)(param_2 + iVar5);
      pcVar1[1] = *(char *)(param_2 + iVar2);
      pcVar1[2] = *(char *)(param_2 + iVar4);
      param_2 = param_2 + local_308;
      local_304 = local_304 + -1;
      pcVar1 = pcVar1 + 3;
    } while (local_304 != 0);
    iVar5 = 0x300;
    bVar8 = true;
    pcVar1 = local_300;
    pcVar6 = (char *)param_1[1];
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar8 = *pcVar1 == *pcVar6;
      pcVar1 = pcVar1 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if ((!bVar8) || (param_1[10] != 0)) {
      param_1[6] = param_1[6] + 1;
      pcVar1 = local_300;
      puVar7 = (undefined4 *)param_1[1];
      for (iVar5 = 0xc0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *(undefined4 *)pcVar1;
        pcVar1 = pcVar1 + 4;
        puVar7 = puVar7 + 1;
      }
      FUN_1000adf0(param_1);
      param_1[10] = 0;
    }
  }
  return;
}

