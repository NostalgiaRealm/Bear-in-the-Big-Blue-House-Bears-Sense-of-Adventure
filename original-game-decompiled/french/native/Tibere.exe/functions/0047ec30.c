/* Tibere.exe 0047ec30 FUN_0047ec30 | reconstructed */

void __thiscall FUN_0047ec30(void *this,int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = *(int *)((int)this + 0x70) - *(int *)((int)this + 0x68);
  local_18 = *(int *)((int)this + 0x6c) - *(int *)((int)this + 100);
  if (((local_18 != 0) && (local_14 != 0)) && (*(int *)((int)this + 0x40) != 0)) {
    iVar4 = *(int *)(param_4 + 4);
    if (iVar4 < param_3[2]) {
      iVar3 = *(int *)(param_4 + 8);
      if (((iVar3 < param_3[3]) && (iVar1 = *param_3, iVar1 < local_18 + iVar4)) &&
         (iVar2 = param_3[1], iVar2 < iVar3 + local_14)) {
        local_c = iVar2;
        if (iVar2 <= iVar3) {
          local_c = iVar3;
        }
        local_10 = iVar1;
        if (iVar1 <= iVar4) {
          local_10 = iVar4;
        }
        local_1c = (iVar2 - iVar3 < 0) - 1 & iVar2 - iVar3;
        iVar3 = param_3[3] - iVar3;
        local_20 = (iVar1 - iVar4 < 0) - 1 & iVar1 - iVar4;
        if (iVar3 <= local_14) {
          local_14 = iVar3;
        }
        iVar4 = param_3[2] - iVar4;
        if (iVar4 <= local_18) {
          local_18 = iVar4;
        }
        FUN_00485644(param_1,local_10,local_c,param_2,(int *)&local_20,*(int *)((int)this + 0x40));
      }
    }
  }
  return;
}

