/* BEAR.EXE 00461500 FUN_00461500 | reconstructed */

void __fastcall FUN_00461500(void *param_1)

{
  int iVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_10;
  
  if (*(void **)((int)param_1 + 0xfc) != (void *)0x0) {
    FUN_004738ac(*(void **)((int)param_1 + 0xfc),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)((int)param_1 + 0xfc) = 0;
  }
  *(undefined4 *)((int)param_1 + 0xf8) = 0;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined4 *)((int)param_1 + 0x100) = 0;
  iVar4 = FUN_00461e50(param_1,*(char **)((int)param_1 + 0x9c),'\0');
  if ((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x1c))(DAT_004d1cd8), cVar3 != '\0')) {
    iVar4 = *(int *)((int)param_1 + 0xb0) + 0x34 + iVar4 * 0x44;
    iStack_10 = *(int *)(iVar4 + 4);
    if (-1 < iStack_10 + -1) {
      iVar5 = (iStack_10 + -1) * 0x14;
      do {
        iVar1 = *(int *)((int)param_1 + 0xf4);
        iVar6 = iVar5 + *(int *)(iVar4 + 0xc);
        iVar10 = 0;
        iVar9 = iVar1 + -1;
        iVar11 = iVar9 / 2;
        if (iVar1 == 0) {
          iVar11 = 0;
        }
        else {
          if (0 < iVar9) {
            do {
              iVar7 = FUN_004614e0((int *)(*(int *)((int)param_1 + 0xfc) + iVar11 * 4),
                                   (int *)&stack0xffffffe8);
              if (iVar7 < 1) {
                if (-1 < iVar7) goto LAB_0046165d;
                iVar10 = iVar11 + 1;
              }
              else {
                iVar9 = iVar11 + -1;
              }
              iVar11 = (iVar9 + iVar10) / 2;
            } while (iVar10 < iVar9);
          }
          iVar9 = FUN_004614e0((int *)(*(int *)((int)param_1 + 0xfc) + iVar11 * 4),
                               (int *)&stack0xffffffe8);
          if (iVar9 != 0) {
            while ((0 < iVar11 &&
                   (iVar9 = FUN_004614e0((int *)(*(int *)((int)param_1 + 0xfc) + iVar11 * 4),
                                         (int *)&stack0xffffffe8), 0 < iVar9))) {
              iVar11 = iVar11 + -1;
            }
            while ((iVar11 < iVar1 &&
                   (iVar9 = FUN_004614e0((int *)(*(int *)((int)param_1 + 0xfc) + iVar11 * 4),
                                         (int *)&stack0xffffffe8), iVar9 < 0))) {
              iVar11 = iVar11 + 1;
            }
          }
        }
LAB_0046165d:
        iVar9 = *(int *)((int)param_1 + 0xf8);
        iVar10 = *(int *)((int)param_1 + 0xf4) + 1;
        if (iVar9 < iVar10) {
          if (iVar9 == 0) {
            FUN_00482590((int)param_1 + 0xf0);
            *(undefined4 *)((int)param_1 + 0xf4) = 1;
            *(undefined4 *)((int)param_1 + 0xf8) = 1;
            puVar8 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
            *(ushort **)((int)param_1 + 0xfc) = puVar8;
          }
          else {
            *(int *)((int)param_1 + 0xf8) = iVar9 * 2;
            if (iVar9 * 2 < iVar10) {
              *(int *)((int)param_1 + 0xf8) = iVar10;
            }
            pvVar2 = *(void **)((int)param_1 + 0xfc);
            puVar8 = FUN_00473000(*(int *)((int)param_1 + 0xf8) << 2,
                                  (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
            *(ushort **)((int)param_1 + 0xfc) = puVar8;
            if ((0 < *(int *)((int)param_1 + 0xf4)) &&
               (iVar9 = 0, 0 < *(int *)((int)param_1 + 0xf4))) {
              do {
                *(undefined4 *)(*(int *)((int)param_1 + 0xfc) + iVar9 * 4) =
                     *(undefined4 *)((int)pvVar2 + iVar9 * 4);
                iVar9 = iVar9 + 1;
              } while (iVar9 < *(int *)((int)param_1 + 0xf4));
            }
            *(int *)((int)param_1 + 0xf4) = *(int *)((int)param_1 + 0xf4) + 1;
            if (pvVar2 != (void *)0x0) {
              FUN_004738ac(pvVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
            }
          }
        }
        else {
          *(int *)((int)param_1 + 0xf4) = iVar10;
        }
        iVar9 = *(int *)((int)param_1 + 0xf4);
        while (iVar9 = iVar9 + -1, iVar11 < iVar9) {
          *(undefined4 *)(*(int *)((int)param_1 + 0xfc) + iVar9 * 4) =
               *(undefined4 *)(*(int *)((int)param_1 + 0xfc) + -4 + iVar9 * 4);
        }
        iVar5 = iVar5 + -0x14;
        *(int *)(*(int *)((int)param_1 + 0xfc) + iVar11 * 4) = iVar6;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
  }
  return;
}

