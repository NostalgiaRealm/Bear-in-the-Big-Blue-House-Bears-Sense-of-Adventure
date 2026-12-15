/* BEAR.EXE 00488920 FUN_00488920 | reconstructed */

void __thiscall
FUN_00488920(void *this,undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 < *(int *)((int)this + 8)) {
    param_4 = *(int *)((int)this + 8);
  }
  if (param_3 < *(int *)((int)this + 4)) {
    param_3 = *(int *)((int)this + 4);
  }
  *param_1 = &PTR_FUN_004b1000;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}

