/* SMACKW32.DLL 10009b50 FUN_10009b50 | reconstructed */

void FUN_10009b50(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x48))(*(int **)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 0x60) + 0x34))(*(int **)(param_1 + 0x60),0);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
  }
  *(undefined4 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}

