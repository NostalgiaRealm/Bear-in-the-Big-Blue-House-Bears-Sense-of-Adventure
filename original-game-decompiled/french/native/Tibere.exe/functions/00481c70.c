/* Tibere.exe 00481c70 FUN_00481c70 | reconstructed */

undefined4 __thiscall FUN_00481c70(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **local_44 [4];
  undefined4 local_34;
  undefined4 *local_30;
  char local_2c;
  undefined1 local_24;
  undefined **ppuStack_20;
  undefined1 local_14;
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9f68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = FUN_004617c0((void *)(param_1 + 0x1c),&PTR_FUN_004ab310,*(int *)(param_1 + 0x14),
                       *(int *)(param_1 + 0x18));
  if ((char)uVar1 != '\0') {
    FUN_004808d0(local_44);
    local_44[0] = &PTR_FUN_004b4ec4;
    local_34 = 0;
    local_10 = 0;
    local_30 = (undefined4 *)0x0;
    local_14 = 0;
    local_2c = '\0';
    local_24 = 0;
    local_4 = 0;
    iVar2 = (**(code **)(*(int *)this + 0x70))();
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - *(int *)(iVar2 + 4);
    iVar2 = *(int *)(param_1 + 0x18) - *(int *)(iVar2 + 8);
    *(int *)(param_1 + 0x18) = iVar2;
    local_10 = FUN_0047ea50(this,*(int *)(param_1 + 0x14),iVar2);
    local_10 = local_10 + -1;
    if ((-1 < local_10) &&
       (iVar2 = *(int *)((int)this + 200) + local_10 * 0x14, *(int *)(iVar2 + 0xc) != 0)) {
      local_34 = *(undefined4 *)(iVar2 + 0x10);
      local_24 = *(int *)(param_1 + 0x30) == -1;
      local_30 = this;
      FUN_0046daa0(DAT_004caacc,(int *)local_44,*(int *)(iVar2 + 0xc));
      ppuStack_20 = &PTR_FUN_004ab4e0;
      local_44[0] = &PTR_FUN_004abd5c;
      local_4 = 1;
      if ((local_2c != '\0') && (local_30 != (undefined4 *)0x0)) {
        (**(code **)*local_30)();
        local_30 = (undefined4 *)0x0;
      }
      local_4 = 0xffffffff;
      uVar3 = FUN_004762f0(local_44);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    ppuStack_20 = &PTR_FUN_004ab4e0;
    local_44[0] = &PTR_FUN_004abd5c;
    local_4 = 2;
    if ((local_2c != '\0') && (local_30 != (undefined4 *)0x0)) {
      (**(code **)*local_30)();
      local_30 = (undefined4 *)0x0;
    }
    local_4 = 0xffffffff;
    uVar1 = FUN_004762f0(local_44);
  }
  ExceptionList = local_c;
  return uVar1 & 0xffffff00;
}

