/* BEAR.EXE 0047ab20 FUN_0047ab20 | reconstructed */

undefined4 * __thiscall FUN_0047ab20(void *this,uint *param_1)

{
  ushort *puVar1;
  int iVar2;
  
  *(undefined1 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 5) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)this = 0;
  iVar2 = FUN_0048cce7(param_1,this);
  puVar1 = DAT_004d1c64;
  if (iVar2 != 0) {
    iVar2 = DAT_004d1c5c + 1;
    if (DAT_004d1c60 < iVar2) {
      if (DAT_004d1c60 == 0) {
        if (DAT_004d1c64 != (ushort *)0x0) {
          FUN_004738ac(DAT_004d1c64,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          DAT_004d1c64 = (ushort *)0x0;
        }
        DAT_004d1c5c = 1;
        DAT_004d1c60 = 1;
        DAT_004d1c64 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        iVar2 = DAT_004d1c5c;
      }
      else {
        DAT_004d1c60 = DAT_004d1c60 * 2;
        if (DAT_004d1c60 < iVar2) {
          DAT_004d1c60 = iVar2;
        }
        DAT_004d1c64 = FUN_00473000(DAT_004d1c60 << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,
                                    0x2ca,0);
        if ((0 < DAT_004d1c5c) && (iVar2 = 0, 0 < DAT_004d1c5c)) {
          do {
            *(undefined4 *)(DAT_004d1c64 + iVar2 * 2) = *(undefined4 *)(puVar1 + iVar2 * 2);
            iVar2 = iVar2 + 1;
          } while (iVar2 < DAT_004d1c5c);
        }
        DAT_004d1c5c = DAT_004d1c5c + 1;
        iVar2 = DAT_004d1c5c;
        if (puVar1 != (ushort *)0x0) {
          FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          iVar2 = DAT_004d1c5c;
        }
      }
    }
    DAT_004d1c5c = iVar2;
    *(void **)(DAT_004d1c64 + DAT_004d1c5c * 2 + -2) = this;
    return this;
  }
  FUN_0047b9d0(1,s_Couldn_t_play_sound___s_004cae88);
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 4) = 1;
  return this;
}

