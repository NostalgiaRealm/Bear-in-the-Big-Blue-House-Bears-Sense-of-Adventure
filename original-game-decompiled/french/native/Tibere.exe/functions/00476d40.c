/* Tibere.exe 00476d40 FUN_00476d40 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00476d40(void)

{
  if ((DAT_004cccdc & 1) == 0) {
    _DAT_004cccc8 = &PTR_FUN_004abf10;
    DAT_004cccdc = DAT_004cccdc | 1;
    if (DAT_004cccd4 != (void *)0x0) {
      FUN_00470210(DAT_004cccd4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      DAT_004cccd4 = (void *)0x0;
    }
    DAT_004cccd0 = 0;
    DAT_004ccccc = 0;
  }
  return;
}

