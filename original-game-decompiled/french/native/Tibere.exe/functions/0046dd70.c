/* Tibere.exe 0046dd70 FUN_0046dd70 | reconstructed */

void FUN_0046dd70(int *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint *local_2c;
  undefined **local_28;
  undefined **ppuStack_24;
  int iStack_20;
  undefined **local_1c;
  undefined4 *local_18;
  void *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  int *local_4;
  
  pcStack_8 = FUN_004a89f0;
  pvStack_c = ExceptionList;
  local_1c = &PTR_FUN_004abdc4;
  local_14 = (void *)0x0;
  local_18 = (undefined4 *)0x0;
  local_10 = 0;
  local_4 = (int *)0x0;
  ExceptionList = &pvStack_c;
  FUN_00476970(&local_28);
  local_28 = &PTR_FUN_004abdcc;
  local_4 = (int *)CONCAT31(local_4._1_3_,1);
  (**(code **)(*param_1 + 0x2c))(&local_1c,s___SAR_004c5bd4);
  if (-1 < iStack_20 + -1) {
    iVar8 = (iStack_20 + -1) * 0xc;
    iVar7 = iStack_20;
    do {
      FUN_00476b20(&uStack_30,(int)param_1);
      FUN_004783f0(&uStack_30,iVar8 + (int)local_18);
      iVar4 = FUN_0048757c(local_2c,10,0,&uStack_38);
      iVar3 = iStack_34;
      uVar2 = uStack_38;
      if (iVar4 != 0) {
        iVar5 = *(int *)(iStack_34 + 0x1d54) + 1;
        iVar4 = *(int *)(iStack_34 + 0x1d58);
        if (iVar4 < iVar5) {
          if (iVar4 == 0) {
            FUN_00407960((void *)(iStack_34 + 0x1d50),1);
          }
          else {
            *(int *)(iStack_34 + 0x1d58) = iVar4 * 2;
            if (iVar4 * 2 < iVar5) {
              *(int *)(iStack_34 + 0x1d58) = iVar5;
            }
            pvVar1 = *(void **)(iStack_34 + 0x1d5c);
            puVar6 = FUN_0046f980(*(int *)(iStack_34 + 0x1d58) << 2,
                                  (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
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
              FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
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
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  FUN_00476a80(&uStack_30);
  pvStack_c = (void *)0xffffffff;
  ppuStack_24 = &PTR_FUN_004abdc4;
  if (local_18 != (undefined4 *)0x0) {
    (**(code **)*local_18)(3);
  }
  ExceptionList = local_14;
  return;
}

