/* SMACKW32.DLL 10009c40 FUN_10009c40 | reconstructed */

void __cdecl FUN_10009c40(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x48))(*(int **)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 0x60) + 8))(*(int **)(param_1 + 0x60));
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    DAT_100148d0 = DAT_100148d0 + -1;
  }
  return;
}

