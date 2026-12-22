/* Tibere.exe 0046fa90 FUN_0046fa90 | reconstructed */

undefined4 * __fastcall FUN_0046fa90(uint param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_1 & 0xff;
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_004caae0 + uVar2 * 0x18));
  *param_2 = uVar2;
  puVar1 = (undefined4 *)(&DAT_004cc2e4)[uVar2];
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      if (param_3 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_004caae0 + uVar2 * 0x18));
        *param_2 = 0xffffffff;
      }
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}

