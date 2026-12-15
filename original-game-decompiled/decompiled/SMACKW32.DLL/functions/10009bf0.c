/* SMACKW32.DLL 10009bf0 FUN_10009bf0 | reconstructed */

void FUN_10009bf0(void)

{
  if ((DAT_100148c8 != 0) && (DAT_100148c4 != (int *)0x0)) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(*DAT_100148c4 + 8))(DAT_100148c4);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    DAT_100148c4 = (int *)0x0;
  }
  return;
}

