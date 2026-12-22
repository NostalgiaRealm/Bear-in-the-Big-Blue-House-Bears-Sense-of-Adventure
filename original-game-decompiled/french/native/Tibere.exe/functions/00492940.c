/* Tibere.exe 00492940 FUN_00492940 | reconstructed */

uint __thiscall FUN_00492940(void *this,byte *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x18) + -1;
  if (-1 < iVar2) {
    iVar3 = iVar2 * 0x14;
    do {
      bVar1 = FUN_00476aa0((void *)(*(int *)((int)this + 0x20) + iVar3),param_1);
      in_EAX = CONCAT31(extraout_var,bVar1);
      if (bVar1) {
        *param_2 = *(int *)(*(int *)((int)this + 0x20) + 0xc + iVar2 * 0x14) + -1;
        iVar2 = *(int *)(*(int *)((int)this + 0x20) + 0x10 + iVar2 * 0x14) + -1;
        *param_3 = iVar2;
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -0x14;
    } while (-1 < iVar2);
  }
  return in_EAX & 0xffffff00;
}

