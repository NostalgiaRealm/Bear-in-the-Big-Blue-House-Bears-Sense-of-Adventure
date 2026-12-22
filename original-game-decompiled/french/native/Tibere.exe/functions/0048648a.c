/* Tibere.exe 0048648a FUN_0048648a | reconstructed */

undefined4 FUN_0048648a(void)

{
  HANDLE hEvent;
  uint uVar1;
  int *piVar2;
  ushort *puVar3;
  int iVar4;
  uint uStack_14;
  int *piStack_c;
  uint uStack_8;
  int *piStack_4;
  
  iVar4 = 0;
  uStack_14 = 0;
  while (DAT_004ccddc == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
    FUN_00486dd7();
    FUN_00487013(iVar4,uStack_14,(int *)&piStack_4,(int *)&piStack_c,&uStack_8);
    if (((piStack_c == (int *)0x0) || (piVar2 = piStack_c, 1000 < uStack_8)) &&
       (piVar2 = piStack_4, piStack_4 == (int *)0x0)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      WaitForSingleObject(DAT_004cce18,0xfa);
    }
    else {
      iVar4 = *(int *)(piVar2[3] + 0x110);
      uStack_14 = piVar2[5];
      DAT_004cce20 = piVar2;
      FUN_004884e2(piVar2);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      puVar3 = (ushort *)DAT_004cce20[7];
      if (DAT_004cce20[8] != 0) {
        puVar3 = DAT_004cce14;
      }
      if (puVar3 == (ushort *)0x0) {
        DAT_004cce20[0xd] = 0;
      }
      else {
        uVar1 = FUN_0048660d(DAT_004cce20[3],DAT_004cce20[4],puVar3,DAT_004cce20[0xb]);
        DAT_004cce20[0xd] = uVar1;
      }
      if (DAT_004cce20[8] != 0) {
        FUN_004870ef((int)DAT_004cce20);
      }
      hEvent = (HANDLE)DAT_004cce20[2];
      if (DAT_004cce20[0xc] != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
        if (DAT_004cce20 != (int *)0x0) {
          FUN_004865ea(DAT_004cce20);
          FUN_00470210(DAT_004cce20,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
        }
        DAT_004cce20 = (int *)0x0;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      }
      if (hEvent != (HANDLE)0x0) {
        SetEvent(hEvent);
      }
      DAT_004cce20 = (int *)0x0;
    }
  }
  DAT_004ccddc = 0;
  return 0;
}

