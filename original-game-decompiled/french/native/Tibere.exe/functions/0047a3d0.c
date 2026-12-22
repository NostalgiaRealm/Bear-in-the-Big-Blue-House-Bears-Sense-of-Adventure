/* Tibere.exe 0047a3d0 FUN_0047a3d0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047a3d0(int param_1,float *param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  longlong lVar4;
  
  if (_DAT_004b540c <= *param_2) {
    *param_2 = 0.9999999;
  }
  fVar1 = (float)(*(int *)(param_1 + 4) - param_4) / (float)(param_3 - param_4);
  FUN_0049a6d3((double)(fVar1 * *param_2));
  lVar4 = __ftol();
  iVar2 = (int)lVar4 * (param_3 - param_4);
  *param_5 = iVar2;
  *param_6 = iVar2 + -1 + param_3;
  fVar1 = fVar1 * *param_2;
  *param_2 = fVar1;
  fVar3 = FUN_0049a6d3((double)fVar1);
  *param_2 = (float)((float10)*param_2 - fVar3);
  return;
}

