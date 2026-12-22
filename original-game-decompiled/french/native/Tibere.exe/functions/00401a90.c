/* Tibere.exe 00401a90 FUN_00401a90 | reconstructed */

uint __cdecl FUN_00401a90(byte *param_1)

{
  uint in_EAX;
  undefined **ppuVar1;
  
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    ppuVar1 = &PTR_s_AtticScreen_004c0354;
    do {
      in_EAX = FUN_00476600(*ppuVar1,param_1);
      if (in_EAX == 0) {
        return 1;
      }
      ppuVar1 = ppuVar1 + 1;
    } while ((int)ppuVar1 < 0x4c0378);
  }
  return in_EAX & 0xffffff00;
}

