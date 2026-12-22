/* Tibere.exe 00476bb0 FUN_00476bb0 | reconstructed */

void __fastcall FUN_00476bb0(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 8);
  if (uVar2 != 0) {
    do {
      cVar1 = *(char *)(*(int *)(param_1 + 4) + -1 + uVar2);
      uVar2 = uVar2 - 1;
      if (cVar1 == '\\') {
        return;
      }
      if (cVar1 == '/') {
        return;
      }
    } while (uVar2 != 0);
  }
  return;
}

