/* Tibere.exe 004872f8 FUN_004872f8 | reconstructed */

undefined4 FUN_004872f8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  iVar1 = FUN_00486134(param_1,&local_8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    piVar3 = DAT_004ccdd8;
    if (0 < (int)DAT_004ccdd8) {
      do {
        piVar4 = (int *)piVar3[1];
        if ((int)piVar4 < 1) {
          piVar4 = (int *)0x0;
        }
        if (piVar3[2] == local_8) {
          FUN_004884e2(piVar3);
          FUN_00486d8a(piVar3);
        }
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
    }
    uVar2 = 1;
    *(undefined4 *)(local_8 + 0x130) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  return uVar2;
}

