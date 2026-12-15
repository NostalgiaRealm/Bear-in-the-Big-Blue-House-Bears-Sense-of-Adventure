/* BEAR.EXE 004997a3 FUN_004997a3 | reconstructed */

void __thiscall FUN_004997a3(void *this,void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar3 = *(int *)((int)this + param_2 * 4 + 0x306c);
  iVar5 = 0;
  iVar1 = *(int *)(iVar3 + 0x10);
  while (iVar2 = iVar1, iVar2 != 0) {
    uVar4 = (uint)(*(int *)(iVar2 + 0x14) != iVar3) | uVar4 * 2;
    iVar5 = iVar5 + 1;
    iVar3 = iVar2;
    iVar1 = *(int *)(iVar2 + 0x10);
  }
  FUN_00499762(param_1,uVar4,iVar5);
  return;
}

