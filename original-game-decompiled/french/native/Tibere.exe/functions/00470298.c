/* Tibere.exe 00470298 FUN_00470298 | reconstructed */

undefined4 __fastcall FUN_00470298(int param_1,int param_2,void *param_3,ushort *param_4)

{
  undefined4 uVar1;
  
  if ((*(byte *)((int)param_4 + 3) & 4) == 0) {
    if (DAT_004cc2e0 != 0) {
      FUN_00491446(param_3,(((uint)*param_4 + (*(byte *)((int)param_4 + 3) & 1) * -2) -
                           (uint)(byte)param_4[1]) - 8,0xdd);
    }
  }
  else {
    if (param_2 != 0) {
      *(int *)(param_2 + 0x18) =
           *(int *)(param_2 + 0x18) + (uint)*(ushort *)((int)param_3 + -8) * -0x10000;
      *(int *)(param_2 + 0x38) =
           *(int *)(param_2 + 0x38) + (uint)*(ushort *)((int)param_3 + -8) * -0x10000;
    }
    VirtualFree((LPVOID)(~(DAT_004ccae8 - 1U) & (int)param_3 - 0xcU),0,0x8000);
  }
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_0047007f(param_2,param_4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_004caae0 + param_1 * 0x18));
  return uVar1;
}

