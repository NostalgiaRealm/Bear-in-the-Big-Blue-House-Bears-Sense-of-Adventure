/* BEAR.EXE 0041b980 FUN_0041b980 | reconstructed */

undefined4 __thiscall FUN_0041b980(void *this,int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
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
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  uStack_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac128;
  *unaff_FS_OFFSET = &uStack_c;
  iVar2 = FUN_00484d50(*(short **)(*(int *)((int)this + 0x12cc) + 0x44));
  if (iVar2 == 1) {
    FUN_0041dc70(&local_54);
    local_50 = 0;
    local_54 = &PTR_FUN_004b5328;
    local_4c = 0;
    local_48 = 0;
    local_44 = &PTR_FUN_004b1000;
    local_40 = 0;
    local_3c = 0;
    local_4 = 1;
    FUN_004022f0(local_38);
    local_38[0] = &PTR_FUN_004b11f8;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_54 = &PTR_FUN_004b52f8;
    local_18 = 0;
    local_4c = 0;
    local_48 = 0;
    local_12 = 0;
    local_13 = 0;
    local_14 = 0;
    pcVar1 = *(code **)(*(int *)this + 0x54);
    local_4 = 2;
    local_1c = CONCAT31(local_1c._1_3_,0x20);
    (*pcVar1)(&local_54);
    local_1c = 8;
    (*pcVar1)(&stack0xffffffa8);
    local_4 = 0xffffffff;
    local_38[0] = &PTR_FUN_004b11d0;
    local_44 = &PTR_FUN_004b11d0;
    FUN_00479bb0(&local_54);
  }
  (**(code **)(**(int **)((int)this + 0x1244) + 0xa0))();
  (**(code **)(**(int **)((int)this + 0x1254) + 0xa0))();
  (**(code **)(**(int **)((int)this + 0x1264) + 0xa0))();
  iVar2 = param_1 + -1;
  switch(iVar2) {
  case 0:
    (**(code **)(**(int **)((int)this + 0x1244) + 0x9c))();
    iVar2 = (**(code **)(**(int **)((int)this + 0x128c) + 0x15c))(s_LetterTypes_004c79e8);
    break;
  case 2:
    iVar2 = (**(code **)(**(int **)((int)this + 0x1254) + 0x9c))();
    break;
  case 3:
    iVar2 = (**(code **)(**(int **)((int)this + 0x1264) + 0x9c))();
    break;
  case 4:
    iVar2 = (**(code **)(*(int *)((int)this + 0x1318) + 0xe4))();
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  *(int *)((int)this + 0xa8) = param_1;
  *unaff_FS_OFFSET = uStack_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

