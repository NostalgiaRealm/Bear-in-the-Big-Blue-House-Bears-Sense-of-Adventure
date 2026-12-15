/* BEAR.EXE 0047325f FUN_0047325f | reconstructed */

ushort * __fastcall FUN_0047325f(int param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort *puVar2;
  char *pcVar3;
  DWORD DVar4;
  
  if (param_4 < 0x80000000) {
    puVar2 = (ushort *)0x0;
    if (param_2 != (undefined4 *)0x0) {
      bVar1 = 0;
      if ((param_3 & 0x4000000) != 0) {
        bVar1 = 0x40;
      }
      if ((param_3 & 0x8000000) != 0) {
        bVar1 = bVar1 | 0x80;
      }
      puVar2 = FUN_00473327(param_2,param_4,bVar1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_004cfa60 + param_1 * 0x18));
    if ((DAT_004d1a78 != (undefined4 *)0x0) && (DAT_004d1a78 != param_2)) {
      FUN_00473684();
    }
    if (puVar2 == (ushort *)0x0) {
      pcVar3 = (char *)(param_2 + 0x10);
      if (*(char *)(param_2 + 0x10) == '\0') {
        DVar4 = 0xffffffff;
        pcVar3 = "SMemHeapAlloc()";
      }
      else {
        DVar4 = param_2[0xf];
      }
      FUN_00473083(8,(uint *)pcVar3,DVar4);
    }
    if ((param_3 & 8) == 0) {
      if (DAT_004d1260 != 0) {
        FUN_004968cd(puVar2,param_4,0xee);
      }
    }
    else {
      FUN_004968e6(puVar2,param_4);
    }
  }
  else {
    FUN_00473083(8,param_2 + 0x10,param_2[0xf]);
    puVar2 = (ushort *)0x0;
  }
  return puVar2;
}

