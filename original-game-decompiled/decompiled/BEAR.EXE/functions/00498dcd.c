/* BEAR.EXE 00498dcd FUN_00498dcd | reconstructed */

void __fastcall FUN_00498dcd(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *local_c;
  int *local_8;
  
  if (param_1[6] == 0) {
    iVar3 = param_3 * 0x10 + param_1[5];
    if (0x138a < iVar3) {
      iVar3 = iVar3 + -0x138b;
    }
    iVar1 = *(int *)(param_1[10] + iVar3 * 4);
    uVar2 = param_1[5] << 8 | param_3;
    local_8 = (int *)(param_1[10] + iVar3 * 4);
    if (iVar1 == 0) {
LAB_00498e81:
      FUN_00498d5a(param_1,param_2,param_1[5]);
      if (param_1[9] < 0x1000) {
        *(int *)(param_1[10] + iVar3 * 4) = param_1[9];
        param_1[9] = param_1[9] + 1;
        *(uint *)(param_1[0xb] + iVar3 * 4) = uVar2;
      }
      else {
        FUN_00498ec6(param_1,param_2);
      }
    }
    else {
      local_c = (uint *)(param_1[0xb] + iVar3 * 4);
      if (*(uint *)(param_1[0xb] + iVar3 * 4) == uVar2) {
        param_1[5] = iVar1;
        return;
      }
      if (iVar3 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0x138b - iVar3;
      }
      do {
        iVar3 = iVar3 - iVar1;
        local_8 = local_8 + -iVar1;
        local_c = local_c + -iVar1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 0x138b;
          local_8 = local_8 + 0x138b;
          local_c = local_c + 0x138b;
        }
        if (*local_8 == 0) goto LAB_00498e81;
      } while (*local_c != uVar2);
      param_3 = *(uint *)(param_1[10] + iVar3 * 4);
    }
    param_1[5] = param_3;
  }
  else {
    param_1[6] = 0;
    param_1[5] = param_3;
  }
  return;
}

