/* BEAR.EXE 0047e470 FUN_0047e470 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0047e470(void *this,undefined4 *param_1,float param_2)

{
  float10 fVar1;
  
  param_2 = (float)((int)param_2 - *(int *)((int)this + 0x98)) / (float)*(int *)((int)this + 0xa0);
  if ((_DAT_004bb40c < param_2) && (*(char *)((int)this + 0xc1) != '\0')) {
    fVar1 = FUN_0049ee20(SUB84((double)param_2,0),(uint)((ulonglong)(double)param_2 >> 0x20));
    param_2 = (float)((float10)param_2 - fVar1);
  }
  FUN_0047e3a0(this,param_1,param_2);
  return param_1;
}

