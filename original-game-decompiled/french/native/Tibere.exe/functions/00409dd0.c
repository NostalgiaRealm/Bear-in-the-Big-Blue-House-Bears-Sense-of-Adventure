/* Tibere.exe 00409dd0 FUN_00409dd0 | reconstructed */

void __fastcall FUN_00409dd0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x164);
  iVar2 = *(int *)(param_1 + 0x168);
  if (*(int **)(param_1 + 0x128) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x128) + 0x15c))(&DAT_004c1410);
  }
  if (*(int **)(param_1 + 300) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 300) + 0x158))(&DAT_004c1410,*(undefined4 *)(param_1 + 4),4);
  }
  piVar3 = *(int **)(param_1 + 200 + iVar1 * 4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xfc))(s_KIAFPP04_004c1404);
  }
  piVar3 = *(int **)(param_1 + 200 + iVar1 * 4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x108))(0);
  }
  piVar3 = *(int **)(param_1 + 200 + iVar2 * 4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xfc))(s_KIAFPP10_004c13f8);
  }
  piVar3 = *(int **)(param_1 + 200 + iVar2 * 4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x108))(0);
  }
  return;
}

