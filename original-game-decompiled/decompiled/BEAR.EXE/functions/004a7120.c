/* BEAR.EXE 004a7120 FUN_004a7120 | reconstructed */

void __cdecl FUN_004a7120(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_004d330c = DAT_004d330c + 1, DAT_004d330c == 0x20)) {
    FUN_004a6ff0(0x10);
  }
  return;
}

