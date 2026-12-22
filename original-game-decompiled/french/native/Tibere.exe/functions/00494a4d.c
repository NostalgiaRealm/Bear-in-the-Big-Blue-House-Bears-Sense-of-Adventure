/* Tibere.exe 00494a4d FUN_00494a4d | reconstructed */

undefined4 __thiscall FUN_00494a4d(void *this,int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar2 = FUN_00494a21(param_1,7,0x7f);
  iVar5 = uVar2 * 3 + 0xd1d;
  puVar4 = (undefined4 *)((int)this + iVar5 * 4);
  bVar6 = *(int *)((int)this + iVar5 * 4) != *(int *)((int)this + 4);
  if (bVar6) {
    local_8 = *(int *)(**(int **)((int)this + 0x3060) + 4);
    if (local_8 < 1) {
      local_8 = 0;
    }
  }
  else {
    uVar3 = puVar4[1];
    if (uVar3 < 8) {
      param_1[1] = (uint)param_1[1] >> ((byte)uVar3 & 0x1f);
      param_1[2] = param_1[2] - uVar3;
      return puVar4[2];
    }
    param_1[1] = (uint)param_1[1] >> 7;
    param_1[2] = param_1[2] + -7;
    local_8 = puVar4[2];
  }
  local_c = 0;
  do {
    local_8 = *(int *)(local_8 + 0x14);
    uVar3 = FUN_00494b65(param_1);
    if (uVar3 != 0) {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = local_c + 1;
    if (local_c == 7) {
      local_10 = local_8;
    }
  } while (*(int *)(local_8 + 0x14) != 0);
  if (bVar6) {
    if (local_c < 8) {
      iVar5 = 1 << ((byte)local_c & 0x1f);
      uVar2 = 0xffffffffU >> (0x20 - (byte)local_c & 0x1f) & uVar2;
      puVar4 = (undefined4 *)((int)this + uVar2 * 0xc + 0x347c);
      do {
        uVar2 = uVar2 + iVar5;
        puVar4[-2] = *(undefined4 *)((int)this + 4);
        puVar4[-1] = local_c;
        *puVar4 = *(undefined4 *)(local_8 + 8);
        puVar4 = puVar4 + iVar5 * 3;
      } while (uVar2 < 0x80);
    }
    else {
      uVar1 = *(undefined4 *)((int)this + 4);
      puVar4[1] = local_c;
      *puVar4 = uVar1;
      puVar4[2] = local_10;
    }
  }
  return *(undefined4 *)(local_8 + 8);
}

