/* AUTORUN.EXE 0040dba5 FUN_0040dba5 | reconstructed */

int * __cdecl FUN_0040dba5(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *puVar3;
  
  _Size = (uint *)(param_1 * param_2);
  puVar3 = _Size;
  if (_Size < (uint *)0xffffffe1) {
    if (_Size == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar3 < (uint *)0xffffffe1) {
      if ((_Size < DAT_00413458 || (int)_Size - (int)DAT_00413458 == 0) &&
         (piVar1 = FUN_0040b050(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_004152bc,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_004141f4 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_0040b7fb(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}

