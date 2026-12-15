/* BEAR.EXE 0047a590 FUN_0047a590 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047a590(void)

{
  if ((DAT_004d1c6c & 1) == 0) {
    _DAT_004d1c58 = &PTR_FUN_004b1c20;
    DAT_004d1c6c = DAT_004d1c6c | 1;
    if (DAT_004d1c64 != (void *)0x0) {
      FUN_004738ac(DAT_004d1c64,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      DAT_004d1c64 = (void *)0x0;
    }
    DAT_004d1c60 = 0;
    DAT_004d1c5c = 0;
  }
  return;
}

