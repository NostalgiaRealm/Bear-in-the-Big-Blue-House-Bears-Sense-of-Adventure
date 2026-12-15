/* BEAR.EXE 00482820 FUN_00482820 | reconstructed */

undefined4 __thiscall FUN_00482820(void *this,int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x5c);
  iVar1 = *(int *)((int)this + 0x60);
  if ((((param_1 < iVar4) || (param_2 < iVar1)) ||
      ((*(int *)((int)this + 100) - iVar4) + iVar4 <= param_1)) ||
     (iVar1 + (*(int *)((int)this + 0x68) - iVar1) <= param_2)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar2) && (iVar4 = 0, 0 < *(int *)((int)this + 0xa8))) {
    piVar3 = (int *)(*(int *)((int)this + 0xb0) + 4);
    while( true ) {
      if (((param_1 < *piVar3) || (param_2 < piVar3[1])) ||
         ((piVar3[2] + *piVar3 <= param_1 || (piVar3[3] + piVar3[1] <= param_2)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) break;
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 6;
      if (*(int *)((int)this + 0xa8) <= iVar4) {
        return 0;
      }
    }
    return *(undefined4 *)(*(int *)((int)this + 0xb0) + 0x14 + iVar4 * 0x18);
  }
  return 0;
}

