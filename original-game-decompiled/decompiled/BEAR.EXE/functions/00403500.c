/* BEAR.EXE 00403500 FUN_00403500 | reconstructed */

undefined4 __thiscall FUN_00403500(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[5];
  uVar2 = (**(code **)(*param_1 + 0x1c))(DAT_004d1bfc);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_00403050(this,piVar1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_1[4] == 1) {
    iVar4 = *(int *)((int)this + 0xf4) * 0xc;
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(*(int *)((int)this + 0xb4) + 8 + iVar4);
    FUN_00472920(DAT_004cfa48,(int *)((int)this + 0x10),
                 *(int *)(*(int *)((int)this + 0xb4) + 4 + iVar4));
    uVar2 = (**(code **)(**(int **)((int)this + 8) + 0x184))();
  }
  return uVar2 & 0xffffff00;
}

