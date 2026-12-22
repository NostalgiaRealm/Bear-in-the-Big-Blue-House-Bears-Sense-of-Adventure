/* Tibere.exe 0047f7e0 FUN_0047f7e0 | reconstructed */

undefined1 __thiscall FUN_0047f7e0(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)((int)this + 0xd0);
  if (uVar3 == 0) {
    return 1;
  }
  iVar2 = 0;
  if (uVar3 != 0) {
    do {
      cVar1 = FUN_00476ba0((void *)((int)this + 200),iVar2);
      if (cVar1 == param_1) {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar3);
  }
  return 0;
}

