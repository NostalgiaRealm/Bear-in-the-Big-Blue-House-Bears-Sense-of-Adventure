/* Tibere.exe 0047f1a0 FUN_0047f1a0 | reconstructed */

void __thiscall FUN_0047f1a0(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_004ab508;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(int *)((int)this + 0xc) = param_1[2] - *(int *)((int)this + 4);
  *(int *)((int)this + 0x10) = param_1[3] - *(int *)((int)this + 8);
  return;
}

