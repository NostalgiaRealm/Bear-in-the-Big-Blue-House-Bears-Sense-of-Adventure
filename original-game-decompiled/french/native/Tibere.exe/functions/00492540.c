/* Tibere.exe 00492540 FUN_00492540 | reconstructed */

void __thiscall FUN_00492540(void *this,int *param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined **local_2c;
  uint local_28;
  uint local_24;
  ushort *local_20;
  undefined **local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004aa4e0;
  local_c = ExceptionList;
  if (param_3 != param_4) {
    iVar13 = param_3 * 0x18;
    iVar14 = param_4 * 0x18;
    uVar1 = *(uint *)(*(int *)((int)this + 0x10) + 0xc + iVar13);
    uVar2 = *(uint *)(iVar14 + 0xc + *(int *)((int)this + 0x10));
    local_1c = &PTR_FUN_004b4860;
    local_14 = 0;
    local_18 = 0;
    local_10 = (void *)0x0;
    local_2c = &PTR_FUN_004b4860;
    local_24 = 0;
    local_28 = 0;
    local_20 = (ushort *)0x0;
    local_4 = 1;
    ExceptionList = &local_c;
    uVar8 = local_18;
    if ((uVar1 != 0) && (ExceptionList = &local_c, uVar8 = uVar1, 0 < (int)uVar1)) {
      ExceptionList = &local_c;
      FUN_0046f2c0(&local_1c,uVar1);
      uVar8 = local_18;
    }
    local_18 = uVar8;
    puVar7 = local_20;
    uVar8 = local_28;
    if ((uVar2 != 0) && (uVar8 = local_28 + uVar2, (int)local_24 < (int)uVar8)) {
      if (local_24 == 0) {
        FUN_0046f2c0(&local_2c,uVar2);
        uVar8 = local_28;
      }
      else {
        local_24 = local_24 * 2;
        if ((int)local_24 < (int)uVar8) {
          local_24 = uVar8;
        }
        local_20 = FUN_0046f980(local_24,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
        if ((0 < (int)local_28) && (iVar10 = 0, 0 < (int)local_28)) {
          do {
            *(undefined1 *)((int)local_20 + iVar10) = *(undefined1 *)(iVar10 + (int)puVar7);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)local_28);
        }
        local_28 = local_28 + uVar2;
        uVar8 = local_28;
        if (puVar7 != (ushort *)0x0) {
          FUN_00470210(puVar7,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          uVar8 = local_28;
        }
      }
    }
    local_28 = uVar8;
    iVar10 = uVar1 - 1;
    for (iVar5 = iVar10; -1 < iVar5; iVar5 = iVar5 + -1) {
      *(undefined1 *)((int)local_10 + iVar5) = 0;
    }
    iVar5 = uVar2 - 1;
    for (iVar6 = iVar5; -1 < iVar6; iVar6 = iVar6 + -1) {
      *(undefined1 *)((int)local_20 + iVar6) = 0;
    }
    *param_2 = uVar1 + uVar2;
    if (uVar1 + uVar2 == 0) {
      local_4 = (uint)local_4._1_3_ << 8;
      local_2c = &PTR_FUN_004b4860;
      FUN_00404b40((int)&local_2c);
      local_4 = 0xffffffff;
      local_1c = &PTR_FUN_004b4860;
      FUN_00404b40((int)&local_1c);
    }
    else {
      if (-1 < iVar10) {
        iVar11 = iVar10 * 0x18;
        iVar6 = iVar10;
        do {
          if (-1 < iVar5) {
            iVar12 = iVar11 + *(int *)(*(int *)((int)this + 0x10) + 0x14 + iVar13);
            piVar15 = (int *)(*(int *)(iVar14 + 0x14 + *(int *)((int)this + 0x10)) + 0xc +
                             iVar5 * 0x18);
            iVar9 = iVar5;
            do {
              if ((((*(short *)(iVar12 + 2) == *(short *)((int)piVar15 + -10)) &&
                   (*(int *)(iVar12 + 8) == piVar15[-1])) && (*(int *)(iVar12 + 0xc) == *piVar15))
                 && ((*(int *)(iVar12 + 0x14) == piVar15[2] &&
                     (*(int *)(iVar12 + 0x10) == piVar15[1])))) {
                if (*(char *)((int)local_10 + iVar6) == '\0') {
                  *param_2 = *param_2 + -1;
                }
                if (*(char *)(iVar9 + (int)local_20) == '\0') {
                  *param_2 = *param_2 + -1;
                }
                *(undefined1 *)((int)local_10 + iVar6) = 1;
                *(undefined1 *)((int)local_20 + iVar9) = 1;
                break;
              }
              iVar9 = iVar9 + -1;
              piVar15 = piVar15 + -6;
            } while (-1 < iVar9);
          }
          iVar6 = iVar6 + -1;
          iVar11 = iVar11 + -0x18;
        } while (-1 < iVar6);
      }
      if (*param_2 == 0) {
        local_4 = (uint)local_4._1_3_ << 8;
        local_2c = &PTR_FUN_004b4860;
        FUN_00404b40((int)&local_2c);
      }
      else {
        puVar7 = FUN_0046f980(*param_2 << 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
        piVar15 = (int *)0x0;
        *param_1 = (int)puVar7;
        param_2 = (int *)0x0;
        if (-1 < iVar10) {
          iVar11 = 0;
          iVar6 = iVar10 * 0x18;
          do {
            if (*(char *)((int)local_10 + iVar10) == '\0') {
              piVar15 = (int *)(iVar11 + *param_1);
              iVar9 = *(int *)(iVar13 + 0x14 + *(int *)((int)this + 0x10));
              iVar12 = *(int *)(iVar9 + 8 + iVar6);
              iVar3 = *(int *)(iVar9 + 0xc + iVar6);
              iVar9 = iVar9 + 4 + iVar6;
              iVar4 = *(int *)(iVar9 + 0xc);
              iVar9 = *(int *)(iVar9 + 0x10);
              *piVar15 = iVar12;
              piVar15[1] = iVar3;
              piVar15[2] = iVar4 + iVar12;
              piVar15[3] = iVar9 + iVar3;
              piVar15 = (int *)((int)param_2 + 1);
              iVar11 = iVar11 + 0x10;
              param_2 = piVar15;
            }
            iVar10 = iVar10 + -1;
            iVar6 = iVar6 + -0x18;
          } while (-1 < iVar10);
        }
        if (-1 < iVar5) {
          iVar10 = (int)piVar15 << 4;
          iVar13 = iVar5 * 0x18;
          do {
            if (*(char *)((int)local_20 + iVar5) == '\0') {
              piVar15 = (int *)(*param_1 + iVar10);
              iVar6 = *(int *)(iVar14 + 0x14 + *(int *)((int)this + 0x10));
              iVar11 = *(int *)(iVar6 + 8 + iVar13);
              iVar9 = *(int *)(iVar6 + 0x10 + iVar13);
              iVar12 = *(int *)(iVar6 + 0xc + iVar13);
              iVar6 = *(int *)(iVar6 + iVar13 + 0x14);
              *piVar15 = iVar11;
              iVar10 = iVar10 + 0x10;
              piVar15[1] = iVar12;
              piVar15[2] = iVar9 + iVar11;
              piVar15[3] = iVar6 + iVar12;
            }
            iVar5 = iVar5 + -1;
            iVar13 = iVar13 + -0x18;
          } while (-1 < iVar5);
        }
        local_2c = &PTR_FUN_004b4860;
        if (local_20 != (ushort *)0x0) {
          FUN_00470210(local_20,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          local_20 = (ushort *)0x0;
        }
        local_24 = 0;
        local_28 = 0;
      }
      if (local_10 != (void *)0x0) {
        local_1c = &PTR_FUN_004b4860;
        FUN_00470210(local_10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  ExceptionList = local_c;
  return;
}

