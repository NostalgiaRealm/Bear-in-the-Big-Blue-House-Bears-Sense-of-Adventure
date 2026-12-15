/* BEAR.EXE 004a9a74 FUN_004a9a74 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004a9a74(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 in_ST1;
  
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    fVar1 = (float10)FUN_004a986e();
    return fVar1;
  }
  if (SUB104(in_ST1,0) != 0 || (int)((unkuint10)in_ST1 >> 0x20) != 0) {
    fVar1 = (float10)FUN_004a986e(in_ST1 * (float10)_DAT_004cf284);
    return fVar1;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}

