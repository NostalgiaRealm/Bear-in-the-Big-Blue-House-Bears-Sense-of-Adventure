/* SMACKW32.DLL 10005640 FUN_10005640 | reconstructed */

byte __cdecl FUN_10005640(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = 0x2000;
  bVar1 = 0;
  do {
    if ((*param_1 & uVar2) != 0) {
      *param_1 = ~uVar2 & *param_1;
      return bVar1;
    }
    bVar1 = bVar1 + 1;
    uVar2 = uVar2 * 2;
  } while (bVar1 < 7);
  return 0xff;
}

