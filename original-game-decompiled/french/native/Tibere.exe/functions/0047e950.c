/* Tibere.exe 0047e950 FUN_0047e950 | reconstructed */

uint __thiscall
FUN_0047e950(void *this,int *param_1,undefined1 *param_2,char *param_3,uint *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined3 uVar6;
  
  *param_2 = 0;
  *param_3 = '\0';
  if (*(int *)(*(int *)((int)this + 0x94) + *param_4 * 4) <= *param_1) {
    uVar4 = *param_4 + 1;
    *param_4 = uVar4;
    if (*(int *)((int)this + 0x8c) <= (int)uVar4) {
      return uVar4 & 0xffffff00;
    }
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x94) + *param_4 * 4);
  if (*param_5 < *(int *)((int)this + 0xa0)) {
    do {
      if (*param_1 < *(int *)(*(int *)((int)this + 0xa8) + 4 + *param_5 * 0xc)) break;
      iVar5 = *param_5 + 1;
      *param_5 = iVar5;
    } while (iVar5 < *(int *)((int)this + 0xa0));
  }
  iVar5 = *(int *)((int)this + 0xa0);
  if (*param_5 < iVar5) {
    piVar1 = (int *)(*(int *)((int)this + 0xa8) + *param_5 * 0xc);
    iVar5 = *piVar1;
    iVar3 = piVar1[1];
    if (iVar5 <= iVar2) {
      if (*param_1 < iVar5) {
        *param_1 = iVar5;
        *param_3 = '\0';
        iVar5 = *param_1;
        *param_2 = iVar2 == iVar5;
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
      if (((iVar5 < iVar2) && (iVar3 <= iVar2)) && (*param_1 < iVar3)) {
        *param_1 = iVar3;
        *param_3 = '\x01';
      }
    }
  }
  uVar6 = (undefined3)((uint)iVar5 >> 8);
  if (*param_3 == '\0') {
    *param_1 = iVar2;
    *param_2 = 1;
  }
  else if (iVar2 == *param_1) {
    *param_2 = 1;
    return CONCAT31(uVar6,1);
  }
  return CONCAT31(uVar6,1);
}

