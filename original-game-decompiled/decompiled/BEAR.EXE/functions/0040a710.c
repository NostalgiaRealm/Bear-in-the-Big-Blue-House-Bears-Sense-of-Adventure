/* BEAR.EXE 0040a710 FUN_0040a710 | reconstructed */

void __fastcall FUN_0040a710(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)param_1 + 0x164);
  uVar1 = FUN_00409d50(param_1,iVar3,*(int *)((int)param_1 + 0x168));
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00409a80();
    if (iVar2 == 1) {
      iVar3 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x1908),0);
      if (*(int **)((int)param_1 + 0x134) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x134) + 0x158))
                  ((&PTR_s_Match11_004c60b0)[iVar3],*(undefined4 *)((int)param_1 + 4),3);
        return;
      }
    }
    else if (iVar2 == 2) {
      iVar2 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x1908),0);
      if (*(int **)((int)param_1 + 0x134) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x134) + 0x158))
                  ((&PTR_s_Match13_004c60b8)[iVar2 + *(int *)((int)param_1 + iVar3 * 4 + 0x108) * 2]
                   ,*(undefined4 *)((int)param_1 + 4),3);
        return;
      }
    }
    else if ((iVar2 == 3) && (*(int **)((int)param_1 + 0x134) != (int *)0x0)) {
      (**(code **)(**(int **)((int)param_1 + 0x134) + 0x158))
                ((&PTR_s_Match210_004c60e4)[*(int *)((int)param_1 + iVar3 * 4 + 0x108)],
                 *(undefined4 *)((int)param_1 + 4),3);
    }
  }
  return;
}

