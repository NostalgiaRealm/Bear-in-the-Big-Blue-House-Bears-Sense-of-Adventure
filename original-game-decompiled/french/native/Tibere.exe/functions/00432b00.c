/* Tibere.exe 00432b00 FUN_00432b00 | reconstructed */

undefined4 __thiscall FUN_00432b00(void *this,char param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  undefined3 uVar3;
  undefined4 uVar2;
  undefined3 extraout_var;
  int iVar4;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  iVar4 = (int)param_1;
  if (*(char *)((int)this + 0x93) == '\0') {
    piVar1 = *(int **)((int)this + iVar4 * 4 + 0xe5c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa0))();
      uVar3 = extraout_var;
    }
  }
  else {
    piVar1 = *(int **)((int)this + iVar4 * 4 + 0xe5c);
    uVar3 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar4 + 0x28,0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return CONCAT31(uVar3,1);
}

