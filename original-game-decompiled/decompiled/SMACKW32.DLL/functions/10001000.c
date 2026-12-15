/* SMACKW32.DLL 10001000 radmalloc | reconstructed */

/* __stdcall radmalloc,4 */

int radmalloc(int param_1)

{
  int iVar1;
  byte bVar2;
  
                    /* 0x1000  61  _radmalloc@4 */
  if ((param_1 != 0) && (param_1 != -1)) {
    iVar1 = FUN_1000ba50(param_1 + 0x20);
    if (iVar1 == 0) {
      return 0;
    }
    bVar2 = 0x20 - ((byte)iVar1 & 0x1f);
    iVar1 = iVar1 + (uint)bVar2;
    *(byte *)(iVar1 + -1) = bVar2;
    return iVar1;
  }
  return 0;
}

