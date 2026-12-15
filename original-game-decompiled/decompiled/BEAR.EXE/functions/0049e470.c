/* BEAR.EXE 0049e470 FUN_0049e470 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_0049e470(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  float10 fVar7;
  
  pbVar5 = param_1;
  while( true ) {
    if (DAT_004ccb44 < 2) {
      uVar2 = (byte)PTR_DAT_004cc938[(uint)*pbVar5 * 2] & 8;
    }
    else {
      uVar2 = FUN_004a1250((uint)*pbVar5,8);
    }
    if (uVar2 == 0) break;
    pbVar5 = pbVar5 + 1;
  }
  iVar4 = -1;
  pbVar6 = pbVar5;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  puVar3 = (uint *)FUN_004a4200(pbVar5);
  if (param_2 != (int *)0x0) {
    *param_2 = (int)(pbVar5 + puVar3[1]);
  }
  uVar2 = *puVar3;
  if ((uVar2 & 0x240) == 0) {
    if ((uVar2 & 0x81) == 0) {
      if ((uVar2 & 0x100) == 0) {
        return (float10)*(double *)(puVar3 + 4);
      }
      fVar7 = (float10)_DAT_004bd5b8;
    }
    else {
      fVar7 = (float10)_DAT_004ccfac;
      if (*pbVar5 == 0x2d) {
        _DAT_004d2f1c = 0x22;
        return -fVar7;
      }
    }
    _DAT_004d2f1c = 0x22;
    return fVar7;
  }
  fVar7 = (float10)_DAT_004bd5b8;
  if (param_2 == (int *)0x0) {
    return fVar7;
  }
  *param_2 = (int)param_1;
  return fVar7;
}

