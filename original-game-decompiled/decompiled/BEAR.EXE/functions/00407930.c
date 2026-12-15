/* BEAR.EXE 00407930 FUN_00407930 | reconstructed */

void FUN_00407930(void)

{
  bool bVar1;
  char cVar2;
  undefined **ppuVar3;
  
  bVar1 = true;
  ppuVar3 = &PTR_s_RedBerries1_004c55e0;
  do {
    if (bVar1) {
      cVar2 = FUN_00407500(*ppuVar3);
      if (cVar2 == '\0') goto LAB_00407951;
      bVar1 = true;
    }
    else {
LAB_00407951:
      bVar1 = false;
    }
    ppuVar3 = ppuVar3 + 1;
    if (0x4c55f7 < (int)ppuVar3) {
      return;
    }
  } while( true );
}

