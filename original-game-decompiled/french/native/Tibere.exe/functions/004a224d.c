/* Tibere.exe 004a224d FUN_004a224d | reconstructed */

void __cdecl FUN_004a224d(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_004ce244 = DAT_004ce244 + 1, DAT_004ce244 == 0x20)) {
    FUN_004a2134(0x10);
  }
  return;
}

