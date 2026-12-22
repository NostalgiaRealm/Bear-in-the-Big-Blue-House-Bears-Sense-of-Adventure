/* Tibere.exe 0048f4a4 FUN_0048f4a4 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048f4a4(uint *param_1,uint *param_2,int param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_3 == 0) {
    return;
  }
  uVar5 = 0xffffffff;
  puVar1 = (undefined1 *)((int)param_1 + param_3 + -1);
  if (param_3 != 0x7fffffff) {
    *puVar1 = 0;
  }
  for (; puVar2 = param_1, uVar6 = _DAT_004cdcdc, ((uint)param_1 & 3) != 0;
      param_1 = (uint *)((int)param_1 + 1)) {
    if ((char)*param_1 == '\0') goto LAB_0048f51d;
  }
  do {
    do {
      _DAT_004cdcdc = uVar6;
      param_1 = puVar2;
      uVar7 = *param_1;
      uVar6 = uVar5 - uVar7;
      uVar5 = uVar6 | uVar7;
      uVar4 = (uVar7 + 0x7efefeff ^ uVar6) & 0x81010101;
      puVar2 = param_1 + 1;
      uVar6 = _DAT_004cdcdc;
    } while (uVar4 == 0);
    if ((char)uVar7 == '\0') goto LAB_0048f51d;
    if ((char)(uVar7 >> 8) == '\0') {
      param_1 = (uint *)((int)param_1 + 1);
      goto LAB_0048f51d;
    }
    if ((uVar7 & 0xff0000) == 0) {
      param_1 = (uint *)((int)param_1 + 2);
      goto LAB_0048f51d;
    }
    uVar6 = uVar4;
  } while ((uVar7 & 0xff000000) != 0);
  param_1 = (uint *)((int)param_1 + 3);
LAB_0048f51d:
  for (iVar3 = (int)param_1 - (int)puVar1; (((uint)param_2 & 3) != 0 && (iVar3 != 0));
      iVar3 = iVar3 + 1) {
    uVar6 = *param_2;
    param_2 = (uint *)((int)param_2 + 1);
    puVar1[iVar3] = (char)uVar6;
    if ((char)uVar6 == '\0') {
      return;
    }
  }
  for (iVar3 = iVar3 + 3; iVar3 < 0; iVar3 = iVar3 + 4) {
    uVar6 = *param_2;
    param_2 = param_2 + 1;
    uVar7 = uVar5 - uVar6;
    uVar5 = uVar7 | uVar6;
    uVar7 = (uVar6 + 0x7efefeff ^ uVar7) & 0x81010101;
    if (uVar7 != 0) goto LAB_0048f56a;
    *(uint *)(puVar1 + iVar3 + -3) = uVar6;
  }
LAB_0048f5ae:
  iVar3 = iVar3 + -3;
  while( true ) {
    if (iVar3 == 0) {
      *puVar1 = 0;
      return;
    }
    uVar5 = *param_2;
    param_2 = (uint *)((int)param_2 + 1);
    puVar1[iVar3] = (char)uVar5;
    if ((char)uVar5 == '\0') break;
    iVar3 = iVar3 + 1;
  }
  return;
LAB_0048f56a:
  while( true ) {
    if ((char)uVar6 == '\0') {
      puVar1[iVar3 + -3] = 0;
      return;
    }
    if ((char)(uVar6 >> 8) == '\0') {
      *(short *)(puVar1 + iVar3 + -3) = (short)uVar6;
      return;
    }
    if ((uVar6 & 0xff0000) == 0) {
      *(short *)(puVar1 + iVar3 + -3) = (short)uVar6;
      *(undefined1 *)((int)(puVar1 + iVar3 + -3) + 2) = 0;
      return;
    }
    *(uint *)(puVar1 + iVar3 + -3) = uVar6;
    if ((uVar6 & 0xff000000) == 0) {
      return;
    }
    iVar3 = iVar3 + 4;
    _DAT_004cdcdc = uVar7;
    if (-1 < iVar3) break;
    uVar6 = *param_2;
    param_2 = param_2 + 1;
  }
  goto LAB_0048f5ae;
}

