/* Tibere.exe 0047c450 FUN_0047c450 | reconstructed */

void __fastcall FUN_0047c450(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_38;
  undefined **local_30;
  int local_2c;
  int local_28;
  undefined **ppuStack_24;
  undefined **appuStack_18 [3];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a9928;
  local_c = ExceptionList;
  local_30 = &PTR_FUN_004ab310;
  local_28 = param_1[0xf] / 2;
  local_2c = param_1[0xe] / 2;
  local_4 = 0;
  if (((int *)param_1[0x10] != (int *)0x0) &&
     (ExceptionList = &local_c, cVar4 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004ccd48),
     cVar4 != '\0')) {
    iVar1 = param_1[0x10];
    iVar2 = param_1[4];
    iStack_38 = 0;
    if (0 < iVar2) {
      do {
        piVar3 = *(int **)(param_1[6] + iStack_38 * 4);
        if (piVar3 == (int *)0x0) {
          ExceptionList = local_c;
          return;
        }
        cVar4 = (**(code **)(*piVar3 + 0x1c))(DAT_004ccd1c);
        if (cVar4 != '\0') {
          if (piVar3[0x20] < 0) {
            (**(code **)(*piVar3 + 0x78))(&local_30);
          }
          else {
            iVar5 = (**(code **)(*param_1 + 0x70))(appuStack_18);
            pcStack_8._0_1_ = 1;
            uVar6 = FUN_0040aa90((void *)(*(int *)(iVar1 + 100) + piVar3[0x20] * 0xc),&local_28,
                                 iVar5);
            pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
            (**(code **)(*piVar3 + 0x78))(uVar6);
            ppuStack_24 = &PTR_FUN_004ab4e0;
            local_4 = local_4 & 0xffffff00;
            appuStack_18[0] = &PTR_FUN_004ab4e0;
          }
        }
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 < iVar2);
    }
  }
  ExceptionList = local_c;
  return;
}

