/* BEAR.EXE 004852b0 FUN_004852b0 | reconstructed */

void __thiscall FUN_004852b0(void *this,int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_2c;
  uint local_28;
  uint local_24;
  ushort *local_20;
  undefined **local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004afdc0;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  if (param_3 != param_4) {
    iVar15 = param_3 * 0x18;
    iVar10 = param_4 * 0x18;
    uVar2 = *(uint *)(*(int *)((int)this + 0x10) + 0xc + iVar15);
    uVar3 = *(uint *)(iVar10 + 0xc + *(int *)((int)this + 0x10));
    local_1c = &PTR_FUN_004ba830;
    local_14 = 0;
    local_18 = 0;
    local_10 = (void *)0x0;
    local_2c = &PTR_FUN_004ba830;
    local_24 = 0;
    local_28 = 0;
    local_20 = (ushort *)0x0;
    local_4 = 1;
    uVar11 = local_18;
    if ((uVar2 != 0) && (uVar11 = uVar2, 0 < (int)uVar2)) {
      FUN_0046fa10(&local_1c,uVar2);
      uVar11 = local_18;
    }
    local_18 = uVar11;
    puVar9 = local_20;
    uVar11 = local_28;
    if ((uVar3 != 0) && (uVar11 = local_28 + uVar3, (int)local_24 < (int)uVar11)) {
      if (local_24 == 0) {
        FUN_0046fa10(&local_2c,uVar3);
        uVar11 = local_28;
      }
      else {
        local_24 = local_24 * 2;
        if ((int)local_24 < (int)uVar11) {
          local_24 = uVar11;
        }
        local_20 = FUN_00473000(local_24,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        if ((0 < (int)local_28) && (iVar13 = 0, 0 < (int)local_28)) {
          do {
            *(undefined1 *)(iVar13 + (int)local_20) = *(undefined1 *)(iVar13 + (int)puVar9);
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)local_28);
        }
        local_28 = local_28 + uVar3;
        uVar11 = local_28;
        if (puVar9 != (ushort *)0x0) {
          FUN_004738ac(puVar9,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          uVar11 = local_28;
        }
      }
    }
    local_28 = uVar11;
    iVar13 = uVar2 - 1;
    for (iVar7 = iVar13; -1 < iVar7; iVar7 = iVar7 + -1) {
      *(undefined1 *)((int)local_10 + iVar7) = 0;
    }
    iVar7 = uVar3 - 1;
    for (iVar8 = iVar7; -1 < iVar8; iVar8 = iVar8 + -1) {
      *(undefined1 *)((int)local_20 + iVar8) = 0;
    }
    *param_2 = uVar3 + uVar2;
    if (uVar3 + uVar2 == 0) {
      local_4 = (uint)local_4._1_3_ << 8;
      local_2c = &PTR_FUN_004ba830;
      FUN_00482590((int)&local_2c);
      local_4 = 0xffffffff;
      local_1c = &PTR_FUN_004ba830;
      FUN_00482590((int)&local_1c);
    }
    else {
      if (-1 < iVar13) {
        iVar14 = iVar13 * 0x18;
        iVar8 = iVar13;
        do {
          if (-1 < iVar7) {
            iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x14 + iVar15) + iVar14;
            piVar16 = (int *)(*(int *)(iVar10 + 0x14 + *(int *)((int)this + 0x10)) + 0xc +
                             iVar7 * 0x18);
            iVar12 = iVar7;
            do {
              if (*(short *)(iVar1 + 2) == *(short *)((int)piVar16 + -10)) {
                if ((((*(int *)(iVar1 + 8) == piVar16[-1]) && (*(int *)(iVar1 + 0xc) == *piVar16))
                    && (*(int *)(iVar1 + 0x14) == piVar16[2])) &&
                   (*(int *)(iVar1 + 0x10) == piVar16[1])) {
                  bVar6 = true;
                }
                else {
                  bVar6 = false;
                }
                if (bVar6) {
                  if (*(char *)((int)local_10 + iVar8) == '\0') {
                    *param_2 = *param_2 + -1;
                  }
                  if (*(char *)((int)local_20 + iVar12) == '\0') {
                    *param_2 = *param_2 + -1;
                  }
                  *(undefined1 *)((int)local_10 + iVar8) = 1;
                  *(undefined1 *)((int)local_20 + iVar12) = 1;
                  break;
                }
              }
              iVar12 = iVar12 + -1;
              piVar16 = piVar16 + -6;
            } while (-1 < iVar12);
          }
          iVar8 = iVar8 + -1;
          iVar14 = iVar14 + -0x18;
        } while (-1 < iVar8);
      }
      if (*param_2 == 0) {
        local_4 = (uint)local_4._1_3_ << 8;
        local_2c = &PTR_FUN_004ba830;
        FUN_00482590((int)&local_2c);
      }
      else {
        puVar9 = FUN_00473000(*param_2 << 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        *param_1 = (int)puVar9;
        param_2 = (int *)0x0;
        if (-1 < iVar13) {
          iVar14 = 0;
          iVar8 = iVar13 * 0x18;
          do {
            if (*(char *)((int)local_10 + iVar13) == '\0') {
              iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x14 + iVar15);
              iVar12 = *(int *)(iVar1 + 8 + iVar8);
              piVar16 = (int *)(*param_1 + iVar14);
              iVar4 = *(int *)(iVar1 + 0xc + iVar8);
              iVar1 = iVar1 + 4 + iVar8;
              iVar5 = *(int *)(iVar1 + 0xc);
              iVar1 = *(int *)(iVar1 + 0x10);
              *piVar16 = iVar12;
              piVar16[1] = iVar4;
              piVar16[2] = iVar5 + iVar12;
              param_2 = (int *)((int)param_2 + 1);
              iVar14 = iVar14 + 0x10;
              piVar16[3] = iVar1 + iVar4;
            }
            iVar13 = iVar13 + -1;
            iVar8 = iVar8 + -0x18;
          } while (-1 < iVar13);
        }
        if (-1 < iVar7) {
          iVar13 = (int)param_2 << 4;
          iVar15 = iVar7 * 0x18;
          do {
            if (*(char *)((int)local_20 + iVar7) == '\0') {
              piVar16 = (int *)(*param_1 + iVar13);
              iVar8 = *(int *)(*(int *)((int)this + 0x10) + 0x14 + iVar10);
              iVar14 = *(int *)(iVar8 + 0x10 + iVar15);
              iVar1 = *(int *)(iVar8 + 0xc + iVar15);
              iVar8 = iVar8 + 4 + iVar15;
              iVar12 = *(int *)(iVar8 + 4);
              iVar8 = *(int *)(iVar8 + 0x10);
              *piVar16 = iVar12;
              iVar13 = iVar13 + 0x10;
              piVar16[1] = iVar1;
              piVar16[2] = iVar14 + iVar12;
              piVar16[3] = iVar8 + iVar1;
            }
            iVar7 = iVar7 + -1;
            iVar15 = iVar15 + -0x18;
          } while (-1 < iVar7);
        }
        local_2c = &PTR_FUN_004ba830;
        if (local_20 != (ushort *)0x0) {
          FUN_004738ac(local_20,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          local_20 = (ushort *)0x0;
        }
        local_24 = 0;
        local_28 = 0;
      }
      if (local_10 != (void *)0x0) {
        local_1c = &PTR_FUN_004ba830;
        FUN_004738ac(local_10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

