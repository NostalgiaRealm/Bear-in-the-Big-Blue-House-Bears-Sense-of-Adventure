/* BEAR.EXE 004673a0 FUN_004673a0 | reconstructed */

void __thiscall FUN_004673a0(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004adbe8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar4 = 0;
  iVar3 = 0;
  piVar1 = *(int **)((int)this + 8);
  local_4 = 0;
  while (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x70))(local_18);
    piVar1 = (int *)piVar1[2];
    iVar4 = iVar4 + *(int *)(iVar2 + 4);
    iVar3 = iVar3 + *(int *)(iVar2 + 8);
    local_18[0] = &PTR_FUN_004b11d0;
  }
  param_1[1] = iVar4;
  *param_1 = &PTR_FUN_004b1000;
  param_1[2] = iVar3;
  *unaff_FS_OFFSET = local_c;
  return;
}

