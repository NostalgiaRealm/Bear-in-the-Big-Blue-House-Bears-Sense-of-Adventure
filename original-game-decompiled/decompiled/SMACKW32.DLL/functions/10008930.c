/* SMACKW32.DLL 10008930 FUN_10008930 | reconstructed */

uint __cdecl FUN_10008930(int param_1)

{
  LPHWAVEOUT phwo;
  byte bVar1;
  uint uVar2;
  uint extraout_EAX;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  WAVEFORMATEX local_20;
  
  local_20.wFormatTag = 1;
  local_20.nChannels = (WORD)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_20.wBitsPerSample = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_20.nSamplesPerSec = *(DWORD *)(param_1 + 0x48);
  local_20.nAvgBytesPerSec =
       (uint)local_20.nChannels * (uint)(local_20.wBitsPerSample >> 3) * local_20.nSamplesPerSec;
  local_20.nBlockAlign = local_20.nChannels * (local_20.wBitsPerSample >> 3);
  if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Using_standard_waveOut_10014878);
  }
  phwo = (LPHWAVEOUT)(param_1 + 0x40);
  uVar2 = waveOutOpen(phwo,0xffffffff,&local_20,0,*(DWORD_PTR *)(param_1 + 0x78),0);
  if (uVar2 == 0) {
    puVar7 = *(undefined4 **)(param_1 + 100);
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x68);
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    **(int **)(param_1 + 100) = (int)(*(int **)(param_1 + 100) + 8);
    **(int **)(param_1 + 0x68) = (int)(*(int **)(param_1 + 0x68) + 8);
    *(undefined4 *)(*(int *)(param_1 + 100) + 4) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 4) = *(undefined4 *)(param_1 + 0x44);
    waveOutPrepareHeader(*phwo,*(LPWAVEHDR *)(param_1 + 100),0x20);
    waveOutPrepareHeader(*phwo,*(LPWAVEHDR *)(param_1 + 0x68),0x20);
    puVar8 = (uint *)(*(int *)(param_1 + 0x68) + 0x10);
    *puVar8 = *puVar8 | 1;
    *(undefined4 *)(*(int *)(param_1 + 100) + 4) = 4;
    uVar2 = *(uint *)(param_1 + 0x44);
    bVar1 = -(*(int *)(param_1 + 0x50) == 0);
    puVar8 = (uint *)(*(int *)(param_1 + 100) + 0x20);
    for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1)) & 0x80808080;
      puVar8 = puVar8 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(byte *)puVar8 = bVar1 & 0x80;
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    waveOutWrite(*phwo,*(LPWAVEHDR *)(param_1 + 100),0x20);
    DVar3 = timeGetTime();
    do {
      DVar4 = timeGetTime();
      iVar5 = *(int *)(param_1 + 100);
      if (DVar3 + 1000 <= DVar4) {
        *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 1;
        uVar2 = FUN_10008b00(param_1);
        return uVar2 & 0xffffff00;
      }
    } while ((*(uint *)(iVar5 + 0x10) & 1) == 0);
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  if (DAT_100142b8 == '\x01') {
    __itoa(uVar2,(char *)&local_20.cbSize,10);
    OutputDebugStringA(s_WaveOut_open_failed___error____10014894);
    OutputDebugStringA((LPCSTR)&local_20.nBlockAlign);
    OutputDebugStringA(&DAT_100148b4);
    uVar2 = extraout_EAX;
  }
  return uVar2 & 0xffffff00;
}

