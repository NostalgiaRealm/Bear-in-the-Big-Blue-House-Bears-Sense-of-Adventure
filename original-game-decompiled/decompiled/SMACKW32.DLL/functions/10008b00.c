/* SMACKW32.DLL 10008b00 FUN_10008b00 | reconstructed */

void __cdecl FUN_10008b00(int param_1)

{
  if (*(HWAVEOUT *)(param_1 + 0x40) != (HWAVEOUT)0x0) {
    waveOutReset(*(HWAVEOUT *)(param_1 + 0x40));
    do {
      do {
      } while (((*(LPWAVEHDR *)(param_1 + 100))->dwFlags & 1) == 0);
    } while ((*(uint *)(*(int *)(param_1 + 0x68) + 0x10) & 1) == 0);
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x40),*(LPWAVEHDR *)(param_1 + 100),0x20);
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x40),*(LPWAVEHDR *)(param_1 + 0x68),0x20);
    waveOutClose(*(HWAVEOUT *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

