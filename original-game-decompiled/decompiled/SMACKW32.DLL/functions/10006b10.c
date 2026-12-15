/* SMACKW32.DLL 10006b10 _SmackToBuffer@28 | reconstructed */

void _SmackToBuffer_28(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                      uint param_7)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *_Src;
  undefined8 uVar10;
  int local_18;
  uint local_14;
  int local_10;
  char *local_4;
  
                    /* 0x6b10  52  _SmackToBuffer@28 */
  _Src = (undefined4 *)0x0;
  local_4 = (char *)0x0;
  if (param_1 == 0) {
    return;
  }
  if (param_6 == 0) {
    if (*(int *)(param_1 + 0x3bc) == 0) {
      return;
    }
    radfree(*(int *)(param_1 + 0x3bc));
    *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) - *(int *)(param_1 + 0x3c0);
    *(undefined4 *)(param_1 + 0x3bc) = 0;
    return;
  }
  local_14 = *(uint *)(param_1 + 8);
  local_18 = param_4;
  local_10 = 3;
  if ((*(uint *)(param_1 + 0x390) & 0x100000) == 0) {
    if ((*(uint *)(param_1 + 0x390) & 0x200000) != 0) {
      local_10 = 7;
      local_14 = local_14 >> 1;
    }
  }
  else {
    local_14 = local_14 >> 1;
    local_18 = param_4 * 2;
  }
  uVar5 = param_7 & 0xc0000000;
  iVar7 = 2 - (uint)(uVar5 == 0);
  uVar10 = FUN_10012740(iVar7,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4),local_14);
  uVar2 = ((int)uVar10 + 0x23U & 0xfffffffc) + ((uVar5 == 0) - 1 & 0x200);
  pcVar3 = *(char **)(param_1 + 0x3bc);
  if (pcVar3 == (char *)0x0) {
LAB_10006c31:
    *(uint *)(param_1 + 0x3c0) = uVar2;
    puVar6 = (undefined4 *)FUN_10004c90(param_1,uVar2);
    *(undefined4 **)(param_1 + 0x3bc) = puVar6;
    if (puVar6 == (undefined4 *)0x0) goto LAB_10006dd3;
    for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  else {
    _Src = *(undefined4 **)(param_1 + 0x3c8);
    if ((*pcVar3 != '\x01') || (*(uint *)(param_1 + 0x3c0) < uVar2)) {
      *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) - *(int *)(param_1 + 0x3c0);
      local_4 = pcVar3;
      goto LAB_10006c31;
    }
  }
  piVar1 = (int *)(param_1 + 0x3c8);
  if (uVar5 == 0) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = *(int *)(param_1 + 0x3bc) + uVar2 + -0x200;
  }
  if ((_Src != (undefined4 *)0x0) && (puVar6 = (undefined4 *)*piVar1, puVar6 != (undefined4 *)0x0))
  {
    if (_Src < puVar6) {
      FID_conflict__memcpy(puVar6,_Src,0x200);
    }
    else if (puVar6 < _Src) {
      for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar6 = *_Src;
        _Src = _Src + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  puVar4 = *(undefined1 **)(param_1 + 0x3bc);
  *(int *)(param_1 + 0x398) = param_3;
  *(int *)(param_1 + 0x394) = param_2;
  *puVar4 = 1;
  puVar4[1] = (*(uint *)(param_1 + 0x390) & 0x200000) != 0;
  if (uVar5 == 0) {
    puVar4[2] = 0;
  }
  else {
    puVar4[2] = (char)(param_7 >> 0x18);
  }
  if ((param_7 & 1) != 0) {
    param_3 = (param_5 - param_3) + -1;
  }
  *(int *)(puVar4 + 4) = iVar7 * param_2 + param_4 * param_3 + param_6;
  *(uint *)(puVar4 + 8) = *(uint *)(param_1 + 4) >> 2;
  *(uint *)(puVar4 + 0xc) = local_14 >> 2;
  if ((param_7 & 1) == 0) {
    *(int *)(puVar4 + 0x10) = local_10 * local_18 + iVar7 * -4;
    *(int *)(puVar4 + 0x14) = local_10 * local_18;
    *(int *)(puVar4 + 0x18) = local_18;
    local_10 = local_10 + 1;
    iVar9 = *(int *)(param_1 + 4);
  }
  else {
    *(int *)(puVar4 + 0x10) = -(local_10 * local_18 + iVar7 * 4);
    *(int *)(puVar4 + 0x14) = -(local_10 * local_18);
    *(int *)(puVar4 + 0x18) = -local_18;
    local_10 = -1 - local_10;
    iVar9 = *(int *)(param_1 + 4);
  }
  *(int *)(puVar4 + 0x1c) = local_10 * local_18 - iVar9 * iVar7;
  *(undefined4 *)(puVar4 + 0x24) = *(undefined4 *)(param_1 + 4);
  *(uint *)(puVar4 + 0x28) = local_14;
LAB_10006dd3:
  if (local_4 != (char *)0x0) {
    radfree((int)local_4);
  }
  return;
}

