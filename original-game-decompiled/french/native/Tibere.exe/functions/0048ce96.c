/* Tibere.exe 0048ce96 FUN_0048ce96 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048ce96(void *this,double param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  float10 fVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  pbVar3 = (byte *)((int)this + 2);
  iVar2 = 0x100;
  do {
    dVar7 = FUN_0049adf9((double)pbVar3[-2] * _DAT_004b6570,param_1);
    dVar7 = dVar7 * _DAT_004b6568;
    dVar8 = FUN_0049adf9((double)pbVar3[-1] * _DAT_004b6570,param_1);
    dVar8 = dVar8 * _DAT_004b6568;
    dVar9 = FUN_0049adf9((double)*pbVar3 * _DAT_004b6570,param_1);
    fVar4 = (float10)dVar9 * (float10)_DAT_004b6568;
    fVar5 = (float10)_DAT_004b6560;
    if ((float10)dVar7 <= fVar5) {
      lVar6 = __ftol();
      bVar1 = (byte)lVar6;
      fVar5 = extraout_ST0;
      fVar4 = extraout_ST1;
    }
    else {
      bVar1 = 0xff;
    }
    pbVar3[-2] = bVar1;
    if ((float10)dVar8 <= fVar5) {
      lVar6 = __ftol();
      bVar1 = (byte)lVar6;
      fVar5 = extraout_ST0_00;
      fVar4 = extraout_ST1_00;
    }
    else {
      bVar1 = 0xff;
    }
    pbVar3[-1] = bVar1;
    if (fVar4 <= fVar5) {
      lVar6 = __ftol();
      bVar1 = (byte)lVar6;
    }
    else {
      bVar1 = 0xff;
    }
    *pbVar3 = bVar1;
    pbVar3 = pbVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

