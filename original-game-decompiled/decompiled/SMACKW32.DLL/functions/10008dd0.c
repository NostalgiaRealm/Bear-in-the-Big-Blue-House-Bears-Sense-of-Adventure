/* SMACKW32.DLL 10008dd0 FUN_10008dd0 | reconstructed */

void FUN_10008dd0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  HWAVEOUT local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  if (0xffff < param_2) {
    param_2 = 0xffff;
  }
  uVar1 = param_2;
  if (param_3 < 0x8000) {
    local_8 = param_3;
    local_c = 0x8000;
    uVar1 = (uint)(((ulonglong)param_2 * (ulonglong)param_3) / 0x8000);
    local_4 = param_2;
  }
  uVar2 = param_2;
  if (0x8000 < param_3) {
    local_18 = 0x8000;
    local_14 = 0x10000 - param_3;
    uVar2 = (uint)(((ulonglong)param_2 * (ulonglong)local_14) / 0x8000);
    local_10 = param_2;
  }
  waveOutGetID(*(HWAVEOUT *)(param_1 + 0x40),(LPUINT)&local_1c);
  waveOutSetVolume(local_1c,uVar1 * 0x10000 + uVar2);
  return;
}

