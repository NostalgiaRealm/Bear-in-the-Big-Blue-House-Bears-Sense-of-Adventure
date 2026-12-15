/* BEAR.EXE 0047a3a0 FUN_0047a3a0 | reconstructed */

void __fastcall FUN_0047a3a0(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 8);
  if (uVar2 != 0) {
    do {
      cVar1 = *(char *)((uVar2 - 1) + *(int *)(param_1 + 4));
      uVar2 = uVar2 - 1;
      if (cVar1 == '\\' || cVar1 == '/') {
        return;
      }
    } while (uVar2 != 0);
  }
  return;
}

