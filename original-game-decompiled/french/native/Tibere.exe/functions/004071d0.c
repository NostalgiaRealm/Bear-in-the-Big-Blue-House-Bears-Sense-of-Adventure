/* Tibere.exe 004071d0 FUN_004071d0 | reconstructed */

void FUN_004071d0(void)

{
  bool bVar1;
  char cVar2;
  undefined **ppuVar3;
  
  bVar1 = true;
  ppuVar3 = &PTR_s_RedBerries1_004c05d8;
  do {
    if (bVar1) {
      cVar2 = FUN_00406da0(*ppuVar3);
      if (cVar2 == '\0') goto LAB_004071f1;
      bVar1 = true;
    }
    else {
LAB_004071f1:
      bVar1 = false;
    }
    ppuVar3 = ppuVar3 + 1;
    if (0x4c05ef < (int)ppuVar3) {
      return;
    }
  } while( true );
}

