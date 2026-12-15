/* BEAR.EXE 0047d290 FUN_0047d290 | reconstructed */

int __thiscall FUN_0047d290(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_18 = param_2;
  iVar8 = 0;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar9 = iVar5 + -1;
  iVar10 = iVar9 / 2;
  if (iVar5 == 0) {
    iVar10 = 0;
  }
  else {
    if (0 < iVar9) {
      do {
        iVar3 = FUN_0047d050((int *)(*(int *)(param_1 + 0x18) + iVar10 * 0xc),&iStack_18);
        if (iVar3 < 1) {
          if (-1 < iVar3) goto LAB_0047d36f;
          iVar8 = iVar10 + 1;
        }
        else {
          iVar9 = iVar10 + -1;
        }
        iVar10 = (iVar9 + iVar8) / 2;
      } while (iVar8 < iVar9);
    }
    iVar9 = iVar10 * 0xc;
    iVar8 = FUN_0047d050((int *)(iVar9 + *(int *)(param_1 + 0x18)),&iStack_18);
    if (iVar8 != 0) {
      while ((0 < iVar10 &&
             (iVar8 = FUN_0047d050((int *)(iVar9 + *(int *)(param_1 + 0x18)),&iStack_18), 0 < iVar8)
             )) {
        iVar10 = iVar10 + -1;
        iVar9 = iVar9 + -0xc;
      }
      if (iVar10 < iVar5) {
        iVar9 = iVar10 * 0xc;
        do {
          iVar8 = FUN_0047d050((int *)(iVar9 + *(int *)(param_1 + 0x18)),&iStack_18);
          if (-1 < iVar8) break;
          iVar10 = iVar10 + 1;
          iVar9 = iVar9 + 0xc;
        } while (iVar10 < iVar5);
      }
    }
  }
LAB_0047d36f:
  if (iVar10 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(*(int *)(param_1 + 0x18) + iVar10 * 0xc) == param_2) {
      return *(int *)(*(int *)(param_1 + 0x18) + 4 + iVar10 * 0xc);
    }
  }
  iVar9 = *(int *)(DAT_004d1c34 + 4) + -1;
  if (-1 < iVar9) {
    do {
      pbVar4 = (byte *)(**(code **)(*(int *)(DAT_004d1c34 + 0xc) + iVar9 * 4))();
      iVar8 = FUN_00479db0(param_3,pbVar4);
      if (iVar8 == 0) {
        iStack_c = iStack_18;
        iVar8 = *(int *)(param_1 + 0x14);
        iVar5 = *(int *)(param_1 + 0x10) + 1;
        iStack_4 = iStack_10;
        iStack_8 = iVar9;
        if (iVar8 < iVar5) {
          iStack_14 = iVar9;
          if (iVar8 == 0) {
            if (*(void **)(param_1 + 0x18) != (void *)0x0) {
              FUN_004738ac(*(void **)(param_1 + 0x18),(uint *)s_D__work_storm_h_sapi_h_004c5310,
                           0x2c2);
              *(undefined4 *)(param_1 + 0x18) = 0;
            }
            *(undefined4 *)(param_1 + 0x10) = 1;
            *(undefined4 *)(param_1 + 0x14) = 1;
            puVar6 = FUN_00473000(0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
            *(ushort **)(param_1 + 0x18) = puVar6;
          }
          else {
            *(int *)(param_1 + 0x14) = iVar8 * 2;
            if (iVar8 * 2 < iVar5) {
              *(int *)(param_1 + 0x14) = iVar5;
            }
            pvVar2 = *(void **)(param_1 + 0x18);
            puVar6 = FUN_00473000(*(int *)(param_1 + 0x14) * 0xc,
                                  (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
            *(ushort **)(param_1 + 0x18) = puVar6;
            if ((0 < *(int *)(param_1 + 0x10)) && (iVar8 = 0, 0 < *(int *)(param_1 + 0x10))) {
              iVar5 = 0;
              do {
                puVar7 = (undefined4 *)((int)pvVar2 + iVar5);
                puVar11 = (undefined4 *)(iVar5 + *(int *)(param_1 + 0x18));
                iVar8 = iVar8 + 1;
                *puVar11 = *puVar7;
                puVar11[1] = puVar7[1];
                puVar11[2] = puVar7[2];
                iVar5 = iVar5 + 0xc;
              } while (iVar8 < *(int *)(param_1 + 0x10));
            }
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            if (pvVar2 != (void *)0x0) {
              FUN_004738ac(pvVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
            }
          }
        }
        else {
          *(int *)(param_1 + 0x10) = iVar5;
        }
        iVar8 = *(int *)(param_1 + 0x10) + -1;
        if (iVar10 < iVar8) {
          iVar5 = iVar8 * 0xc;
          iVar8 = iVar8 - iVar10;
          do {
            puVar7 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar5);
            iVar5 = iVar5 + -0xc;
            iVar8 = iVar8 + -1;
            *puVar7 = puVar7[-3];
            puVar7[1] = puVar7[-2];
            puVar7[2] = puVar7[-1];
          } while (iVar8 != 0);
        }
        piVar1 = (int *)(*(int *)(param_1 + 0x18) + iVar10 * 0xc);
        *piVar1 = iStack_c;
        piVar1[1] = iStack_8;
        piVar1[2] = iStack_4;
        return iVar9;
      }
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
    return -1;
  }
  return -1;
}

