/* SMACKW32.DLL 100087c0 FUN_100087c0 | reconstructed */

void FUN_100087c0(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (0xffff < param_2) {
    param_2 = 0xffff;
  }
  uVar1 = param_2;
  if (param_3 < 0x8000) {
    uVar1 = (uint)(((ulonglong)param_2 * (ulonglong)param_3) / 0x8000);
  }
  if (0x8000 < param_3) {
    param_2 = (uint)(((ulonglong)param_2 * (ulonglong)(0x10000 - param_3)) / 0x8000);
  }
  (*DAT_10015e48)(param_2 >> 8,uVar1 >> 8);
  return;
}

