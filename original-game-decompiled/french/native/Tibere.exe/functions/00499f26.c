/* Tibere.exe 00499f26 FUN_00499f26 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00499f26(undefined *param_1,byte *param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  byte *_Str;
  float10 fVar3;
  byte *this;
  undefined *puVar4;
  
  _Str = param_2;
  while( true ) {
    if (DAT_004c7bd4 < 2) {
      uVar1 = (byte)PTR_DAT_004c79c8[(uint)*_Str * 2] & 8;
      param_1 = PTR_DAT_004c79c8;
    }
    else {
      puVar4 = (undefined *)0x8;
      uVar1 = FUN_0049c4b8(param_1,(uint)*_Str,8);
      param_1 = puVar4;
    }
    if (uVar1 == 0) break;
    _Str = _Str + 1;
  }
  this = _Str;
  _strlen((char *)_Str);
  puVar2 = (uint *)FUN_0049eb34(this,_Str);
  if (param_3 != (int *)0x0) {
    *param_3 = (int)(_Str + puVar2[1]);
  }
  uVar1 = *puVar2;
  if ((uVar1 & 0x240) == 0) {
    if ((uVar1 & 0x81) == 0) {
      if ((uVar1 & 0x100) == 0) {
        return (float10)*(double *)(puVar2 + 4);
      }
      fVar3 = (float10)0;
    }
    else {
      fVar3 = (float10)_DAT_004c7f50;
      if (*_Str == 0x2d) {
        fVar3 = -fVar3;
      }
    }
    _DAT_004cdf88 = 0x22;
  }
  else {
    fVar3 = (float10)0;
    if (param_3 != (int *)0x0) {
      *param_3 = (int)param_2;
    }
  }
  return fVar3;
}

