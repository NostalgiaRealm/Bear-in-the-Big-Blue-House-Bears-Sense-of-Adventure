/* BEAR.EXE 00401f20 FUN_00401f20 | reconstructed */

uint __cdecl FUN_00401f20(byte *param_1)

{
  uint in_EAX;
  uint uVar1;
  undefined **ppuVar2;
  
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    ppuVar2 = &PTR_s_AtticScreen_004c5350;
    do {
      uVar1 = FUN_00479db0(*ppuVar2,param_1);
      if (uVar1 == 0) {
        return 1;
      }
      ppuVar2 = ppuVar2 + 1;
    } while ((int)ppuVar2 < 0x4c5374);
    return uVar1 & 0xffffff00;
  }
  return in_EAX & 0xffffff00;
}

