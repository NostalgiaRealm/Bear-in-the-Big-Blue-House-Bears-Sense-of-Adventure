/* BEAR.EXE 0046ad20 FUN_0046ad20 | reconstructed */

undefined4 * __thiscall FUN_0046ad20(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_004ba530;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0xc))(3);
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_004738ac(this,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
  }
  return this;
}

