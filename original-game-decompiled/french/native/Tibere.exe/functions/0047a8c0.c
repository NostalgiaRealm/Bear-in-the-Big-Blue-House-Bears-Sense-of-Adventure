/* Tibere.exe 0047a8c0 FUN_0047a8c0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0047a8c0(void *this,undefined4 *param_1,float param_2)

{
  float10 fVar1;
  
  param_2 = (float)((int)param_2 - *(int *)((int)this + 0x98)) / (float)*(int *)((int)this + 0xa0);
  if ((_DAT_004b540c < param_2) && (*(char *)((int)this + 0xc1) != '\0')) {
    fVar1 = FUN_0049a6d3((double)param_2);
    param_2 = (float)((float10)param_2 - fVar1);
  }
  FUN_0047a7f0(this,param_1,param_2);
  return param_1;
}

