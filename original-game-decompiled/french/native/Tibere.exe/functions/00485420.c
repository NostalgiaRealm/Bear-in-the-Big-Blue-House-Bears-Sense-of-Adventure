/* Tibere.exe 00485420 FUN_00485420 | reconstructed */

undefined4 __thiscall FUN_00485420(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x38))();
  if (iVar2 == 2) {
    uVar3 = (**(code **)(**(int **)((int)this + 8) + 0x20))();
    (**(code **)(*piVar1 + 0xe8))(0x20);
    (**(code **)(*piVar1 + 0xe8))(uVar3);
    uVar3 = (**(code **)(**(int **)((int)this + 8) + 0x28))(piVar1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  (**(code **)(*piVar1 + 0x124))(&param_1);
  uVar3 = (**(code **)(*piVar1 + 0x124))(&stack0xfffffff8);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

