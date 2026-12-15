/* BEAR.EXE 0048c4b4 FUN_0048c4b4 | reconstructed */

undefined4 FUN_0048c4b4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  iVar1 = FUN_0048b252(param_1,&local_8);
  if (iVar1 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
    uVar2 = 0;
  }
  else {
    piVar3 = DAT_004d1d78;
    if (0 < (int)DAT_004d1d78) {
      do {
        piVar4 = (int *)piVar3[1];
        if ((int)piVar4 < 1) {
          piVar4 = (int *)0x0;
        }
        if (piVar3[2] == local_8) {
          FUN_00492908(piVar3);
          FUN_0048bef1(piVar3);
        }
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
    }
    *(undefined4 *)(local_8 + 0x130) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
    uVar2 = 1;
  }
  return uVar2;
}

