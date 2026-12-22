/* Tibere.exe 0049a6d3 FUN_0049a6d3 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_0049a6d3(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  uint uVar5;
  
  uVar2 = FUN_0049ff4c();
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = FUN_0049fe14(SUB84(param_1,0),(uint)((ulonglong)param_1 >> 0x20));
    if (0 < iVar3) {
      if (iVar3 < 3) {
        FUN_0049ff4c();
        return (float10)param_1;
      }
      if (iVar3 == 3) {
        fVar4 = FUN_0049f724(0xb,param_1);
        return fVar4;
      }
    }
    dVar1 = param_1 + _DAT_004b48a0;
    uVar5 = 8;
  }
  else {
    fVar4 = __frnd(param_1);
    dVar1 = (double)fVar4;
    if ((dVar1 == param_1) || ((uVar2 & 0x20) != 0)) {
      FUN_0049ff4c();
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
  fVar4 = FUN_0049f777(uVar5,0xb,param_1,dVar1,uVar2);
  return fVar4;
}

