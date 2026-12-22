/* Tibere.exe 00437360 FUN_00437360 | reconstructed */

undefined1 __thiscall FUN_00437360(void *this,int param_1,int param_2)

{
  if (*(char *)((int)this + 0x574) != '\0') {
    return 2;
  }
  if ((((0 < param_1) && (param_1 < 0x27)) && (-1 < param_2)) && (param_2 < 0x1d)) {
    return *(undefined1 *)(param_2 + param_1 * 0x1e + 0x92 + (int)this);
  }
  return 0;
}

