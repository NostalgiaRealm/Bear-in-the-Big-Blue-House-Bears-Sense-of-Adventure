/* Tibere.exe 00423e30 FUN_00423e30 | reconstructed */

void __fastcall FUN_00423e30(void *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00423d40((int)param_1);
  *(undefined1 *)((int)param_1 + 0x20c) = 1;
  *(undefined1 *)((int)param_1 + 0x20d) = 0;
  if (iVar2 == 0) {
    iVar2 = (int)*(char *)((int)param_1 + 0x94);
    piVar1 = *(int **)((int)param_1 + 0x43c);
    *(int *)((int)param_1 + 0x98) = iVar2;
  }
  else if (iVar2 == 1) {
    piVar1 = *(int **)((int)param_1 + 0x440);
    iVar2 = *(char *)((int)param_1 + 0x95) + 9;
    *(int *)((int)param_1 + 0x98) = iVar2;
  }
  else {
    if (iVar2 != 2) {
      FUN_00424260(param_1,iVar2,4);
      return;
    }
    piVar1 = *(int **)((int)param_1 + 0x444);
    iVar2 = *(char *)((int)param_1 + 0x96) + 0x14;
    *(int *)((int)param_1 + 0x98) = iVar2;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x158))
              (*(undefined4 *)((int)param_1 + iVar2 * 4 + 0x230),*(undefined4 *)((int)param_1 + 4),
               0xc);
  }
  return;
}

