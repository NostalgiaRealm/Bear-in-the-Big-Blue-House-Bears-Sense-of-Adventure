/* Tibere.exe 00482db0 FUN_00482db0 | reconstructed */

void __thiscall
FUN_00482db0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,
            int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_34;
  undefined **local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18 [3];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004aa1b0;
  local_c = ExceptionList;
  iVar3 = 0;
  local_30 = &PTR_FUN_004ab310;
  local_2c = 0;
  local_28 = 0;
  local_4 = 0;
  iVar1 = *(int *)(*(int *)((int)this + 100) + 0x10);
  local_34 = *(int *)(iVar1 + 0xc + param_5 * 0x18);
  ExceptionList = &local_c;
  if (0 < local_34) {
    do {
      iVar4 = iVar3 + *(int *)(iVar1 + param_5 * 0x18 + 0x14);
      local_24 = &PTR_FUN_004ab310;
      local_20 = *(undefined4 *)(iVar4 + 8);
      local_1c = *(undefined4 *)(iVar4 + 0xc);
      local_4._0_1_ = 1;
      iVar2 = FUN_00401440(param_4,local_18,(int)&local_24);
      local_2c = *(undefined4 *)(iVar2 + 4);
      local_4 = (uint)local_4._1_3_ << 8;
      local_28 = *(undefined4 *)(iVar2 + 8);
      local_18[0] = &PTR_FUN_004ab4e0;
      local_24 = &PTR_FUN_004ab4e0;
      if (*(int *)(*(int *)((int)this + 100) + 0x40) == 0) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x6c) + -4 + *(short *)(iVar4 + 2) * 4) + 0x54)
        )(param_1,param_2,param_3,&local_30,param_5);
      }
      else {
        (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 100) + 0x48) + -4 +
                               *(short *)(iVar4 + 2) * 4) + 0x40))
                  (param_1,param_2,&local_30,param_3);
      }
      iVar3 = iVar3 + 0x18;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  ExceptionList = local_c;
  return;
}

