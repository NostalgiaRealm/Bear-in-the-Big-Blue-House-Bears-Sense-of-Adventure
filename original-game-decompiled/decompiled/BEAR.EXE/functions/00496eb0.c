/* BEAR.EXE 00496eb0 FUN_00496eb0 | reconstructed */

int __thiscall FUN_00496eb0(void *this,int param_1,short *param_2,int param_3)

{
  int iVar1;
  void *extraout_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*param_2 != 0) {
    do {
      if (param_3 + -1 <= iVar2) break;
      iVar1 = FUN_00496f90((byte *)(iVar2 + param_1),CONCAT22((short)((uint)this >> 0x10),*param_2))
      ;
      if (iVar1 == -1) break;
      param_2 = param_2 + 1;
      iVar2 = iVar2 + iVar1;
      this = extraout_ECX;
    } while (*param_2 != 0);
  }
  *(undefined1 *)(iVar2 + param_1) = 0;
  return param_1;
}

