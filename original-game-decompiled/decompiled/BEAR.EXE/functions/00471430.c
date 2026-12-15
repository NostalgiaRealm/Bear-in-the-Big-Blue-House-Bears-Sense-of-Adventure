/* BEAR.EXE 00471430 FUN_00471430 | reconstructed */

void __thiscall
FUN_00471430(void *this,undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int **ppiVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  int *local_70 [5];
  undefined **local_5c [2];
  undefined4 local_54;
  undefined4 local_50;
  undefined **local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_34 [5];
  undefined **local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae828;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_70[2] = *(int **)((int)this + 0xc);
  local_70[1] = *(int **)((int)this + 8);
  local_70[0] = param_3;
  local_70[3] = (int *)0x280;
  local_70[4] = (int *)0x1e0;
  FUN_00463070(local_5c);
  local_4 = 0;
  FUN_00470d10(&local_4c);
  local_5c[0] = &PTR_FUN_004b9d48;
  local_54 = 0;
  local_50 = 0;
  local_4 = 1;
  FUN_0041dc70(&local_20);
  local_1c = 0;
  local_18 = 0;
  local_20 = &PTR_FUN_004b1000;
  local_5c[0] = &PTR_FUN_004b9d18;
  local_54 = param_1;
  local_50 = param_2;
  ppiVar2 = local_70;
  puVar3 = local_34;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppiVar2;
    ppiVar2 = ppiVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_44 = param_3[1];
  local_14 = param_4;
  local_48 = *param_3;
  local_3c = param_3[3] - local_44;
  local_40 = param_3[2] - local_48;
  local_4 = 2;
  FUN_00471fd0(this,(int *)local_5c);
  local_4 = 0xffffffff;
  local_20 = &PTR_FUN_004b11d0;
  local_4c = &PTR_FUN_004b11d0;
  FUN_00479bb0(local_5c);
  *unaff_FS_OFFSET = local_c;
  return;
}

