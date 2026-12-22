/* Tibere.exe 0042c3a0 FUN_0042c3a0 | reconstructed */

void __fastcall FUN_0042c3a0(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_00401960(param_1);
  uVar2 = FUN_0046dc70();
  uVar2 = __aullrem((uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20),300,0);
  iVar1 = (int)uVar2;
  if (0 < iVar1) {
    do {
      FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0042c730((int)param_1);
  return;
}

