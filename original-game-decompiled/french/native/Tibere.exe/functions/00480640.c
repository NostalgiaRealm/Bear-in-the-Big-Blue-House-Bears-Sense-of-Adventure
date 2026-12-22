/* Tibere.exe 00480640 FUN_00480640 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00480640(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined *extraout_ECX;
  float10 fVar2;
  
  pbVar1 = (byte *)(**(code **)(*param_1 + 0x154))(param_2);
  if (pbVar1 == (byte *)0x0) {
    return (float10)_DAT_004b48a8;
  }
  fVar2 = FUN_00499f26(extraout_ECX,pbVar1,(int *)0x0);
  return fVar2;
}

