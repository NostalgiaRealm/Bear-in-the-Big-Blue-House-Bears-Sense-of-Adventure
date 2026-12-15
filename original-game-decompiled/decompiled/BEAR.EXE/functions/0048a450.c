/* BEAR.EXE 0048a450 FUN_0048a450 | reconstructed */

undefined4 __thiscall FUN_0048a450(void *this,int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = param_1;
  iVar1 = *param_1;
  iVar4 = (**(code **)(iVar1 + 0x38))();
  if (iVar4 == 2) {
    uVar5 = (**(code **)(**(int **)((int)this + 8) + 0x20))();
    pcVar2 = *(code **)(iVar1 + 0xe8);
    (*pcVar2)(0x20);
    (*pcVar2)(uVar5);
    uVar5 = (**(code **)(**(int **)((int)this + 8) + 0x28))(piVar3);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  pcVar2 = *(code **)(iVar1 + 0x124);
  (*pcVar2)(&param_1);
  uVar5 = (*pcVar2)(&stack0xfffffff8);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

