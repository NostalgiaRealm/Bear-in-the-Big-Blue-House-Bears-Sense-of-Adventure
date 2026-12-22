/* Tibere.exe 004851bc FUN_004851bc | reconstructed */

void __fastcall FUN_004851bc(void *param_1)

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
    FUN_00485034(&local_18);
    FUN_004853a9(&local_18);
    local_14 = &local_14;
    local_18 = 4;
    local_10 = (uint *)~(uint)&local_14;
    if (iVar4 != 0) {
      iVar3 = 0;
      do {
        while (iVar2 = *(int *)(iVar3 + *(int *)((int)param_1 + 4) + 8), 0 < iVar2) {
          FUN_00485083(&local_18,iVar2,2,0);
        }
        iVar3 = iVar3 + 0xc;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00484fbd(param_1,local_8);
    iVar4 = 0;
    if (local_8 != 0) {
      local_c = local_8;
      do {
        piVar5 = (int *)(iVar4 + *(int *)((int)param_1 + 4));
        FUN_004853a9(piVar5);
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
      FUN_00485083((void *)(*(int *)((int)param_1 + 4) +
                           (*local_10 & *(uint *)((int)param_1 + 0x20)) * 0xc),(int)local_10,2,0);
    }
    FUN_004853a9(&local_18);
    FUN_004884e2((int *)&local_14);
  }
  return;
}

