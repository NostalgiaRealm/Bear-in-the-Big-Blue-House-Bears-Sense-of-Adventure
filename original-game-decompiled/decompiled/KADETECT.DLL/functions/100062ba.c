/* KADETECT.DLL 100062ba FUN_100062ba | reconstructed */

void FUN_100062ba(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_1000c208;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_1000c24c)) && (ppuVar1 != &PTR_DAT_1000c23c)) &&
       ((ppuVar1 != &PTR_DAT_1000c22c && (ppuVar1 != &PTR_DAT_1000c20c)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_10002bc4(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x1000c2c8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c22c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c23c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c24c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c20c);
  return;
}

