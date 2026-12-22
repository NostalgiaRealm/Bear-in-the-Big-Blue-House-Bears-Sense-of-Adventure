/* Tibere.exe 00434ad0 FUN_00434ad0 | reconstructed */

void __fastcall FUN_00434ad0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_004713e0(param_1);
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Treelo_004c1f1c,DAT_004ca884);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c211c,DAT_004ca884);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c349c,DAT_004ca884);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Sheep_004c4dd8,DAT_004ca884);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Elephant_004c4dcc,DAT_004ca884);
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0734,DAT_004ca884);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c072c,DAT_004ca884);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0728,DAT_004ca884);
  param_1[0x28] = (int)piVar2;
  cVar1 = FUN_00403c80(DAT_004ca728,&DAT_004c0734);
  if (cVar1 != '\0') {
    param_1[0x2e] = (int)&DAT_004c0734;
    param_1[0x2d] = param_1[0x26];
    FUN_00434dc0((int)param_1);
    return;
  }
  cVar1 = FUN_00403c80(DAT_004ca728,&DAT_004c072c);
  if (cVar1 != '\0') {
    param_1[0x2e] = (int)&DAT_004c072c;
    param_1[0x2d] = param_1[0x27];
    FUN_00434dc0((int)param_1);
    return;
  }
  cVar1 = FUN_00403c80(DAT_004ca728,&DAT_004c0728);
  if (cVar1 != '\0') {
    param_1[0x2e] = (int)&DAT_004c0728;
    param_1[0x2d] = param_1[0x28];
  }
  FUN_00434dc0((int)param_1);
  return;
}

