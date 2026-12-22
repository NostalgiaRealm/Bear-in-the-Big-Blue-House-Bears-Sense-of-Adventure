/* Tibere.exe 00409b10 FUN_00409b10 | reconstructed */

void __thiscall FUN_00409b10(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  char *pcStack_18;
  
  uVar3 = 0;
  if (*(int *)((int)this + 0x68) != 0) {
    return;
  }
  if (param_1 < 0) {
    return;
  }
  if (7 < param_1) {
    return;
  }
  iVar2 = *(int *)((int)this + 0x16c);
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      return;
    }
    if (*(int *)((int)this + 0x164) == param_1) {
      return;
    }
  }
  *(int *)((int)this + iVar2 * 4 + 0x164) = param_1;
  iVar2 = *(int *)((int)this + 0x16c) + 1;
  *(int *)((int)this + 0x16c) = iVar2;
  if (iVar2 == 2) {
    pcStack_18 = *(char **)((int)this + 300);
    FUN_0040aa70(auStack_24,(int)this + 0x158);
    FUN_00409a10(this);
    if (*(int **)((int)this + 300) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 300) + 0x9c))();
    }
    piVar1 = *(int **)((int)this + param_1 * 4 + 0xa8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x15c))();
    }
    pcStack_18 = (char *)0x409bda;
    uVar3 = FUN_004094c0(this,*(int *)((int)this + 0x164),*(int *)((int)this + 0x168));
    if ((char)uVar3 == '\0') {
      uVar3 = 4;
      if (*(int **)((int)this + 300) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 300) + 0x15c))();
      }
      if (*(int **)((int)this + 0x140) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x140);
        goto LAB_00409c3a;
      }
    }
    else {
      uVar3 = 2;
      if (*(int **)((int)this + 300) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 300) + 0x15c))();
      }
      if (*(int **)((int)this + 0x140) != (int *)0x0) {
        iVar2 = **(int **)((int)this + 0x140);
LAB_00409c3a:
        (**(code **)(iVar2 + 0x15c))();
      }
    }
    if (-1 < *(int *)((int)this + param_1 * 4 + 0xe8)) {
      piVar1 = *(int **)((int)this + param_1 * 4 + 200);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x9c))();
      }
      piVar1 = *(int **)((int)this + param_1 * 4 + 200);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xfc))();
      }
      piVar1 = *(int **)((int)this + param_1 * 4 + 200);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x108))();
      }
    }
  }
  else {
    pcStack_18 = *(char **)((int)this + 0x128);
    FUN_0040aa70(auStack_24,(int)this + 0x158);
    FUN_00409a10(this);
    if (*(int **)((int)this + 0x128) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x128) + 0x9c))();
    }
    piVar1 = *(int **)((int)this + param_1 * 4 + 0xa8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x15c))();
    }
    piVar1 = *(int **)((int)this + 0x128);
    if (-1 < *(int *)((int)this + param_1 * 4 + 0xe8)) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x15c))();
      }
      piVar1 = *(int **)((int)this + param_1 * 4 + 200);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x9c))();
      }
      piVar1 = *(int **)((int)this + param_1 * 4 + 200);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xfc))();
      }
      piVar1 = *(int **)((int)this + param_1 * 4 + 200);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x108))();
      }
      goto LAB_00409d6c;
    }
    if (piVar1 != (int *)0x0) {
      pcStack_18 = s_Popup_004c13f0;
      uStack_1c = 0x409d60;
      (**(code **)(*piVar1 + 0x158))();
    }
  }
  (**(code **)(*(int *)this + 0x144))();
LAB_00409d6c:
  iVar2 = *(int *)((int)this + param_1 * 4 + 0xe8);
  if ((-1 < iVar2) && (*(int **)((int)this + 0x134) != (int *)0x0)) {
    pcStack_18 = (&PTR_s_Apple_004c0eb8)[iVar2];
    uStack_1c = 0x409d96;
    (**(code **)(**(int **)((int)this + 0x134) + 0x158))();
    return;
  }
  if (*(int *)((int)this + 300) != 0) {
    *(undefined4 *)(*(int *)((int)this + 300) + 0xbc) = *(undefined4 *)((int)this + 4);
  }
  if (*(int *)((int)this + 300) != 0) {
    *(undefined4 *)(*(int *)((int)this + 300) + 200) = uVar3;
  }
  return;
}

