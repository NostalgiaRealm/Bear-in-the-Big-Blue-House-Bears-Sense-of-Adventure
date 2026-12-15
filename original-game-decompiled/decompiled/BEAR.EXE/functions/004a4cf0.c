/* BEAR.EXE 004a4cf0 FUN_004a4cf0 | reconstructed */

int __cdecl
FUN_004a4cf0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  int local_24 [2];
  int local_1c;
  int local_14;
  uint local_10;
  int local_8;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    return -1;
  }
  iVar4 = *(int *)(&DAT_004cf20c + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar4 = iVar4 + 1;
  }
  FUN_004a3890();
  local_1c = param_4;
  local_14 = param_2 + -1;
  iVar1 = param_6 + (param_5 +
                    (param_4 + ((param_1 + -0x76d >> 2) + uVar3 * 0x16d + iVar4) * 0x18) * 0x3c) *
                    0x3c + 0x7c558180 + DAT_004ccef8;
  if (param_7 != 1) {
    if (param_7 != -1) {
      return iVar1;
    }
    if (DAT_004ccefc == 0) {
      return iVar1;
    }
    local_10 = uVar3;
    local_8 = iVar4;
    bVar2 = FUN_004a3b60(local_24);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return iVar1;
    }
  }
  return iVar1 + DAT_004ccf00;
}

