/* Tibere.exe 0048ff50 FUN_0048ff50 | reconstructed */

void __thiscall FUN_0048ff50(void *this,int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10 [3];
  int local_4;
  
  iVar1 = *(int *)(param_4 + 8);
  local_1c = param_3[1];
  if (param_3[1] <= iVar1) {
    local_1c = iVar1;
  }
  iVar2 = *(int *)(param_4 + 4);
  local_20 = *param_3;
  if (*param_3 <= iVar2) {
    local_20 = iVar2;
  }
  local_14 = iVar1 + *(int *)(param_4 + 0x10);
  if (param_3[3] < local_14) {
    local_14 = param_3[3];
  }
  iVar3 = *(int *)(param_4 + 0xc) + iVar2;
  local_18 = param_3[2];
  if (iVar3 <= param_3[2]) {
    local_18 = iVar3;
  }
  if ((local_1c < local_14) && (local_20 < local_18)) {
    local_4 = *(int *)((int)this + 0x2c);
    local_10[1] = 0;
    local_10[0] = 0;
    local_10[2] = *(int *)((int)this + 0x28);
    FUN_0048a3de(param_1,&local_20,param_2,*(int *)((int)this + 0x54),local_10,local_10[2],
                 (local_20 - iVar2) % local_10[2],(local_1c - iVar1) % local_4,0,0xcc0020);
  }
  return;
}

