/* Tibere.exe 0045e270 FUN_0045e270 | reconstructed */

void __fastcall FUN_0045e270(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  int iStack_10;
  
  if (*(void **)((int)param_1 + 0xfc) != (void *)0x0) {
    FUN_00470210(*(void **)((int)param_1 + 0xfc),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af)
    ;
    *(undefined4 *)((int)param_1 + 0xfc) = 0;
  }
  *(undefined4 *)((int)param_1 + 0xf8) = 0;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined4 *)((int)param_1 + 0x100) = 0;
  iVar6 = FUN_0045eba0(param_1,*(char **)((int)param_1 + 0x9c),'\0');
  if ((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
     (cVar5 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x1c))(DAT_004ccd38), cVar5 != '\0')) {
    iVar2 = *(int *)((int)param_1 + 0xb0);
    iStack_10 = *(int *)(iVar2 + 0x38 + iVar6 * 0x44);
    if (-1 < iStack_10 + -1) {
      iVar7 = (iStack_10 + -1) * 0x14;
      do {
        iVar10 = 0;
        iVar3 = *(int *)((int)param_1 + 0xf4);
        iVar8 = iVar7 + *(int *)(iVar2 + iVar6 * 0x44 + 0x40);
        iVar12 = iVar3 + -1;
        iVar13 = iVar12 / 2;
        if (iVar3 == 0) {
          iVar13 = 0;
        }
        else {
          if (0 < iVar12) {
            do {
              iVar9 = FUN_0045e250((int *)(*(int *)((int)param_1 + 0xfc) + iVar13 * 4),
                                   (int *)&stack0xffffffe8);
              if (iVar9 < 1) {
                if (-1 < iVar9) goto LAB_0045e3cf;
                iVar10 = iVar13 + 1;
              }
              else {
                iVar12 = iVar13 + -1;
              }
              iVar13 = (iVar12 + iVar10) / 2;
            } while (iVar10 < iVar12);
          }
          iVar12 = FUN_0045e250((int *)(*(int *)((int)param_1 + 0xfc) + iVar13 * 4),
                                (int *)&stack0xffffffe8);
          if (iVar12 != 0) {
            while ((0 < iVar13 &&
                   (iVar12 = FUN_0045e250((int *)(*(int *)((int)param_1 + 0xfc) + iVar13 * 4),
                                          (int *)&stack0xffffffe8), 0 < iVar12))) {
              iVar13 = iVar13 + -1;
            }
            while ((iVar13 < iVar3 &&
                   (iVar12 = FUN_0045e250((int *)(*(int *)((int)param_1 + 0xfc) + iVar13 * 4),
                                          (int *)&stack0xffffffe8), iVar12 < 0))) {
              iVar13 = iVar13 + 1;
            }
          }
        }
LAB_0045e3cf:
        iVar12 = *(int *)((int)param_1 + 0xf8);
        iVar10 = *(int *)((int)param_1 + 0xf4) + 1;
        if (iVar12 < iVar10) {
          if (iVar12 == 0) {
            FUN_00404b40((int)param_1 + 0xf0);
            *(undefined4 *)((int)param_1 + 0xf4) = 1;
            *(undefined4 *)((int)param_1 + 0xf8) = 1;
            puVar11 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
            *(ushort **)((int)param_1 + 0xfc) = puVar11;
          }
          else {
            *(int *)((int)param_1 + 0xf8) = iVar12 * 2;
            if (iVar12 * 2 < iVar10) {
              *(int *)((int)param_1 + 0xf8) = iVar10;
            }
            pvVar4 = *(void **)((int)param_1 + 0xfc);
            puVar11 = FUN_0046f980(*(int *)((int)param_1 + 0xf8) << 2,
                                   (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
            *(ushort **)((int)param_1 + 0xfc) = puVar11;
            if ((0 < *(int *)((int)param_1 + 0xf4)) &&
               (iVar12 = 0, 0 < *(int *)((int)param_1 + 0xf4))) {
              do {
                *(undefined4 *)(*(int *)((int)param_1 + 0xfc) + iVar12 * 4) =
                     *(undefined4 *)((int)pvVar4 + iVar12 * 4);
                iVar12 = iVar12 + 1;
              } while (iVar12 < *(int *)((int)param_1 + 0xf4));
            }
            *(int *)((int)param_1 + 0xf4) = *(int *)((int)param_1 + 0xf4) + 1;
            if (pvVar4 != (void *)0x0) {
              FUN_00470210(pvVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
            }
          }
        }
        else {
          *(int *)((int)param_1 + 0xf4) = iVar10;
        }
        iVar12 = *(int *)((int)param_1 + 0xf4);
        while (iVar12 = iVar12 + -1, iVar13 < iVar12) {
          puVar1 = (undefined4 *)(*(int *)((int)param_1 + 0xfc) + iVar12 * 4);
          *puVar1 = puVar1[-1];
        }
        iVar7 = iVar7 + -0x14;
        *(int *)(*(int *)((int)param_1 + 0xfc) + iVar13 * 4) = iVar8;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
  }
  return;
}

