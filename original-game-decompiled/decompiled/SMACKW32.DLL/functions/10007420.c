/* SMACKW32.DLL 10007420 FUN_10007420 | reconstructed */

longlong __fastcall
FUN_10007420(undefined4 param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_14;
  int local_10;
  
  if (*(int *)(param_3 + 0x408) == 3) {
    *(undefined4 *)(param_3 + 0x408) = 0;
    return (ulonglong)param_2 << 0x20;
  }
  if (*(int *)(param_3 + 0x408) == 1) {
    uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),param_2,*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
    if ((char)uVar10 == '\0') {
      *(undefined4 *)(param_3 + 0x408) = 0;
      if (*(int *)(param_3 + 0x68) == 0) {
        return (ulonglong)uVar9 << 0x20;
      }
      *param_5 = 0;
      param_5[1] = 0;
      param_5[2] = 0;
      param_5[3] = 0;
      return CONCAT44(uVar9,1);
    }
    *(undefined4 *)(param_3 + 0x408) = 2;
  }
  uVar6 = *(uint *)(param_3 + 0x40c);
  local_10 = *(int *)(param_3 + 0x410);
  iVar2 = *(int *)(param_3 + 0x414);
  iVar8 = local_10 + *(int *)(param_3 + 0x418);
  uVar9 = iVar2 + uVar6;
  if (param_4 == 1) {
    uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),iVar2,*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    cVar1 = (char)uVar10;
    while (cVar1 != '\0') {
      uVar5 = *(uint *)(param_3 + 0x40c);
      if (uVar5 < uVar6) {
        uVar6 = uVar5;
      }
      uVar5 = uVar5 + *(int *)(param_3 + 0x414);
      if (uVar9 < uVar5) {
        uVar9 = uVar5;
      }
      iVar8 = *(int *)(param_3 + 0x418) + *(int *)(param_3 + 0x410);
      uVar10 = FUN_10012760(param_3 + 0x40c,uVar7,*(int *)(param_3 + 0x3bc),
                            (uint *)(param_3 + 0x40c));
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      cVar1 = (char)uVar10;
    }
  }
  else {
    uVar5 = (uint)(*(int *)(param_3 + 0x418) * iVar2 * 5) >> 2;
    uVar10 = FUN_10012760(uVar5,*(undefined4 *)(param_3 + 0x3bc),*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    cVar1 = (char)uVar10;
    while (cVar1 != '\0') {
      uVar5 = uVar5 + ((uint)(*(int *)(param_3 + 0x418) * *(int *)(param_3 + 0x414) * 5) >> 2);
      local_14 = *(uint *)(param_3 + 0x40c);
      uVar4 = uVar6;
      if (local_14 <= uVar6) {
        uVar4 = local_14;
      }
      local_14 = local_14 + *(int *)(param_3 + 0x414);
      if (local_14 < uVar9) {
        local_14 = uVar9;
      }
      iVar2 = *(int *)(param_3 + 0x418) + *(int *)(param_3 + 0x410);
      uVar3 = (local_14 - uVar4) * (iVar2 - local_10);
      if (uVar5 <= uVar3 && uVar3 - uVar5 != 0) goto LAB_10007603;
      uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),uVar5,*(undefined4 *)(param_3 + 0x3bc),
                            (uint *)(param_3 + 0x40c));
      uVar6 = uVar4;
      iVar8 = iVar2;
      uVar9 = local_14;
      cVar1 = (char)uVar10;
    }
  }
  *(undefined4 *)(param_3 + 0x408) = 3;
LAB_10007603:
  if ((*(uint *)(param_3 + 0x390) & 0x300000) != 0) {
    iVar8 = iVar8 * 2;
    local_10 = local_10 * 2;
  }
  uVar9 = uVar9 - uVar6;
  uVar5 = uVar6 + *(uint *)(param_3 + 0x394);
  if (((uVar5 & 7) != 0) && (uVar4 = uVar5 & 0xfffffff8, *(uint *)(param_3 + 0x394) < uVar4)) {
    uVar9 = (uVar9 - uVar4) + uVar5;
    uVar6 = (uVar6 - uVar5) + uVar4;
    uVar5 = uVar4;
  }
  if (((uVar9 & 7) != 0) && (uVar4 = uVar9 + 7 & 0xfffffff8, uVar4 < *(int *)(param_3 + 4) - uVar6))
  {
    uVar9 = uVar4;
  }
  *param_5 = uVar5;
  iVar2 = *(int *)(param_3 + 0x398);
  param_5[2] = uVar5 + uVar9;
  param_5[1] = iVar2 + local_10;
  param_5[3] = *(int *)(param_3 + 0x398) + iVar8;
  return CONCAT44(local_10,1);
}

