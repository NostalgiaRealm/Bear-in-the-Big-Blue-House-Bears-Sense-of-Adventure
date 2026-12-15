/* BEAR.EXE 0046df70 FUN_0046df70 | reconstructed */

undefined4 * __thiscall FUN_0046df70(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_004ba838;
  if (*(void **)((int)this + 4) != (void *)0x0) {
    FUN_0046df70(*(void **)((int)this + 4),1);
    *(undefined4 *)((int)this + 4) = 0;
  }
  *(undefined4 *)((int)this + 4) = 0;
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_004738ac(this,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
  }
  return this;
}

