/* BEAR.EXE 0046c860 FUN_0046c860 | reconstructed */

undefined4 * __thiscall
FUN_0046c860(void *this,undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae2e8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_0041dc70((undefined4 *)&stack0xffffffcc);
  uVar1 = FUN_004676f0(this,&PTR_FUN_004b11f8,param_3,param_4,param_5,param_6);
  if ((char)uVar1 == '\0') {
    FUN_0041dc70(param_1);
    *param_1 = &PTR_FUN_004b11f8;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  else {
    iVar5 = *(int *)((int)this + 4);
    local_10 = iVar5;
    if (iVar5 <= param_3) {
      local_10 = param_3;
    }
    iVar2 = *(int *)((int)this + 8);
    iVar4 = iVar2;
    if (iVar2 <= param_4) {
      iVar4 = param_4;
    }
    iVar2 = *(int *)((int)this + 0x10) + iVar2;
    iVar3 = param_4 + param_6;
    if (iVar2 < param_4 + param_6) {
      iVar3 = iVar2;
    }
    iVar5 = *(int *)((int)this + 0xc) + iVar5;
    if (param_3 + param_5 <= iVar5) {
      iVar5 = param_3 + param_5;
    }
    *param_1 = &PTR_FUN_004b11f8;
    param_1[1] = local_10;
    param_1[2] = iVar4;
    param_1[3] = iVar5 - local_10;
    param_1[4] = iVar3 - iVar4;
  }
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

