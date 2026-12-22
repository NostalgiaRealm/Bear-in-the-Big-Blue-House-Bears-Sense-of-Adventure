/* Tibere.exe 0049f248 FUN_0049f248 | reconstructed */

int * __cdecl FUN_0049f248(int param_1,int param_2)

{
  uint *_Size;
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar3 = (uint *)(param_1 * param_2);
  puVar4 = puVar3;
  if (puVar3 < (uint *)0xffffffe1) {
    if (puVar3 == (uint *)0x0) {
      puVar4 = (uint *)0x1;
    }
    puVar4 = (uint *)((int)puVar4 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar4 < (uint *)0xffffffe1) {
      if (DAT_004ce4cc == 3) {
        if (puVar3 <= DAT_004ce294) {
          piVar1 = FUN_004a17ef(puVar3);
          _Size = puVar3;
joined_r0x0049f2b1:
          if (piVar1 != (int *)0x0) {
            _memset(piVar1,0,(size_t)_Size);
            return piVar1;
          }
        }
      }
      else if ((DAT_004ce4cc == 2) && (puVar4 <= DAT_004ca26c)) {
        piVar1 = FUN_004a2292((uint)puVar4 >> 4);
        _Size = puVar4;
        goto joined_r0x0049f2b1;
      }
      piVar1 = HeapAlloc(DAT_004ce4c8,8,(SIZE_T)puVar4);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_004ce254 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_004a28d9(puVar4);
    if (iVar2 == 0) {
      return (int *)0x0;
    }
  } while( true );
}

