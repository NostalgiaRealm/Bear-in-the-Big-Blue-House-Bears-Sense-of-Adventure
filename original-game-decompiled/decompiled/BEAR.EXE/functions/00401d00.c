/* BEAR.EXE 00401d00 FUN_00401d00 | reconstructed */

void __fastcall FUN_00401d00(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  iVar3 = (**(code **)(iVar1 + 0x174))();
  if (iVar3 != 0) {
    (**(code **)(iVar1 + 0x17c))();
    piVar4 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),iVar3,0);
    if (piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar4 + 0x1c))(DAT_004d1c68);
      if (cVar2 != '\0') {
        DAT_004cf688 = FUN_0047aa00((int)piVar4);
      }
    }
  }
  return;
}

