/* BEAR.EXE 004648a0 FUN_004648a0 | reconstructed */

void __fastcall FUN_004648a0(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_ffffff84;
  undefined4 in_stack_ffffff88;
  void *pvVar6;
  undefined ***pppuVar7;
  undefined4 in_stack_ffffff94;
  undefined4 uVar8;
  void *pvVar9;
  char *pcVar10;
  int iVar11;
  int *piStack_44;
  undefined **ppuStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined **ppuStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  void *pvStack_20;
  undefined **ppuStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ad8fb;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  if (((*(int *)(param_1 + 0xcc) == 0) && (*(int **)(param_1 + 0x40) != (int *)0x0)) &&
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(), cVar2 != '\0')) {
    pcVar10 = s_D__work_storm_h_sapi_h_004c5310;
    pvVar9 = (void *)0xb0;
    uVar8 = 0x46490a;
    puVar3 = FUN_00473000(0xb0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (puVar3 == (ushort *)0x0) {
      piStack_44 = (int *)0x0;
    }
    else {
      piStack_44 = FUN_00483ff0((undefined4 *)puVar3);
    }
    uStack_14 = 0;
    ppuStack_1c = &PTR_FUN_004b1d9c;
    iStack_18 = 0;
    pvStack_10 = (void *)0x0;
    ppuStack_2c = &PTR_FUN_004b1d9c;
    uStack_24 = 0;
    iStack_28 = 0;
    pvStack_20 = (void *)0x0;
    ppuStack_3c = &PTR_FUN_004b1d9c;
    uStack_34 = 0;
    iStack_38 = 0;
    pvStack_30 = (void *)0x0;
    iVar5 = 0;
    local_4._0_1_ = 4;
    iVar11 = *(int *)(*(int *)(param_1 + 0x40) + 100);
    if (0 < *(int *)(iVar11 + 0x18)) {
      iVar4 = 0;
      do {
        FUN_004846a0(&ppuStack_1c,1);
        *(undefined4 *)((int)pvStack_10 + iStack_18 * 4 + -4) = 0;
        uVar1 = *(undefined4 *)(iVar4 + 4 + *(int *)(iVar11 + 0x20));
        FUN_004846a0(&ppuStack_3c,1);
        *(undefined4 *)((int)pvStack_30 + iStack_38 * 4 + -4) = uVar1;
        FUN_004846a0(&ppuStack_2c,1);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x14;
        *(char **)((int)pvStack_20 + iStack_28 * 4 + -4) =
             s_abcdefghijklmnopqrstuvwxyzABCDEF_004ca8cc;
      } while (iVar5 < *(int *)(iVar11 + 0x18));
    }
    pppuVar7 = &ppuStack_3c;
    iVar11 = *(int *)(param_1 + 4);
    pvVar6 = (void *)0x4649fb;
    FUN_00463920(&stack0xffffff94,(int)pppuVar7);
    local_4._0_1_ = 5;
    FUN_00463920(&stack0xffffff84,(int)&ppuStack_2c);
    iVar4 = 100;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar5 = FUN_00484330((int)&ppuStack_1c);
    FUN_00484390(piStack_44,(int)&ppuStack_1c,iVar5 + 10,iVar4,in_stack_ffffff84,in_stack_ffffff88,
                 pvVar6,(int)pppuVar7,in_stack_ffffff94,uVar8,pvVar9,(int)pcVar10,iVar11);
    (**(code **)(*piStack_44 + 0x78))();
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)(param_1 + 0xcc) = 6;
    ppuStack_3c = &PTR_FUN_004b1d9c;
    if (pvStack_30 != (void *)0x0) {
      FUN_004738ac(pvStack_30,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      pvStack_30 = (void *)0x0;
    }
    uStack_34 = 0;
    iStack_38 = 0;
    ppuStack_2c = &PTR_FUN_004b1d9c;
    if (pvStack_20 != (void *)0x0) {
      FUN_004738ac(pvStack_20,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      pvStack_20 = (void *)0x0;
    }
    uStack_24 = 0;
    iStack_28 = 0;
    ppuStack_1c = &PTR_FUN_004b1d9c;
    if (pvStack_10 != (void *)0x0) {
      FUN_004738ac(pvStack_10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

