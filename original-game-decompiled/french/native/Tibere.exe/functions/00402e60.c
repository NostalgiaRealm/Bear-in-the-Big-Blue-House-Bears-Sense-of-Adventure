/* Tibere.exe 00402e60 FUN_00402e60 | reconstructed */

undefined4 __thiscall FUN_00402e60(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[5];
  uVar2 = (**(code **)(*param_1 + 0x1c))(DAT_004ccc70);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_004029b0(this,piVar1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_1[4] == 1) {
    iVar4 = *(int *)((int)this + 0xf4) * 0xc;
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(*(int *)((int)this + 0xb4) + 8 + iVar4);
    FUN_0046daa0(DAT_004caacc,(int *)((int)this + 0x10),
                 *(int *)(*(int *)((int)this + 0xb4) + 4 + iVar4));
    uVar2 = (**(code **)(**(int **)((int)this + 8) + 0x184))();
  }
  return uVar2 & 0xffffff00;
}

