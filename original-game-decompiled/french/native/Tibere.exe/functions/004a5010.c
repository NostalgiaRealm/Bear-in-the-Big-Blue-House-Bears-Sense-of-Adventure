/* Tibere.exe 004a5010 FUN_004a5010 | reconstructed */

undefined4 __cdecl FUN_004a5010(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  undefined1 *puVar5;
  void *this;
  int *piVar6;
  bool bVar7;
  undefined *this_00;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = FUN_004a52cc(param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_004cdfb0 == DAT_004cdfb4) {
    DAT_004cdfb0 = FUN_004a51ef(DAT_004cdfb0);
  }
  if (DAT_004cdfb0 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_004cdfb8 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_004cdfb0 = _malloc(4);
      if (DAT_004cdfb0 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_004cdfb0 = 0;
      if (DAT_004cdfb8 == (undefined4 *)0x0) {
        DAT_004cdfb8 = _malloc(4);
        if (DAT_004cdfb8 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_004cdfb8 = 0;
      }
    }
    else {
      iVar2 = FUN_004a4722();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_004cdfb0;
  this = (void *)((int)puVar1 - (int)param_1);
  iVar2 = FUN_004a5197((uchar *)param_1,(size_t)this);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_0049e832(this,piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_004a5144;
    }
    this_00 = (undefined *)piVar3[iVar2];
    piVar6 = piVar3 + iVar2;
    FUN_0049ef19(this_00);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_0049e832(this_00,piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_004a5144;
  }
  DAT_004cdfb0 = piVar3;
LAB_004a5144:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_0049e690(lpName,param_1);
      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));
      FUN_0049ef19((undefined *)lpName);
    }
  }
  return 0;
}

