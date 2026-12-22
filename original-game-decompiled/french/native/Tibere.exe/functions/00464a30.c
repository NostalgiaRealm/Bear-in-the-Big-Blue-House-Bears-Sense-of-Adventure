/* Tibere.exe 00464a30 FUN_00464a30 | reconstructed */

uint __thiscall FUN_00464a30(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint in_EAX;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)((int)this + 0x10);
  if (0 < iVar1) {
    do {
      in_EAX = *(uint *)((int)this + 0x18);
      piVar2 = *(int **)(in_EAX + iVar3 * 4);
      if (piVar2 == (int *)0x0) break;
      in_EAX = (**(code **)(*piVar2 + 0x40))(param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return in_EAX & 0xffffff00;
}

