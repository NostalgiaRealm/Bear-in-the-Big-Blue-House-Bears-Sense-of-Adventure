/* Tibere.exe 0048b81a FUN_0048b81a | reconstructed */

undefined4 FUN_0048b81a(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((DAT_004cd018 != (HGDIOBJ)0x0) && (DAT_004cd008 != 0)) {
    DAT_004cd008 = 0;
    DeleteObject(DAT_004cd018);
  }
  DAT_004c62f8 = 8;
  DAT_004c6300 = 0x280;
  DAT_004c6304 = 0x1e0;
  if (DAT_004cd004 != 0) {
    DAT_004cd004 = 0;
    if (DAT_004cd00c != (HCURSOR)0x0) {
      DestroyCursor(DAT_004cd00c);
    }
    piVar3 = &DAT_004cd44c;
    do {
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar3 = piVar3 + -1;
    } while (0x4cd43f < (int)piVar3);
    if (DAT_004cd024 != (int *)0x0) {
      (**(code **)(*DAT_004cd024 + 8))(DAT_004cd024);
    }
    if (DAT_004cd020 != (int *)0x0) {
      (**(code **)(*DAT_004cd020 + 8))(DAT_004cd020);
    }
  }
  DAT_004cd018 = (HGDIOBJ)0x0;
  DAT_004cd024 = (int *)0x0;
  puVar2 = &DAT_004cd44c;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + -1;
  } while (0x4cd43f < (int)puVar2);
  DAT_004cd020 = (int *)0x0;
  DAT_004cd00c = (HCURSOR)0x0;
  if (DAT_004cd014 != 0) {
    FUN_0048ae98(0);
    DAT_004cd014 = 0;
  }
  return 1;
}

