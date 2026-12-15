/* BEAR.EXE 00473934 FUN_00473934 | reconstructed */

undefined4 __fastcall FUN_00473934(int param_1,int param_2,void *param_3,ushort *param_4)

{
  undefined4 uVar1;
  
  if ((*(byte *)((int)param_4 + 3) & 4) == 0) {
    if (DAT_004d1260 != 0) {
      FUN_004968cd(param_3,(((uint)*param_4 - (uint)(byte)param_4[1]) +
                           (*(byte *)((int)param_4 + 3) & 1) * -2) - 8,0xdd);
    }
  }
  else {
    if (param_2 != 0) {
      *(int *)(param_2 + 0x18) =
           *(int *)(param_2 + 0x18) + (uint)*(ushort *)((int)param_3 + -8) * -0x10000;
      *(int *)(param_2 + 0x38) =
           *(int *)(param_2 + 0x38) + (uint)*(ushort *)((int)param_3 + -8) * -0x10000;
    }
    VirtualFree((LPVOID)((int)param_3 - 0xcU & ~(DAT_004d1a70 - 1U)),0,0x8000);
  }
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_00473704(param_2,param_4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_004cfa60 + param_1 * 0x18));
  return uVar1;
}

