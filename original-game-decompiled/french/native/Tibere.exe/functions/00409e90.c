/* Tibere.exe 00409e90 FUN_00409e90 | reconstructed */

void __fastcall FUN_00409e90(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)param_1 + 0x164);
  uVar1 = FUN_004094c0(param_1,iVar3,*(int *)((int)param_1 + 0x168));
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00409200();
    if (iVar2 == 1) {
      iVar3 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
      if (*(int **)((int)param_1 + 0x134) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x134) + 0x158))
                  ((&PTR_s_Match11_004c10a4)[iVar3],*(undefined4 *)((int)param_1 + 4),3);
        return;
      }
    }
    else if (iVar2 == 2) {
      iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
      if (*(int **)((int)param_1 + 0x134) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x134) + 0x158))
                  ((&PTR_s_Match12_004c10a8)[iVar2 + *(int *)((int)param_1 + iVar3 * 4 + 0x108) * 2]
                   ,*(undefined4 *)((int)param_1 + 4),3);
        return;
      }
    }
    else if ((iVar2 == 3) && (*(int **)((int)param_1 + 0x134) != (int *)0x0)) {
      (**(code **)(**(int **)((int)param_1 + 0x134) + 0x158))
                ((&PTR_s_Match210_004c10d4)[*(int *)((int)param_1 + iVar3 * 4 + 0x108)],
                 *(undefined4 *)((int)param_1 + 4),3);
    }
  }
  return;
}

