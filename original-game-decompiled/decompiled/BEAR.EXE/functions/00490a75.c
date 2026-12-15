/* BEAR.EXE 00490a75 FUN_00490a75 | reconstructed */

undefined4 FUN_00490a75(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((DAT_004d1fb8 != (HGDIOBJ)0x0) && (DAT_004d1fa8 != 0)) {
    DAT_004d1fa8 = 0;
    DeleteObject(DAT_004d1fb8);
  }
  DAT_004cb2b8 = 8;
  DAT_004cb2c0 = 0x280;
  DAT_004cb2c4 = 0x1e0;
  if (DAT_004d1fa4 != 0) {
    DAT_004d1fa4 = 0;
    if (DAT_004d1fac != (HCURSOR)0x0) {
      DestroyCursor(DAT_004d1fac);
    }
    piVar3 = &DAT_004d23ec;
    do {
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar3 = piVar3 + -1;
    } while (0x4d23df < (int)piVar3);
    if (DAT_004d1fc4 != (int *)0x0) {
      (**(code **)(*DAT_004d1fc4 + 8))(DAT_004d1fc4);
    }
    if (DAT_004d1fc0 != (int *)0x0) {
      (**(code **)(*DAT_004d1fc0 + 8))(DAT_004d1fc0);
    }
  }
  DAT_004d1fb8 = (HGDIOBJ)0x0;
  DAT_004d1fc4 = (int *)0x0;
  puVar2 = &DAT_004d23ec;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + -1;
  } while (0x4d23df < (int)puVar2);
  DAT_004d1fc0 = (int *)0x0;
  DAT_004d1fac = (HCURSOR)0x0;
  if (DAT_004d1fb4 != 0) {
    FUN_00490142(0);
    DAT_004d1fb4 = 0;
  }
  return 1;
}

