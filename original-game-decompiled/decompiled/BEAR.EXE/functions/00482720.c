/* BEAR.EXE 00482720 FUN_00482720 | reconstructed */

uint __thiscall
FUN_00482720(void *this,int *param_1,undefined1 *param_2,char *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined3 uVar5;
  
  *param_2 = 0;
  *param_3 = '\0';
  if (*(int *)(*(int *)((int)this + 0x8c) + *param_4 * 4) <= *param_1) {
    uVar2 = *param_4 + 1;
    *param_4 = uVar2;
    if (*(int *)((int)this + 0x84) <= (int)uVar2) {
      return uVar2 & 0xffffff00;
    }
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x8c) + *param_4 * 4);
  if (*param_5 < *(int *)((int)this + 0x98)) {
    do {
      if (*param_1 < *(int *)(*(int *)((int)this + 0xa0) + 4 + *param_5 * 0xc)) break;
      iVar3 = *param_5 + 1;
      *param_5 = iVar3;
    } while (iVar3 < *(int *)((int)this + 0x98));
  }
  iVar3 = *param_5;
  iVar4 = *(int *)((int)this + 0x98);
  if (iVar3 < iVar4) {
    iVar4 = *(int *)(*(int *)((int)this + 0xa0) + iVar3 * 0xc);
    iVar3 = *(int *)(*(int *)((int)this + 0xa0) + iVar3 * 0xc + 4);
    if (iVar4 <= iVar1) {
      if (*param_1 < iVar4) {
        *param_1 = iVar4;
        *param_3 = '\0';
        iVar3 = *param_1;
        *param_2 = iVar1 == iVar3;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      if (((iVar4 < iVar1) && (iVar3 <= iVar1)) && (*param_1 < iVar3)) {
        *param_1 = iVar3;
        *param_3 = '\x01';
      }
    }
  }
  uVar5 = (undefined3)((uint)iVar4 >> 8);
  if (*param_3 == '\0') {
    *param_1 = iVar1;
    *param_2 = 1;
  }
  else if (iVar1 == *param_1) {
    *param_2 = 1;
    return CONCAT31(uVar5,1);
  }
  return CONCAT31(uVar5,1);
}

