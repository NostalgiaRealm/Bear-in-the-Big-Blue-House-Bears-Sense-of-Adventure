/* BEAR.EXE 004079c0 FUN_004079c0 | reconstructed */

uint __thiscall FUN_004079c0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  char *pcVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  char *local_c [3];
  
  local_c[0] = s_FoundRed_004c5b18;
  local_c[1] = s_FoundGreen_004c5b0c;
  local_c[2] = s_FoundBlue_004c5b00;
  cVar4 = FUN_00407500((&PTR_s_RedBerries1_004c55e0)[param_1 * 2]);
  uVar8 = (uint)(cVar4 != '\0');
  cVar4 = FUN_00407500((&PTR_s_RedBerries2_004c55e4)[param_1 * 2]);
  if (cVar4 != '\0') {
    uVar8 = uVar8 + 1;
  }
  if (uVar8 == 2) {
    FUN_004846a0((void *)((int)this + 0xe8),1);
    *(char **)(*(int *)((int)this + 0xf4) + -4 + *(int *)((int)this + 0xec) * 4) =
         s_BerryTypeDone_004c5af0;
    uVar8 = FUN_004073a0(this,&DAT_004c5ae8,0,0);
    return uVar8 & 0xffffff00;
  }
  FUN_004073a0(this,(&PTR_s_RedBerries1_004c55e0)[uVar8 + param_1 * 2],param_2,param_3);
  pcVar2 = local_c[param_1];
  iVar6 = *(int *)((int)this + 0xf0);
  pvVar1 = (void *)((int)this + 0xe8);
  iVar5 = *(int *)((int)this + 0xec) + 1;
  if (iVar6 < iVar5) {
    if (iVar6 == 0) {
      FUN_0047e180(pvVar1,1);
    }
    else {
      *(int *)((int)this + 0xf0) = iVar6 * 2;
      if (iVar6 * 2 < iVar5) {
        *(int *)((int)this + 0xf0) = iVar5;
      }
      pvVar3 = *(void **)((int)this + 0xf4);
      puVar7 = FUN_00473000(*(int *)((int)this + 0xf0) << 2,
                            (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      *(ushort **)((int)this + 0xf4) = puVar7;
      if ((0 < *(int *)((int)this + 0xec)) && (iVar6 = 0, 0 < *(int *)((int)this + 0xec))) {
        do {
          *(undefined4 *)(*(int *)((int)this + 0xf4) + iVar6 * 4) =
               *(undefined4 *)((int)pvVar3 + iVar6 * 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)((int)this + 0xec));
      }
      *(int *)((int)this + 0xec) = *(int *)((int)this + 0xec) + 1;
      if (pvVar3 != (void *)0x0) {
        FUN_004738ac(pvVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
  }
  else {
    *(int *)((int)this + 0xec) = iVar5;
  }
  *(char **)(*(int *)((int)this + 0xf4) + -4 + *(int *)((int)this + 0xec) * 4) = pcVar2;
  iVar6 = FUN_004044e0(DAT_004cf698,0x11,2);
  if (iVar6 == 0) {
    iVar6 = *(int *)((int)this + 0xf0);
    iVar5 = *(int *)((int)this + 0xec) + 1;
    if (iVar6 < iVar5) {
      if (iVar6 == 0) {
        FUN_0047e180(pvVar1,1);
      }
      else {
        *(int *)((int)this + 0xf0) = iVar6 * 2;
        if (iVar6 * 2 < iVar5) {
          *(int *)((int)this + 0xf0) = iVar5;
        }
        pvVar3 = *(void **)((int)this + 0xf4);
        puVar7 = FUN_00473000(*(int *)((int)this + 0xf0) << 2,
                              (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        *(ushort **)((int)this + 0xf4) = puVar7;
        if ((0 < *(int *)((int)this + 0xec)) && (iVar6 = 0, 0 < *(int *)((int)this + 0xec))) {
          do {
            *(undefined4 *)(*(int *)((int)this + 0xf4) + iVar6 * 4) =
                 *(undefined4 *)((int)pvVar3 + iVar6 * 4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)((int)this + 0xec));
        }
        *(int *)((int)this + 0xec) = *(int *)((int)this + 0xec) + 1;
        if (pvVar3 != (void *)0x0) {
          FUN_004738ac(pvVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        }
      }
    }
    else {
      *(int *)((int)this + 0xec) = iVar5;
    }
    *(char **)(*(int *)((int)this + 0xf4) + -4 + *(int *)((int)this + 0xec) * 4) =
         s_NeedMoreBerries_004c5a60;
    FUN_00404510(DAT_004cf698,0x11,2,1);
  }
  iVar6 = FUN_00407930();
  if ((char)iVar6 != '\0') {
    iVar6 = *(int *)((int)this + 0xf0);
    iVar5 = *(int *)((int)this + 0xec) + 1;
    if (iVar6 < iVar5) {
      if (iVar6 == 0) {
        FUN_0047e180(pvVar1,1);
      }
      else {
        *(int *)((int)this + 0xf0) = iVar6 * 2;
        if (iVar6 * 2 < iVar5) {
          *(int *)((int)this + 0xf0) = iVar5;
        }
        pvVar1 = *(void **)((int)this + 0xf4);
        puVar7 = FUN_00473000(*(int *)((int)this + 0xf0) << 2,
                              (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        *(ushort **)((int)this + 0xf4) = puVar7;
        if ((0 < *(int *)((int)this + 0xec)) && (iVar6 = 0, 0 < *(int *)((int)this + 0xec))) {
          do {
            *(undefined4 *)(*(int *)((int)this + 0xf4) + iVar6 * 4) =
                 *(undefined4 *)((int)pvVar1 + iVar6 * 4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)((int)this + 0xec));
        }
        *(int *)((int)this + 0xec) = *(int *)((int)this + 0xec) + 1;
        if (pvVar1 != (void *)0x0) {
          FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        }
      }
    }
    else {
      *(int *)((int)this + 0xec) = iVar5;
    }
    iVar6 = *(int *)((int)this + 0xf4);
    *(char **)(iVar6 + -4 + *(int *)((int)this + 0xec) * 4) = s_CongratsAllBerries_004c5a4c;
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}

