/* Tibere.exe 0048f28d FUN_0048f28d | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0048f28d(int param_1,uint *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  puVar2 = (undefined1 *)0x0;
  if (param_3 != 0) {
    puVar1 = (undefined1 *)(param_1 + -1 + param_3);
    for (iVar6 = param_1 - (int)puVar1; (((uint)param_2 & 3) != 0 && (iVar6 != 0));
        iVar6 = iVar6 + 1) {
      uVar3 = *param_2;
      param_2 = (uint *)((int)param_2 + 1);
      puVar1[iVar6] = (char)uVar3;
      puVar2 = puVar1;
      if ((char)uVar3 == '\0') goto LAB_0048f359;
    }
    iVar6 = iVar6 + 3;
    if (iVar6 < 0) {
      uVar3 = *param_2;
      puVar2 = puVar1 + -3;
      uVar4 = 0xffffffff;
      while( true ) {
        param_2 = param_2 + 1;
        uVar5 = uVar4 - uVar3;
        uVar4 = uVar5 | uVar3;
        uVar5 = (uVar3 + 0x7efefeff ^ uVar5) & 0x81010101;
        if (uVar5 != 0) break;
        *(uint *)(puVar2 + iVar6) = uVar3;
        iVar6 = iVar6 + 4;
        if (-1 < iVar6) goto LAB_0048f344;
        uVar3 = *param_2;
      }
      while ((char)uVar3 != '\0') {
        if ((char)(uVar3 >> 8) == '\0') {
          *(short *)(puVar2 + iVar6) = (short)uVar3;
          iVar6 = iVar6 + 1;
          goto LAB_0048f359;
        }
        if ((uVar3 & 0xff0000) == 0) {
          *(short *)(puVar2 + iVar6) = (short)uVar3;
          puVar2[iVar6 + 2] = 0;
          iVar6 = iVar6 + 2;
          goto LAB_0048f359;
        }
        *(uint *)(puVar2 + iVar6) = uVar3;
        if ((uVar3 & 0xff000000) == 0) {
          iVar6 = iVar6 + 3;
          goto LAB_0048f359;
        }
        iVar6 = iVar6 + 4;
        _DAT_004cdcdc = uVar5;
        if (-1 < iVar6) goto LAB_0048f344;
        uVar3 = *param_2;
        param_2 = param_2 + 1;
      }
      puVar2[iVar6] = 0;
    }
    else {
LAB_0048f344:
      for (iVar6 = iVar6 + -3; iVar6 != 0; iVar6 = iVar6 + 1) {
        uVar3 = *param_2;
        param_2 = (uint *)((int)param_2 + 1);
        puVar1[iVar6] = (char)uVar3;
        puVar2 = puVar1;
        if ((char)uVar3 == '\0') goto LAB_0048f359;
      }
      *puVar1 = 0;
      puVar2 = puVar1;
    }
LAB_0048f359:
    puVar2 = puVar2 + (iVar6 - param_1);
  }
  return puVar2;
}

