/* KADETECT.DLL 100066c3 FUN_100066c3 | reconstructed */

int * __cdecl FUN_100066c3(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *_Size;
  int *local_24;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100086d0;
  pcStack_10 = FUN_100063a4;
  local_14 = ExceptionList;
  puVar2 = (uint *)(param_1 * param_2);
  puVar3 = puVar2;
  ExceptionList = &local_14;
  if (puVar2 < (uint *)0xffffffe1) {
    if (puVar2 == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
    ExceptionList = &local_14;
  }
  do {
    local_24 = (int *)0x0;
    if (puVar3 < (uint *)0xffffffe1) {
      if (DAT_1000d0c8 == 3) {
        if (puVar2 <= DAT_1000d0c0) {
          FUN_10006326(9);
          local_8 = 0;
          local_24 = FUN_10005419(puVar2);
          local_8 = 0xffffffff;
          FUN_1000675c();
          _Size = puVar2;
          if (local_24 == (int *)0x0) goto LAB_100067b0;
LAB_1000679f:
          _memset(local_24,0,(size_t)_Size);
        }
LAB_100067ab:
        if (local_24 != (int *)0x0) {
          ExceptionList = local_14;
          return local_24;
        }
      }
      else {
        if ((DAT_1000d0c8 != 2) || (DAT_1000c204 < puVar3)) goto LAB_100067ab;
        FUN_10006326(9);
        local_8 = 1;
        local_24 = FUN_10005ebc((uint)puVar3 >> 4);
        local_8 = 0xffffffff;
        FUN_100067e5();
        _Size = puVar3;
        if (local_24 != (int *)0x0) goto LAB_1000679f;
      }
LAB_100067b0:
      local_24 = HeapAlloc(DAT_1000d0c4,8,(SIZE_T)puVar3);
    }
    if (local_24 != (int *)0x0) {
      ExceptionList = local_14;
      return local_24;
    }
    if (DAT_1000ccd8 == 0) {
      ExceptionList = local_14;
      return (int *)0x0;
    }
    iVar1 = FUN_10006658(puVar3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return (int *)0x0;
    }
  } while( true );
}

