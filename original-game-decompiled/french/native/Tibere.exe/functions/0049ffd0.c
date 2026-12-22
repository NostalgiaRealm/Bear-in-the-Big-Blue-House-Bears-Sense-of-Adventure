/* Tibere.exe 0049ffd0 FUN_0049ffd0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 __fastcall FUN_0049ffd0(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 extraout_ECX;
  byte bVar3;
  byte extraout_DL;
  undefined1 extraout_DL_00;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  unkbyte10 Var4;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  float10 fVar5;
  unkbyte10 extraout_ST1_00;
  float10 extraout_ST1_01;
  undefined5 uVar6;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar1 = FUN_004a0171();
    if (iVar1 == 0) {
      Var4 = _DAT_004c80f0;
      if (*(char *)(unaff_EBP + -0x90) < '\x01') {
        *(undefined1 *)(unaff_EBP + -0x90) = 1;
      }
      return Var4;
    }
    uVar2 = (ushort)(byte)extraout_ECX;
    if (iVar1 != 2) {
      uVar2 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    param_1 = CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar2);
    in_ST1 = ABS(extraout_ST1_01);
    param_2 = extraout_DL_00;
  }
  log2(in_ST1);
  uVar6 = FUN_004a012e(param_1,param_2);
  bVar3 = (byte)((uint5)uVar6 >> 0x20);
  fVar5 = (float10)1 + extraout_ST0;
  Var4 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_004cdf6c == 1) {
      FUN_004a3a41();
      bVar3 = extraout_DL;
      fVar5 = extraout_ST0_00;
      Var4 = extraout_ST1_00;
    }
    else {
      fVar5 = (float10)1 / fVar5;
    }
  }
  if ((bVar3 & 0x40) == 0) {
    fscale(fVar5,Var4);
  }
  Var4 = FUN_004a02d8();
  return Var4;
}

