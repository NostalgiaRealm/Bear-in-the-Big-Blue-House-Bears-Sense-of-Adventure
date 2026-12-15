/* BEAR.EXE 00480080 FUN_00480080 | reconstructed */

void __fastcall FUN_00480080(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *unaff_FS_OFFSET;
  int iStack_38;
  undefined **local_30;
  int local_2c;
  int local_28;
  undefined **ppuStack_24;
  undefined **appuStack_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004af828;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_30 = &PTR_FUN_004b1000;
  local_2c = param_1[0xe] / 2;
  local_28 = param_1[0xf] / 2;
  local_4 = 0;
  if ((int *)param_1[0x10] != (int *)0x0) {
    cVar5 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004d1ce8);
    if (cVar5 != '\0') {
      iVar1 = param_1[0x10];
      iVar2 = param_1[4];
      iStack_38 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = *(int **)(param_1[6] + iStack_38 * 4);
          if (piVar3 == (int *)0x0) break;
          iVar4 = *piVar3;
          cVar5 = (**(code **)(iVar4 + 0x1c))(DAT_004d1cac);
          if (cVar5 != '\0') {
            if (piVar3[0x20] < 0) {
              (**(code **)(iVar4 + 0x78))(&local_30);
            }
            else {
              iVar6 = (**(code **)(*param_1 + 0x70))(appuStack_18);
              pcStack_8._0_1_ = 1;
              uVar7 = FUN_0040b430((void *)(*(int *)(iVar1 + 100) + piVar3[0x20] * 0xc),&local_28,
                                   iVar6);
              pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
              (**(code **)(iVar4 + 0x78))(uVar7);
              local_4 = local_4 & 0xffffff00;
              ppuStack_24 = &PTR_FUN_004b11d0;
              appuStack_18[0] = &PTR_FUN_004b11d0;
            }
          }
          iStack_38 = iStack_38 + 1;
        } while (iStack_38 < iVar2);
      }
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

