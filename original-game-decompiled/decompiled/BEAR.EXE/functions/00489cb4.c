/* BEAR.EXE 00489cb4 FUN_00489cb4 | reconstructed */

void __fastcall FUN_00489cb4(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_18;
  undefined4 **local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  if (*(uint *)((int)param_1 + 0x20) < 0x3ff) {
    iVar4 = *(uint *)((int)param_1 + 0x20) + 1;
    local_8 = iVar4 * 2;
    FUN_00488fee(&local_18);
    FUN_00488fd1(&local_18);
    local_14 = &local_14;
    local_18 = 4;
    local_10 = (uint *)~(uint)&local_14;
    if (iVar4 != 0) {
      iVar3 = 0;
      do {
        while (iVar2 = *(int *)(*(int *)((int)param_1 + 4) + iVar3 + 8), 0 < iVar2) {
          FUN_00489b86(&local_18,iVar2,2,0);
        }
        iVar3 = iVar3 + 0xc;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00488e9a(param_1,local_8);
    iVar4 = 0;
    if (local_8 != 0) {
      local_c = local_8;
      do {
        piVar5 = (int *)(*(int *)((int)param_1 + 4) + iVar4);
        FUN_00488fd1(piVar5);
        piVar1 = piVar5 + 1;
        iVar4 = iVar4 + 0xc;
        local_c = local_c - 1;
        *piVar5 = 4;
        *piVar1 = (int)piVar1;
        piVar5[2] = ~(uint)piVar1;
      } while (local_c != 0);
    }
    *(uint *)((int)param_1 + 0x20) = local_8 - 1;
    while (0 < (int)local_10) {
      FUN_00489b86((void *)(*(int *)((int)param_1 + 4) +
                           (*local_10 & *(uint *)((int)param_1 + 0x20)) * 0xc),(int)local_10,2,0);
    }
    FUN_00488fd1(&local_18);
    FUN_00492908((int *)&local_14);
  }
  return;
}

