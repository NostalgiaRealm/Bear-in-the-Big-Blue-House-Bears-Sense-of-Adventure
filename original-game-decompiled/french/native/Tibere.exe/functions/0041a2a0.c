/* Tibere.exe 0041a2a0 FUN_0041a2a0 | reconstructed */

undefined4 __thiscall FUN_0041a2a0(void *this,int param_1)

{
  int iVar1;
  undefined **local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined **local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6408;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_00481140(*(short **)(*(int *)((int)this + 0x12cc) + 0x4c));
  if (iVar1 == 1) {
    FUN_0041b830(&local_54);
    local_50 = 0;
    local_54 = &PTR_FUN_004af59c;
    local_4c = 0;
    local_48 = 0;
    local_44 = &PTR_FUN_004ab310;
    local_40 = 0;
    local_3c = 0;
    local_4 = 1;
    FUN_00401ed0(local_38);
    local_38[0] = &PTR_FUN_004ab508;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_54 = &PTR_FUN_004af56c;
    local_18 = 0;
    local_4c = 0;
    local_48 = 0;
    local_12 = 0;
    local_13 = 0;
    local_14 = 0;
    local_4 = 2;
    local_1c = CONCAT31(local_1c._1_3_,0x20);
    (**(code **)(*(int *)this + 0x54))(&local_54);
    local_1c = 8;
    (**(code **)(*(int *)this + 0x54))(&stack0xffffffa8);
    local_4 = 0xffffffff;
    local_38[0] = &PTR_FUN_004ab4e0;
    local_44 = &PTR_FUN_004ab4e0;
    FUN_004762f0(&local_54);
  }
  (**(code **)(**(int **)((int)this + 0x1244) + 0xa0))();
  (**(code **)(**(int **)((int)this + 0x1254) + 0xa0))();
  (**(code **)(**(int **)((int)this + 0x1264) + 0xa0))();
  iVar1 = param_1 + -1;
  switch(iVar1) {
  case 0:
    (**(code **)(**(int **)((int)this + 0x1244) + 0x9c))();
    iVar1 = (**(code **)(**(int **)((int)this + 0x128c) + 0x15c))(s_LetterTypes_004c29f4);
    break;
  case 2:
    iVar1 = (**(code **)(**(int **)((int)this + 0x1254) + 0x9c))();
    break;
  case 3:
    iVar1 = (**(code **)(**(int **)((int)this + 0x1264) + 0x9c))();
    break;
  case 4:
    iVar1 = (**(code **)(*(int *)((int)this + 0x1318) + 0xe4))();
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  *(int *)((int)this + 0xa8) = param_1;
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

