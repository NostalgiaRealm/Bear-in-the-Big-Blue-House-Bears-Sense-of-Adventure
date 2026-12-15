/* BEAR.EXE 0047309f FUN_0047309f | reconstructed */

uint __fastcall FUN_0047309f(byte *param_1,uint param_2)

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
  if (((DAT_004cac24 != 0) && (param_1 == DAT_004d1a84)) && (param_2 == DAT_004d1a80)) {
    if (iVar2 == DAT_004d1a7c) {
      return DAT_004d1a88;
    }
    DAT_004cac24 = 0;
  }
  if (param_1 != (byte *)0x0) {
    uVar1 = FUN_00494aec(param_1,1,param_2);
  }
  DAT_004d1a88 = uVar1 & 0x7fffffff;
  if (DAT_004d1a88 == 0) {
    DAT_004d1a88 = 1;
  }
  DAT_004d1a7c = iVar2;
  DAT_004d1a80 = param_2;
  DAT_004d1a84 = param_1;
  return DAT_004d1a88;
}

