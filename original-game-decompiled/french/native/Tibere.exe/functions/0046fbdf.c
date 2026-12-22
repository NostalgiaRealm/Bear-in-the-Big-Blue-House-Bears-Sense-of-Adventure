/* Tibere.exe 0046fbdf FUN_0046fbdf | reconstructed */

ushort * __fastcall FUN_0046fbdf(int param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort *puVar2;
  char *pcVar3;
  uint uVar4;
  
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
      puVar2 = FUN_0046fca7(param_2,param_4,bVar1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_004caae0 + param_1 * 0x18));
    if ((DAT_004ccaf0 != (undefined4 *)0x0) && (DAT_004ccaf0 != param_2)) {
      FUN_0046ffff();
    }
    if (puVar2 == (ushort *)0x0) {
      pcVar3 = (char *)(param_2 + 0x10);
      if (*(char *)(param_2 + 0x10) == '\0') {
        uVar4 = 0xffffffff;
        pcVar3 = "SMemHeapAlloc()";
      }
      else {
        uVar4 = param_2[0xf];
      }
      FUN_0046fa03(8,(uint *)pcVar3,uVar4);
    }
    if ((param_3 & 8) == 0) {
      if (DAT_004cc2e0 != 0) {
        FUN_00491446(puVar2,param_4,0xee);
      }
    }
    else {
      FUN_0049145f(puVar2,param_4);
    }
  }
  else {
    FUN_0046fa03(8,param_2 + 0x10,param_2[0xf]);
    puVar2 = (ushort *)0x0;
  }
  return puVar2;
}

