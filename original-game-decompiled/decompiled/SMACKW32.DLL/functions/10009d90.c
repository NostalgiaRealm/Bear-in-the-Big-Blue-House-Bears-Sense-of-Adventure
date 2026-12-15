/* SMACKW32.DLL 10009d90 FUN_10009d90 | reconstructed */

void FUN_10009d90(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    if (0x8000 < param_2) {
      param_2 = 0x8000;
    }
    uVar1 = 0x7f;
    if (param_3 < 0x10000) {
      uVar1 = (param_3 * 0x7f) / 0xffff;
    }
    if (uVar1 < 0x41) {
      iVar2 = 0;
      if (uVar1 < 0x40) {
        iVar2 = (int)(short)(&DAT_100148e8)[uVar1 * 2];
      }
    }
    else {
      iVar2 = -(int)*(short *)(s_Unable_to_create_DirectSound_obj_10014ab8 + uVar1 * -4 + 0x2c);
    }
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x40))(*(int **)(param_1 + 0x60),iVar2);
    (**(code **)(**(int **)(param_1 + 0x60) + 0x3c))
              (*(int **)(param_1 + 0x60),
               (int)*(short *)((int)&DAT_100148e8 + ((param_2 * 0x7f & 0xffffbfff) >> 0xe)));
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
  }
  return;
}

