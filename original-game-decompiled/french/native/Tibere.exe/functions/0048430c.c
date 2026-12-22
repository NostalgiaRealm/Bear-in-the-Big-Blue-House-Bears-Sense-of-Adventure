/* Tibere.exe 0048430c FUN_0048430c | reconstructed */

void __thiscall FUN_0048430c(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_8;
  
  uVar2 = 0;
  if (*(int *)((int)this + 8) != 0) {
    local_8 = 0;
    do {
      iVar3 = *(int *)((int)this + 4) + local_8;
      if (param_1 == 1) {
        uVar1 = ~*(uint *)(iVar3 + 0x18) >> 1;
LAB_00484351:
        uVar1 = uVar1 & 1;
LAB_00484354:
        if (uVar1 != 0) {
          FUN_00484275((int)this,uVar2);
        }
      }
      else {
        if (param_1 == 3) {
          uVar1 = *(uint *)(iVar3 + 0x18) & 2;
          goto LAB_00484354;
        }
        if (param_1 == 4) {
          uVar1 = *(uint *)(iVar3 + 0x18) & 3;
          goto LAB_00484354;
        }
        if (param_1 == 5) {
          uVar1 = *(uint *)(iVar3 + 0x18);
          goto LAB_00484351;
        }
      }
      *(undefined4 *)(iVar3 + 0x18) = 0;
      local_8 = local_8 + 0x1c;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 8));
  }
  return;
}

