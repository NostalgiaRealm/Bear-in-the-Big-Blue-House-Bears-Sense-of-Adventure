/* Tibere.exe 00476de0 FUN_00476de0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00476de0(void)

{
  if ((DAT_004cccdc & 2) == 0) {
    _DAT_004ccce0 = &PTR_FUN_004abf10;
    DAT_004cccdc = DAT_004cccdc | 2;
    if (DAT_004cccec != (void *)0x0) {
      FUN_00470210(DAT_004cccec,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      DAT_004cccec = (void *)0x0;
    }
    _DAT_004ccce8 = 0;
    DAT_004ccce4 = 0;
  }
  return;
}

