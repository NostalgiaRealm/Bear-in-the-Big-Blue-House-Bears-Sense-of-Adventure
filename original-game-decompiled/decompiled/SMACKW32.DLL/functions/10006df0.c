/* SMACKW32.DLL 10006df0 _SmackColorTrans@8 | reconstructed */

void _SmackColorTrans_8(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
                    /* 0x6df0  31  _SmackColorTrans@8 */
  if (param_1 != 0) {
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    if (*(int *)(param_1 + 0x514) == 0) {
      FUN_10012960(*(int **)(param_1 + 0x3b8),(undefined1 *)(param_1 + 0x518));
      *(undefined4 *)(param_1 + 0x514) = 1;
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    uVar2 = 0;
    uVar1 = 0;
    do {
      if ((*(char *)(param_1 + 0x518 + uVar1) != '\0') && ((byte)param_2[uVar1] != uVar1)) {
        uVar2 = 1;
        goto LAB_10006e78;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x100);
    if (*(int *)(param_1 + 0x510) != 0) {
LAB_10006e78:
      FUN_10012880(*(int **)(param_1 + 0x3b8),param_2);
      *(undefined4 *)(param_1 + 0x510) = uVar2;
      if (DAT_10014298 != 0) {
        (*DAT_10015f88)();
      }
    }
  }
  return;
}

