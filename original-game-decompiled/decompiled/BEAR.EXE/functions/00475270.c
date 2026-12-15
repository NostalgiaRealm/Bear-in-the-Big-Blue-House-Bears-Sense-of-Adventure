/* BEAR.EXE 00475270 FUN_00475270 | reconstructed */

void __thiscall FUN_00475270(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    (**(code **)(*param_1 + 0x15c))(param_1[0x21]);
    param_1[0x21] = param_2;
    piVar2 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),param_2,0);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x1c))(DAT_004d1c68);
      if (cVar1 != '\0') {
        piVar2 = FUN_0047a890((int)piVar2);
        param_1[0x20] = (int)piVar2;
      }
    }
  }
  return;
}

