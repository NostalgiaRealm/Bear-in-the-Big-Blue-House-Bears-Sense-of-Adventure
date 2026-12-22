/* Tibere.exe 0048f43e FUN_0048f43e | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0048f43e(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0xffffffff;
  for (puVar3 = param_1; puVar2 = puVar3, uVar6 = _DAT_004cdcdc, ((uint)puVar3 & 3) != 0;
      puVar3 = (uint *)((int)puVar3 + 1)) {
    if ((char)*puVar3 == '\0') goto LAB_0048f49c;
  }
  do {
    do {
      _DAT_004cdcdc = uVar6;
      puVar3 = puVar2;
      uVar1 = *puVar3;
      uVar6 = uVar5 - uVar1;
      uVar5 = uVar6 | uVar1;
      uVar4 = (uVar1 + 0x7efefeff ^ uVar6) & 0x81010101;
      puVar2 = puVar3 + 1;
      uVar6 = _DAT_004cdcdc;
    } while (uVar4 == 0);
    if ((char)uVar1 == '\0') goto LAB_0048f49c;
    if ((char)(uVar1 >> 8) == '\0') {
      puVar3 = (uint *)((int)puVar3 + 1);
      goto LAB_0048f49c;
    }
    if ((uVar1 & 0xff0000) == 0) {
      puVar3 = (uint *)((int)puVar3 + 2);
      goto LAB_0048f49c;
    }
    uVar6 = uVar4;
  } while ((uVar1 & 0xff000000) != 0);
  puVar3 = (uint *)((int)puVar3 + 3);
LAB_0048f49c:
  return (int)puVar3 - (int)param_1;
}

