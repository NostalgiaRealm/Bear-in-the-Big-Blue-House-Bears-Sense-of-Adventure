/* BEAR.EXE 00472bf0 FUN_00472bf0 | reconstructed */

void FUN_00472bf0(int *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  uint *unaff_FS_OFFSET;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint *local_2c;
  undefined **local_28;
  undefined **ppuStack_24;
  int iStack_20;
  undefined **local_1c;
  undefined4 *local_18;
  uint local_14;
  undefined4 local_10;
  uint uStack_c;
  code *pcStack_8;
  int *local_4;
  
  pcStack_8 = FUN_004ae9d0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)&uStack_c;
  local_1c = &PTR_FUN_004b1ad0;
  local_14 = 0;
  local_18 = (undefined4 *)0x0;
  local_10 = 0;
  local_4 = (int *)0x0;
  FUN_0047a110(&local_28);
  local_28 = &PTR_FUN_004b1ad8;
  local_4 = (int *)CONCAT31(local_4._1_3_,1);
  (**(code **)(*param_1 + 0x2c))(&local_1c,s___SAR_004cac1c);
  if (-1 < iStack_20 + -1) {
    iVar8 = (iStack_20 + -1) * 0xc;
    iVar7 = iStack_20;
    do {
      FUN_0047a310(&uStack_30,(int)param_1);
      FUN_0047bca0(&uStack_30,(int)local_18 + iVar8);
      iVar4 = FUN_0048c731(local_2c,10,0,&uStack_38);
      iVar3 = iStack_34;
      uVar2 = uStack_38;
      if (iVar4 != 0) {
        iVar4 = *(int *)(iStack_34 + 0x1d58);
        iVar5 = *(int *)(iStack_34 + 0x1d54) + 1;
        if (iVar4 < iVar5) {
          if (iVar4 == 0) {
            FUN_0047e180((void *)(iStack_34 + 0x1d50),1);
          }
          else {
            *(int *)(iStack_34 + 0x1d58) = iVar4 * 2;
            if (iVar4 * 2 < iVar5) {
              *(int *)(iStack_34 + 0x1d58) = iVar5;
            }
            pvVar1 = *(void **)(iStack_34 + 0x1d5c);
            puVar6 = FUN_00473000(*(int *)(iStack_34 + 0x1d58) << 2,
                                  (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
            *(ushort **)(iVar3 + 0x1d5c) = puVar6;
            if ((0 < *(int *)(iVar3 + 0x1d54)) && (iVar4 = 0, 0 < *(int *)(iVar3 + 0x1d54))) {
              do {
                *(undefined4 *)(*(int *)(iVar3 + 0x1d5c) + iVar4 * 4) =
                     *(undefined4 *)((int)pvVar1 + iVar4 * 4);
                iVar4 = iVar4 + 1;
              } while (iVar4 < *(int *)(iVar3 + 0x1d54));
            }
            *(int *)(iVar3 + 0x1d54) = *(int *)(iVar3 + 0x1d54) + 1;
            if (pvVar1 != (void *)0x0) {
              FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
            }
          }
        }
        else {
          *(int *)(iStack_34 + 0x1d54) = iVar5;
        }
        *(undefined4 *)(*(int *)(iVar3 + 0x1d5c) + -4 + *(int *)(iVar3 + 0x1d54) * 4) = uVar2;
        param_1 = local_4;
      }
      iVar8 = iVar8 + -0xc;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  uStack_c = uStack_c & 0xffffff00;
  FUN_0047a240(&uStack_30);
  uStack_c = 0xffffffff;
  ppuStack_24 = &PTR_FUN_004b1ad0;
  if (local_18 != (undefined4 *)0x0) {
    (**(code **)*local_18)(3);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}

