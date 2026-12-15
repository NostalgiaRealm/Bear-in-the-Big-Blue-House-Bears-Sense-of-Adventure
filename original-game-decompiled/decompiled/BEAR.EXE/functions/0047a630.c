/* BEAR.EXE 0047a630 FUN_0047a630 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047a630(void)

{
  if ((DAT_004d1c6c & 2) == 0) {
    _DAT_004d1c70 = &PTR_FUN_004b1c20;
    DAT_004d1c6c = DAT_004d1c6c | 2;
    if (DAT_004d1c7c != (void *)0x0) {
      FUN_004738ac(DAT_004d1c7c,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      DAT_004d1c7c = (void *)0x0;
    }
    _DAT_004d1c78 = 0;
    DAT_004d1c74 = 0;
  }
  return;
}

