/* BEAR.EXE 00436f90 FUN_00436f90 | reconstructed */

void __fastcall FUN_00436f90(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00474ef0(param_1);
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Treelo_004c6f2c,DAT_004cf7f8);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c712c,DAT_004cf7f8);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c8490,DAT_004cf7f8);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Sheep_004c9dcc,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Elephant_004c9dc0,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c573c,DAT_004cf7f8);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5734,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5730,DAT_004cf7f8);
  param_1[0x28] = (int)piVar2;
  cVar1 = FUN_00404340(DAT_004cf698,&DAT_004c573c);
  if (cVar1 != '\0') {
    param_1[0x2e] = (int)&DAT_004c573c;
    param_1[0x2d] = param_1[0x26];
    FUN_00437280((int)param_1);
    return;
  }
  cVar1 = FUN_00404340(DAT_004cf698,&DAT_004c5734);
  if (cVar1 != '\0') {
    param_1[0x2e] = (int)&DAT_004c5734;
    param_1[0x2d] = param_1[0x27];
    FUN_00437280((int)param_1);
    return;
  }
  cVar1 = FUN_00404340(DAT_004cf698,&DAT_004c5730);
  if (cVar1 != '\0') {
    param_1[0x2e] = (int)&DAT_004c5730;
    param_1[0x2d] = param_1[0x28];
  }
  FUN_00437280((int)param_1);
  return;
}

