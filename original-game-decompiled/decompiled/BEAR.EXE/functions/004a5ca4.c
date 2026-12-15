/* BEAR.EXE 004a5ca4 FUN_004a5ca4 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 __fastcall FUN_004a5ca4(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_004cd150;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}

