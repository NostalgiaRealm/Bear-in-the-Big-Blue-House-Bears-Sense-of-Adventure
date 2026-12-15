/* BEAR.EXE 00407970 FUN_00407970 | reconstructed */

void FUN_00407970(char param_1)

{
  char cVar1;
  undefined **ppuVar2;
  bool bVar3;
  
  bVar3 = true;
  if (param_1 != '\0') {
    cVar1 = FUN_00407930();
    bVar3 = cVar1 != '\0';
  }
  ppuVar2 = &PTR_s_RollingPin_004c55f8;
  do {
    if (bVar3) {
      cVar1 = FUN_00407500(*ppuVar2);
      if (cVar1 == '\0') goto LAB_004079a5;
      bVar3 = true;
    }
    else {
LAB_004079a5:
      bVar3 = false;
    }
    ppuVar2 = ppuVar2 + 1;
    if (0x4c5607 < (int)ppuVar2) {
      return;
    }
  } while( true );
}

