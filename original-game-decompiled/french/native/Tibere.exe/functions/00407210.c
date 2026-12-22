/* Tibere.exe 00407210 FUN_00407210 | reconstructed */

void FUN_00407210(char param_1)

{
  char cVar1;
  undefined **ppuVar2;
  bool bVar3;
  
  bVar3 = true;
  if (param_1 != '\0') {
    cVar1 = FUN_004071d0();
    bVar3 = cVar1 != '\0';
  }
  ppuVar2 = &PTR_s_RollingPin_004c05f0;
  do {
    if (bVar3) {
      cVar1 = FUN_00406da0(*ppuVar2);
      if (cVar1 == '\0') goto LAB_00407245;
      bVar3 = true;
    }
    else {
LAB_00407245:
      bVar3 = false;
    }
    ppuVar2 = ppuVar2 + 1;
    if (0x4c05ff < (int)ppuVar2) {
      return;
    }
  } while( true );
}

