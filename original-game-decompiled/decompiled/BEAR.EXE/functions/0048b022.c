/* BEAR.EXE 0048b022 FUN_0048b022 | reconstructed */

uint __fastcall FUN_0048b022(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0x7fed7fed;
  iVar3 = -0x11111112;
  for (; (param_1 != (char *)0x0 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    uVar1 = FUN_0049e370((int)*param_1);
    uVar2 = *(uint *)(DAT_004d1dc4 + (param_2 * 0x100 + (int)(char)uVar1) * 4) ^ iVar3 + uVar2;
    iVar3 = iVar3 * 0x21 + uVar2 + 3 + (int)(char)uVar1;
  }
  return uVar2;
}

