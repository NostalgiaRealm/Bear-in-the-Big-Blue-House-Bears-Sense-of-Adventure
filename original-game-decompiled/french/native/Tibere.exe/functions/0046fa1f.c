/* Tibere.exe 0046fa1f FUN_0046fa1f | reconstructed */

uint __fastcall FUN_0046fa1f(byte *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_1 == (byte *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)param_1;
  }
  if (((DAT_004c5c24 != 0) && (param_1 == DAT_004ccafc)) && (param_2 == DAT_004ccaf8)) {
    if (iVar2 == DAT_004ccaf4) {
      return DAT_004ccb00;
    }
    DAT_004c5c24 = 0;
  }
  if (param_1 != (byte *)0x0) {
    uVar1 = FUN_0048f39b(param_1,1,param_2);
  }
  DAT_004ccb00 = uVar1 & 0x7fffffff;
  if (DAT_004ccb00 == 0) {
    DAT_004ccb00 = 1;
  }
  DAT_004ccaf4 = iVar2;
  DAT_004ccaf8 = param_2;
  DAT_004ccafc = param_1;
  return DAT_004ccb00;
}

