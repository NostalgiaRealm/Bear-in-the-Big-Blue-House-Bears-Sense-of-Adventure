/* SMACKW32.DLL 1000ba70 FUN_1000ba70 | reconstructed */

int __cdecl FUN_1000ba70(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_1000bab0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_1000c190(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}

