/* BEAR.EXE 0049e200 FUN_0049e200 | reconstructed */

void __cdecl FUN_0049e200(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_004a41c0((undefined *)DAT_004d3488);
  if (SVar1 < (uint)((int)DAT_004d3484 + (4 - (int)DAT_004d3488))) {
    SVar1 = FUN_004a41c0((undefined *)DAT_004d3488);
    piVar2 = FUN_004a4020(DAT_004d3488,SVar1 + 0x10);
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_004d3484 = piVar2 + ((int)DAT_004d3484 - (int)DAT_004d3488 >> 2);
    DAT_004d3488 = piVar2;
  }
  *DAT_004d3484 = param_1;
  DAT_004d3484 = DAT_004d3484 + 1;
  return;
}

