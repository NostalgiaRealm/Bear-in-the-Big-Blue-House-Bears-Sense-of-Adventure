/* BEAR.EXE 00484840 FUN_00484840 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00484840(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  float10 fVar2;
  
  pbVar1 = (byte *)(**(code **)(*param_1 + 0x154))(param_2);
  if (pbVar1 == (byte *)0x0) {
    return (float10)_DAT_004bbb50;
  }
  fVar2 = FUN_0049e470(pbVar1,(int *)0x0);
  return fVar2;
}

