/* BEAR.EXE 004706d0 FUN_004706d0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004706d0(void *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  LONG LVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  LONG LVar13;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar14;
  longlong lVar15;
  undefined4 in_stack_ffffff10;
  undefined4 uVar16;
  undefined4 in_stack_ffffff1c;
  undefined4 in_stack_ffffff20;
  undefined4 in_stack_ffffff24;
  undefined4 uVar17;
  tagPOINT local_c0;
  undefined **local_b8;
  int local_b4;
  int local_b0;
  undefined1 *local_ac;
  int iStack_a8;
  undefined1 *local_98;
  int local_94 [4];
  undefined **ppuStack_84;
  undefined **ppuStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined **ppuStack_5c;
  byte local_4c [64];
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  uStack_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae771;
  *unaff_FS_OFFSET = &uStack_c;
  uVar14 = FUN_00472af0();
  *(undefined8 *)((int)param_1 + 0x1910) = uVar14;
  FUN_00470f00(param_1);
  FUN_00471160(param_1);
  GetCursorPos(&local_c0);
  LVar5 = local_c0.x;
  if (local_c0.x < 2) {
    LVar5 = 1;
  }
  if (LVar5 < 0x280) {
    if (local_c0.x < 2) {
      local_c0.x = 1;
    }
  }
  else {
    local_c0.x = 0x280;
  }
  LVar5 = local_c0.x;
  LVar13 = local_c0.y;
  if (local_c0.y < 2) {
    LVar13 = 1;
  }
  if (LVar13 < 0x1e0) {
    if (local_c0.y < 2) {
      local_c0.y = 1;
    }
  }
  else {
    local_c0.y = 0x1e0;
  }
  local_b8 = &PTR_FUN_004b1000;
  uVar11 = *(undefined4 *)((int)param_1 + 0x1914);
  uVar17 = *(undefined4 *)((int)param_1 + 0x1910);
  local_98 = &stack0xffffff1c;
  iVar6 = (int)param_1 + 0x1938;
  local_4 = 0;
  uVar16 = 0x4707b2;
  local_b4 = local_c0.x;
  local_b0 = local_c0.y;
  FUN_0040b410(&stack0xffffff1c,iVar6);
  local_ac = &stack0xffffff10;
  local_4._0_1_ = 1;
  FUN_00463050(&stack0xffffff10,local_c0.x,local_c0.y);
  local_4._0_1_ = 0;
  FUN_00470c50(local_94,in_stack_ffffff10,uVar16,iVar6,in_stack_ffffff1c,in_stack_ffffff20,
               in_stack_ffffff24,uVar17,uVar11);
  local_4 = CONCAT31(local_4._1_3_,2);
  iVar6 = FUN_0046ff80(&local_ac);
  local_74 = *(undefined4 *)(iVar6 + 4);
  local_70 = *(undefined4 *)(iVar6 + 8);
  local_68 = *(undefined4 *)(iVar6 + 0x10);
  local_6c = *(undefined4 *)(iVar6 + 0xc);
  FUN_00471fd0(param_1,local_94);
  FUN_00470e40(param_1,*(uint *)((int)param_1 + 0x1910),*(int *)((int)param_1 + 0x1914));
  FUN_0046fe60((int)param_1);
  if (*(void **)((int)param_1 + 0x1838) != (void *)0x0) {
    FUN_00494260(*(void **)((int)param_1 + 0x1838),*(int *)((int)param_1 + 8),
                 *(int *)((int)param_1 + 0xc));
  }
  uVar2 = *(uint *)((int)param_1 + 0x1930);
  if (uVar2 != 0) {
    uVar3 = *(uint *)((int)param_1 + 0x1928);
    if (uVar3 != 0 || *(int *)((int)param_1 + 0x192c) != 0) {
      lVar15 = __allmul(*(uint *)((int)param_1 + 0x1910) - uVar3,
                        (*(int *)((int)param_1 + 0x1914) - *(int *)((int)param_1 + 0x192c)) -
                        (uint)(*(uint *)((int)param_1 + 0x1910) < uVar3),uVar2,(int)uVar2 >> 0x1f);
      if (((int)((ulonglong)lVar15 >> 0x20) == 0) && ((uint)lVar15 < 0x3e9)) goto LAB_00470935;
    }
  }
  FUN_004712c0(param_1,*(undefined4 *)((int)param_1 + 0x1910),*(undefined4 *)((int)param_1 + 0x1914)
              );
  *(int *)((int)param_1 + 0x1934) = *(int *)((int)param_1 + 0x1934) + 1;
  if (*(int *)((int)param_1 + 0x1d60) != 0) {
    local_ac = (undefined1 *)(*(int *)((int)param_1 + 0x1910) - *(int *)((int)param_1 + 0x1928));
    iStack_a8 = (int)local_ac >> 0x1f;
    if (local_ac != (undefined1 *)0x0) {
      FUN_0049de40(local_4c,s_FPS____1f_004cabf4);
      FUN_00481960(*(void **)((int)param_1 + 0x1d60),local_4c,'\0');
    }
  }
  *(undefined4 *)((int)param_1 + 0x1928) = *(undefined4 *)((int)param_1 + 0x1910);
  *(undefined4 *)((int)param_1 + 0x192c) = *(undefined4 *)((int)param_1 + 0x1914);
LAB_00470935:
  if ((*(int *)((int)param_1 + 0x1838) != 0) && (*(char *)((int)param_1 + 0x1f89) == '\0')) {
    local_ac = &stack0xffffff24;
    FUN_004943f0(*(void **)((int)param_1 + 0x1838),&PTR_FUN_004b1000,LVar5,local_b0);
    FUN_004942e0(*(void **)((int)param_1 + 0x1838),*(int *)((int)param_1 + 8),
                 *(int *)((int)param_1 + 0xc));
    puVar1 = (uint *)((int)param_1 + 0x1884);
    FUN_00471270(puVar1);
    if ((*(int *)((int)param_1 + 0x1890) != *(int *)((int)param_1 + 0x1888)) ||
       (*(uint *)((int)param_1 + 0x188c) != *puVar1)) {
      puVar7 = (uint *)(*(int *)((int)param_1 + 0x1f84) * 0x10 + 0x1d64 + (int)param_1);
      *puVar7 = *puVar1;
      puVar7[1] = *(uint *)((int)param_1 + 0x1888);
      puVar7[2] = *(uint *)((int)param_1 + 0x188c);
      puVar7[3] = *(uint *)((int)param_1 + 0x1890);
      *(int *)((int)param_1 + 0x1f84) = *(int *)((int)param_1 + 0x1f84) + 1;
    }
    puVar7 = (uint *)FUN_00494410(*(void **)((int)param_1 + 0x1838),(int *)&local_ac);
    *puVar1 = *puVar7;
    *(uint *)((int)param_1 + 0x1888) = puVar7[1];
    *(uint *)((int)param_1 + 0x188c) = puVar7[2];
    *(uint *)((int)param_1 + 0x1890) = puVar7[3];
    FUN_00471270(puVar1);
    if ((*(int *)((int)param_1 + 0x1890) != *(int *)((int)param_1 + 0x1888)) ||
       (*(uint *)((int)param_1 + 0x188c) != *puVar1)) {
      iVar6 = *(int *)((int)param_1 + 0x1f84) * 0x10;
      *(uint *)(iVar6 + 0x1d64 + (int)param_1) = *puVar1;
      *(undefined4 *)((int)param_1 + iVar6 + 0x1d68) = *(undefined4 *)((int)param_1 + 0x1888);
      *(undefined4 *)((int)param_1 + iVar6 + 0x1d6c) = *(undefined4 *)((int)param_1 + 0x188c);
      *(undefined4 *)((int)param_1 + iVar6 + 0x1d70) = *(undefined4 *)((int)param_1 + 0x1890);
      *(int *)((int)param_1 + 0x1f84) = *(int *)((int)param_1 + 0x1f84) + 1;
    }
  }
  FUN_0046fe80(param_1,'\0');
  *(LONG *)((int)param_1 + 0x193c) = LVar5;
  *(int *)((int)param_1 + 0x1940) = local_b0;
  *(undefined4 *)((int)param_1 + 0x1920) = *(undefined4 *)((int)param_1 + 0x1910);
  *(undefined4 *)((int)param_1 + 0x1924) = *(undefined4 *)((int)param_1 + 0x1914);
  *(undefined4 *)((int)param_1 + 0x1f84) = 0;
  iVar6 = *(int *)((int)param_1 + 0x1f9c);
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    puVar12 = *(undefined4 **)(*(int *)((int)param_1 + 0x1fa4) + iVar6 * 4);
    if (puVar12 != (undefined4 *)0x0) {
      (**(code **)*puVar12)();
    }
    iVar10 = *(int *)((int)param_1 + 0x1f9c);
    if (iVar6 < iVar10) {
      if (iVar10 < 2) {
        if (*(void **)((int)param_1 + 0x1fa4) != (void *)0x0) {
          FUN_004738ac(*(void **)((int)param_1 + 0x1fa4),(uint *)s_D__work_storm_h_sapi_h_004c5310,
                       0x2c2);
          *(undefined4 *)((int)param_1 + 0x1fa4) = 0;
        }
        *(undefined4 *)((int)param_1 + 0x1fa0) = 0;
        *(undefined4 *)((int)param_1 + 0x1f9c) = 0;
      }
      else {
        iVar10 = iVar10 + -1;
        iVar8 = *(int *)((int)param_1 + 0x1fa0) >> 1;
        *(int *)((int)param_1 + 0x1f9c) = iVar10;
        if (iVar10 < iVar8) {
          pvVar4 = *(void **)((int)param_1 + 0x1fa4);
          *(int *)((int)param_1 + 0x1fa0) = iVar8;
          puVar9 = FUN_00473000(iVar8 << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          *(ushort **)((int)param_1 + 0x1fa4) = puVar9;
          if (iVar6 < 0) {
            iVar10 = 0;
            if (0 < *(int *)((int)param_1 + 0x1f9c)) {
              do {
                *(undefined4 *)(*(int *)((int)param_1 + 0x1fa4) + iVar10 * 4) =
                     *(undefined4 *)((int)pvVar4 + iVar10 * 4);
                iVar10 = iVar10 + 1;
              } while (iVar10 < *(int *)((int)param_1 + 0x1f9c));
            }
          }
          else {
            iVar10 = 0;
            if (0 < iVar6) {
              do {
                *(undefined4 *)(*(int *)((int)param_1 + 0x1fa4) + iVar10 * 4) =
                     *(undefined4 *)((int)pvVar4 + iVar10 * 4);
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar6);
            }
            if (iVar6 < *(int *)((int)param_1 + 0x1f9c)) {
              puVar12 = (undefined4 *)((int)pvVar4 + iVar6 * 4 + 4);
              iVar10 = iVar6;
              do {
                uVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                *(undefined4 *)(*(int *)((int)param_1 + 0x1fa4) + iVar10 * 4) = uVar11;
                iVar10 = iVar10 + 1;
              } while (iVar10 < *(int *)((int)param_1 + 0x1f9c));
            }
          }
          if (pvVar4 != (void *)0x0) {
            FUN_004738ac(pvVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          }
        }
        else if ((-1 < iVar6) && (iVar8 = iVar6, iVar6 < iVar10)) {
          do {
            iVar8 = iVar8 + 1;
            *(undefined4 *)(*(int *)((int)param_1 + 0x1fa4) + -4 + iVar8 * 4) =
                 *(undefined4 *)(*(int *)((int)param_1 + 0x1fa4) + iVar8 * 4);
          } while (iVar8 < *(int *)((int)param_1 + 0x1f9c));
        }
      }
    }
  }
  if (*(char *)((int)param_1 + 0x1f8a) != '\0') {
    *(undefined1 *)((int)param_1 + 0x1f8a) = 0;
    FUN_004960e0((int)param_1);
  }
  local_4 = local_4 & 0xffffff00;
  ppuStack_5c = &PTR_FUN_004b11d0;
  ppuStack_78 = &PTR_FUN_004b11d0;
  ppuStack_84 = &PTR_FUN_004b11d0;
  uVar11 = FUN_00479bb0(local_94);
  *unaff_FS_OFFSET = uStack_c;
  return CONCAT31((int3)((uint)uVar11 >> 8),1);
}

