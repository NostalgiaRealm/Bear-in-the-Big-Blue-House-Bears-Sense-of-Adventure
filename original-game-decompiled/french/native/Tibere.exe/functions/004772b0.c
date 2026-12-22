/* Tibere.exe 004772b0 FUN_004772b0 | reconstructed */

undefined4 * __thiscall FUN_004772b0(void *this,uint *param_1)

{
  ushort *puVar1;
  int iVar2;
  
  *(undefined1 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 5) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)this = 0;
  iVar2 = FUN_00487b26(param_1,this);
  puVar1 = DAT_004cccd4;
  if (iVar2 != 0) {
    iVar2 = DAT_004ccccc + 1;
    if (DAT_004cccd0 < iVar2) {
      if (DAT_004cccd0 == 0) {
        if (DAT_004cccd4 != (ushort *)0x0) {
          FUN_00470210(DAT_004cccd4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          DAT_004cccd4 = (ushort *)0x0;
        }
        DAT_004ccccc = 1;
        DAT_004cccd0 = 1;
        DAT_004cccd4 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
        iVar2 = DAT_004ccccc;
      }
      else {
        DAT_004cccd0 = DAT_004cccd0 * 2;
        if (DAT_004cccd0 < iVar2) {
          DAT_004cccd0 = iVar2;
        }
        DAT_004cccd4 = FUN_0046f980(DAT_004cccd0 << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                                    0x2b3,0);
        if ((0 < DAT_004ccccc) && (iVar2 = 0, 0 < DAT_004ccccc)) {
          do {
            *(undefined4 *)(DAT_004cccd4 + iVar2 * 2) = *(undefined4 *)(puVar1 + iVar2 * 2);
            iVar2 = iVar2 + 1;
          } while (iVar2 < DAT_004ccccc);
        }
        DAT_004ccccc = DAT_004ccccc + 1;
        iVar2 = DAT_004ccccc;
        if (puVar1 != (ushort *)0x0) {
          FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          iVar2 = DAT_004ccccc;
        }
      }
    }
    DAT_004ccccc = iVar2;
    *(void **)(DAT_004cccd4 + DAT_004ccccc * 2 + -2) = this;
    return this;
  }
  FUN_00478120(1,(byte *)s_Couldn_t_play_sound___s_004c5e98);
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 4) = 1;
  return this;
}

