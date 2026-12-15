/* BEAR.EXE 0048b5f9 FUN_0048b5f9 | reconstructed */

undefined4 FUN_0048b5f9(void)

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
  while (DAT_004d1d7c == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
    FUN_0048bf3e();
    FUN_0048c17a(iVar4,uStack_14,(int *)&piStack_4,(int *)&piStack_c,&uStack_8);
    if (((piStack_c == (int *)0x0) || (piVar2 = piStack_c, 1000 < uStack_8)) &&
       (piVar2 = piStack_4, piStack_4 == (int *)0x0)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
      WaitForSingleObject(DAT_004d1db8,0xfa);
    }
    else {
      iVar4 = *(int *)(piVar2[3] + 0x110);
      uStack_14 = piVar2[5];
      DAT_004d1dc0 = piVar2;
      FUN_00492908(piVar2);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
      puVar3 = (ushort *)DAT_004d1dc0[7];
      if (DAT_004d1dc0[8] != 0) {
        puVar3 = DAT_004d1db4;
      }
      if (puVar3 == (ushort *)0x0) {
        DAT_004d1dc0[0xd] = 0;
      }
      else {
        uVar1 = FUN_0048b77c(DAT_004d1dc0[3],DAT_004d1dc0[4],puVar3,DAT_004d1dc0[0xb]);
        DAT_004d1dc0[0xd] = uVar1;
      }
      if (DAT_004d1dc0[8] != 0) {
        FUN_0048c256((int)DAT_004d1dc0);
      }
      hEvent = (HANDLE)DAT_004d1dc0[2];
      if (DAT_004d1dc0[0xc] != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
        if (DAT_004d1dc0 != (int *)0x0) {
          FUN_0048b759(DAT_004d1dc0);
          FUN_004738ac(DAT_004d1dc0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
        }
        DAT_004d1dc0 = (int *)0x0;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
      }
      if (hEvent != (HANDLE)0x0) {
        SetEvent(hEvent);
      }
      DAT_004d1dc0 = (int *)0x0;
    }
  }
  DAT_004d1d7c = 0;
  return 0;
}

