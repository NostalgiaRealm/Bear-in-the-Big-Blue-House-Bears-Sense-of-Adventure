/* BEAR.EXE 0048c256 FUN_0048c256 | reconstructed */

void __fastcall FUN_0048c256(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  piVar1 = (int *)(param_1 + 0x2c);
  piVar2 = (int *)(param_1 + 0x1c);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))
            (*(int **)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),*piVar1,piVar2,piVar1,0,0,0);
  if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
    FUN_004968b6((undefined4 *)*piVar2,DAT_004d1db4,*(uint *)(param_1 + 0x34));
    iVar3 = *(int *)(param_1 + 0x28);
    local_8 = 0x4000;
    uVar4 = *(int *)(iVar3 + 0x34) - *(int *)(param_1 + 0x24);
    if (uVar4 < 0x4001) {
      local_8 = uVar4;
    }
    uVar4 = *(uint *)(param_1 + 0x34);
    if ((uVar4 < local_8) && (*(int *)(iVar3 + 0x14) == 0)) {
      FUN_004968cd((void *)(uVar4 + *piVar2),local_8 - uVar4,*(byte *)(iVar3 + 0x38));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x20) + 0x4c))(*(int **)(param_1 + 0x20),*piVar2,*piVar1,0,0);
  iVar3 = *(int *)(param_1 + 0x28);
  if (*(int *)(iVar3 + 0x18) == 1) {
    if ((*(uint *)(iVar3 + 0x34) <= (uint)(*(int *)(param_1 + 0x10) + *piVar1)) ||
       (*(uint *)(iVar3 + 0x24) <=
        (uint)((*(int *)(param_1 + 0x10) - *(int *)(iVar3 + 0x20)) + *piVar1))) {
      (**(code **)(**(int **)(iVar3 + 0x30) + 0x30))(*(int **)(iVar3 + 0x30),0,0,1);
      *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x18) = 2;
    }
  }
  return;
}

