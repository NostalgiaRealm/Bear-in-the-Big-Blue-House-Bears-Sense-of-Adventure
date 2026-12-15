/* BEAR.EXE 0047de50 FUN_0047de50 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047de50(int param_1,float *param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  double dVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  longlong lVar5;
  
  if (_DAT_004bb40c <= *param_2) {
    *param_2 = 0.9999999;
  }
  fVar2 = (float)(*(int *)(param_1 + 4) - param_4) / (float)(param_3 - param_4);
  dVar1 = (double)(*param_2 * fVar2);
  FUN_0049ee20(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
  lVar5 = __ftol();
  iVar3 = (int)lVar5 * (param_3 - param_4);
  *param_5 = iVar3;
  *param_6 = iVar3 + -1 + param_3;
  fVar2 = *param_2 * fVar2;
  *param_2 = fVar2;
  dVar1 = (double)fVar2;
  fVar4 = FUN_0049ee20(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
  *param_2 = (float)((float10)*param_2 - fVar4);
  return;
}

