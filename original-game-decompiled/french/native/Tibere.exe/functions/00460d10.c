/* Tibere.exe 00460d10 FUN_00460d10 | reconstructed */

void __fastcall FUN_00460d10(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  undefined4 in_stack_ffffff80;
  undefined4 in_stack_ffffff84;
  void *pvVar6;
  undefined ***pppuVar7;
  undefined4 in_stack_ffffff90;
  undefined4 uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  int iVar11;
  int *piStack_48;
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
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7b4b;
  local_c = ExceptionList;
  local_4 = 0;
  if (((*(int *)(param_1 + 0xcc) == 0) && (*(int **)(param_1 + 0x40) != (int *)0x0)) &&
     (ExceptionList = &local_c, cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(),
     cVar2 != '\0')) {
    pcVar10 = s_c__grizzly_storm_h_sapi_h_004c0310;
    ppuVar9 = (undefined **)0xb0;
    uVar8 = 0x460d7a;
    puVar3 = FUN_0046f980(0xb0,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (puVar3 == (ushort *)0x0) {
      piStack_48 = (int *)0x0;
    }
    else {
      piStack_48 = FUN_00480050((undefined4 *)puVar3);
    }
    uStack_14 = 0;
    ppuStack_1c = &PTR_FUN_004ac08c;
    iStack_18 = 0;
    pvStack_10 = (void *)0x0;
    ppuStack_2c = &PTR_FUN_004ac08c;
    uStack_24 = 0;
    iStack_28 = 0;
    pvStack_20 = (void *)0x0;
    ppuStack_3c = &PTR_FUN_004ac08c;
    uStack_34 = 0;
    iStack_38 = 0;
    pvStack_30 = (void *)0x0;
    iVar5 = 0;
    local_4._0_1_ = 4;
    iVar11 = *(int *)(*(int *)(param_1 + 0x40) + 100);
    if (0 < *(int *)(iVar11 + 0x18)) {
      iVar4 = 0;
      do {
        FUN_0040aad0(&ppuStack_1c,1);
        *(undefined4 *)((int)pvStack_10 + iStack_18 * 4 + -4) = 0;
        uVar1 = *(undefined4 *)(iVar4 + 4 + *(int *)(iVar11 + 0x20));
        FUN_0040aad0(&ppuStack_3c,1);
        *(undefined4 *)((int)pvStack_30 + iStack_38 * 4 + -4) = uVar1;
        FUN_0040aad0(&ppuStack_2c,1);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x14;
        *(char **)((int)pvStack_20 + iStack_28 * 4 + -4) =
             s_abcdefghijklmnopqrstuvwxyzABCDEF_004c58bc;
      } while (iVar5 < *(int *)(iVar11 + 0x18));
    }
    iVar11 = *(int *)(param_1 + 4);
    pppuVar7 = &ppuStack_3c;
    pvVar6 = (void *)0x460e65;
    FUN_00462f40(&stack0xffffff90,(int)pppuVar7);
    local_4._0_1_ = 5;
    FUN_00462f40(&stack0xffffff80,(int)&ppuStack_2c);
    iVar4 = 100;
    local_4 = CONCAT31(local_4._1_3_,4);
    iVar5 = FUN_00480250((int)&ppuStack_1c);
    FUN_004802b0(piStack_48,(int)&ppuStack_1c,iVar5 + 10,iVar4,in_stack_ffffff80,in_stack_ffffff84,
                 pvVar6,(int)pppuVar7,in_stack_ffffff90,uVar8,ppuVar9,(int)pcVar10,iVar11);
    (**(code **)(*piStack_48 + 0x78))();
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)(param_1 + 0xcc) = 6;
    ppuStack_3c = &PTR_FUN_004ac08c;
    if (pvStack_30 != (void *)0x0) {
      FUN_00470210(pvStack_30,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      pvStack_30 = (void *)0x0;
    }
    uStack_34 = 0;
    iStack_38 = 0;
    ppuStack_2c = &PTR_FUN_004ac08c;
    if (pvStack_20 != (void *)0x0) {
      FUN_00470210(pvStack_20,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      pvStack_20 = (void *)0x0;
    }
    uStack_24 = 0;
    iStack_28 = 0;
    ppuStack_1c = &PTR_FUN_004ac08c;
    if (pvStack_10 != (void *)0x0) {
      FUN_00470210(pvStack_10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = local_c;
  return;
}

