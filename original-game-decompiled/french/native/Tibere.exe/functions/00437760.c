/* Tibere.exe 00437760 FUN_00437760 | reconstructed */

undefined4 __thiscall FUN_00437760(void *this,int param_1)

{
  char extraout_AL;
  undefined3 extraout_var;
  undefined4 uVar1;
  int iVar2;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  
  (**(code **)(*(int *)this + 0xd8))(param_1);
  uVar3 = extraout_var;
  if ((extraout_AL != '\0') || (*(char *)((int)this + 0x572) == '\0')) {
LAB_0043788c:
    return CONCAT31(uVar3,1);
  }
  if (*(char *)((int)this + 0x8c) != '\0') {
    FUN_00437f20(this,*(char *)((int)this + 0x8c) + -1);
    uVar3 = extraout_var_00;
    goto LAB_0043788c;
  }
  *(undefined1 *)((int)this + 0x545) = *(undefined1 *)((int)this + 0x8e);
  uVar1 = FUN_004373b0((int)this);
  switch(uVar1) {
  case 1:
    *(undefined1 *)((int)this + 0x8e) = 1;
    *(undefined4 *)((int)this + 0x558) = 0xffffffff;
    *(int *)((int)this + 0x55c) =
         (int)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x18) >> 0x1f & 0xfU)) >> 4;
    if (*(char *)((int)this + 0x91) < '\x03') {
      *(int *)((int)this + 0x55c) =
           ((int)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x18) >> 0x1f & 0xfU)) >> 4) + -1;
      uVar1 = FUN_00437950(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    goto switchD_004377b6_default;
  case 2:
    *(undefined1 *)((int)this + 0x8e) = 2;
    iVar2 = *(int *)(param_1 + 0x14);
    break;
  case 3:
    *(undefined1 *)((int)this + 0x8e) = 3;
    iVar2 = *(int *)(param_1 + 0x14) + 0x28;
    break;
  case 4:
    *(undefined1 *)((int)this + 0x8e) = 4;
    *(undefined4 *)((int)this + 0x558) = 0xffffffff;
    iVar2 = *(int *)(param_1 + 0x18) + 0x28;
    *(int *)((int)this + 0x55c) = (int)(iVar2 + (iVar2 >> 0x1f & 0xfU)) >> 4;
    uVar1 = FUN_00437950(this);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  default:
    goto switchD_004377b6_default;
  }
  *(undefined4 *)((int)this + 0x55c) = 0xffffffff;
  *(int *)((int)this + 0x558) = (int)(iVar2 + (iVar2 >> 0x1f & 0xfU)) >> 4;
switchD_004377b6_default:
  uVar1 = FUN_00437950(this);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

