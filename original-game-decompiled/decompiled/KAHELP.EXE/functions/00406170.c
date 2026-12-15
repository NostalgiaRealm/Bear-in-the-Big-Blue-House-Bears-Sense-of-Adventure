/* KAHELP.EXE 00406170 FUN_00406170 | reconstructed */

void __cdecl FUN_00406170(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_0040b038 = DAT_0040b038 + 1, DAT_0040b038 == 0x20)) {
    FUN_00406040(0x10);
  }
  return;
}

