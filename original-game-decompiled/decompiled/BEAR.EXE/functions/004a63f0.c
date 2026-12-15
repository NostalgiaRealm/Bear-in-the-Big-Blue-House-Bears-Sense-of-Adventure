/* BEAR.EXE 004a63f0 FUN_004a63f0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a63f0(double param_1)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  
  uVar2 = FUN_004a9c60(param_1._0_4_,param_1._4_4_);
  if ((uVar2 & 0x90) == 0) {
    fVar3 = FUN_004a4f60(param_1);
    if ((double)fVar3 == param_1) {
      dVar1 = param_1 / _DAT_004bdb88;
      fVar3 = FUN_004a4f60(dVar1);
      if (fVar3 == (float10)dVar1) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}

