/* Tibere.exe 00419ff0 FUN_00419ff0 | reconstructed */

undefined4 __thiscall FUN_00419ff0(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0xd8))(param_1);
  iVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)this + 0xa1));
  if (*(char *)((int)this + 0xa1) == '\0') goto LAB_0041a292;
  iVar2 = *(int *)(param_1 + 0x14);
  if ((((0x19c < iVar2) && (iVar2 < 0x1b9)) && (0xa2 < *(int *)(param_1 + 0x18))) &&
     (*(int *)(param_1 + 0x18) < 0xc6)) {
    uVar1 = FUN_0041b880(this);
    return uVar1;
  }
  if (((0x19a < iVar2) && (iVar2 < 0x1b7)) &&
     ((0xf4 < *(int *)(param_1 + 0x18) && (*(int *)(param_1 + 0x18) < 0x117)))) {
    uVar1 = FUN_0041ba40(this);
    return uVar1;
  }
  if (((0x19f < iVar2) && (iVar2 < 0x1bb)) &&
     ((0x149 < *(int *)(param_1 + 0x18) && (*(int *)(param_1 + 0x18) < 0x16d)))) {
    uVar1 = FUN_0041b950(this);
    return uVar1;
  }
  if ((((0x19d < iVar2) && (iVar2 < 0x1b9)) && (0x174 < *(int *)(param_1 + 0x18))) &&
     (*(int *)(param_1 + 0x18) < 0x197)) {
    uVar1 = FUN_0041bb20(this);
    return uVar1;
  }
  if (((0x52 < iVar2) && (iVar2 < 0x6f)) &&
     ((0x14e < *(int *)(param_1 + 0x18) && (*(int *)(param_1 + 0x18) < 0x172)))) {
    uVar1 = FUN_0041b8d0(this);
    return uVar1;
  }
  if (((0x50 < iVar2) && (iVar2 < 0x6d)) &&
     ((0x178 < *(int *)(param_1 + 0x18) && (*(int *)(param_1 + 0x18) < 0x19a)))) {
    uVar1 = FUN_0041baa0(this);
    return uVar1;
  }
  if ((iVar2 < 0x45) || (0x13f < iVar2)) goto LAB_0041a292;
  (**(code **)(**(int **)((int)this + 0x128c) + 0x15c))(s_LetterTypes_004c29f4);
  iVar2 = *(int *)(param_1 + 0x18);
  if ((iVar2 < 0xb2) || ((0xc5 < iVar2 || (*(int *)((int)this + 0x98) < 1)))) {
    uVar1 = 2;
    if ((iVar2 < 0xc6) || ((0xda < iVar2 || (*(int *)((int)this + 0x98) < 2)))) {
      if ((iVar2 < 0xdb) || ((0xf4 < iVar2 || (*(int *)((int)this + 0x98) < 3)))) {
        if ((iVar2 < 0xf5) || ((0x10b < iVar2 || (*(int *)((int)this + 0x98) < 4)))) {
          uVar1 = 5;
          if ((iVar2 < 0x10c) || ((0x120 < iVar2 || (*(int *)((int)this + 0x98) < 5)))) {
            if ((0x120 < iVar2) && ((iVar2 < 0x13c && (5 < *(int *)((int)this + 0x98))))) {
              iVar2 = *(int *)((int)this + 0x12e4);
              goto LAB_0041a26f;
            }
          }
          else {
            FUN_0041a4f0(this,*(int *)((int)this + 0x12e0));
            *(undefined1 *)((int)this + 0xac) = 1;
            *(undefined4 *)((int)this + 0xb8) = 4;
          }
        }
        else {
          FUN_0041a4f0(this,*(int *)((int)this + 0x12dc));
          *(undefined1 *)((int)this + 0xac) = 1;
          *(undefined4 *)((int)this + 0xb8) = 3;
        }
      }
      else {
        iVar2 = *(int *)((int)this + 0x12d8);
LAB_0041a26f:
        FUN_0041a4f0(this,iVar2);
        *(undefined1 *)((int)this + 0xac) = 1;
        *(undefined4 *)((int)this + 0xb8) = uVar1;
      }
    }
    else {
      FUN_0041a4f0(this,*(int *)((int)this + 0x12d4));
      *(undefined1 *)((int)this + 0xac) = 1;
      *(undefined4 *)((int)this + 0xb8) = 1;
    }
  }
  else {
    FUN_0041a4f0(this,*(int *)((int)this + 0x12d0));
    *(undefined1 *)((int)this + 0xac) = 1;
    *(undefined4 *)((int)this + 0xb8) = 0;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0x12cc) + 0xa8))();
LAB_0041a292:
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

