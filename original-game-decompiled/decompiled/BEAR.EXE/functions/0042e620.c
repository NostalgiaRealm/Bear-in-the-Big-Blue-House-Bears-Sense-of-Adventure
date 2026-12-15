/* BEAR.EXE 0042e620 FUN_0042e620 | reconstructed */

void __fastcall FUN_0042e620(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_00401df0(param_1);
  uVar2 = FUN_00472af0();
  uVar2 = __aullrem((uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20),300,0);
  iVar1 = (int)uVar2;
  if (0 < iVar1) {
    do {
      FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0042e9b0((int)param_1);
  return;
}

