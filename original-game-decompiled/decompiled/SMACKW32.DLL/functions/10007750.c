/* SMACKW32.DLL 10007750 _SmackSoundInTrack@8 | reconstructed */

undefined4 _SmackSoundInTrack_8(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
                    /* 0x7750  44  _SmackSoundInTrack@8 */
  if (param_1 == 0) {
    return 0;
  }
  do {
    if ((param_2 & 0xfe000) == 0) {
      return 0;
    }
    bVar2 = FUN_10005640(&param_2);
    uVar1 = *(uint *)(param_1 + 0x48 + (uint)bVar2 * 4);
  } while (((uVar1 & 0x40000000) == 0) || ((uVar1 & 0xffffff) == 0));
  return 1;
}

