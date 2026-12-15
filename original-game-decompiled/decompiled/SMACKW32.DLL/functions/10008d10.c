/* SMACKW32.DLL 10008d10 FUN_10008d10 | reconstructed */

void FUN_10008d10(int param_1)

{
  if (*(HWAVEOUT *)(param_1 + 0x40) != (HWAVEOUT)0x0) {
    waveOutReset(*(HWAVEOUT *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}

