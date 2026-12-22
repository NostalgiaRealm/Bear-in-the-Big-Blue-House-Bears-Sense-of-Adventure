/* Tibere.exe 00492020 FUN_00492020 | reconstructed */

undefined4
FUN_00492020(undefined4 *param_1,undefined1 *param_2,uint param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,int *param_7,byte *param_8)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  
  iVar3 = *param_7;
  iVar15 = param_7[1];
  param_1 = (undefined4 *)((int)param_1 + param_3 + (int)param_4 * param_5);
  piVar13 = (int *)(param_7[2] - iVar3);
  iVar6 = param_7[3] - iVar15;
  iVar8 = param_5 - (int)piVar13;
  while (iVar15 != 0) {
    bVar2 = *param_8;
    pbVar1 = param_8 + 1;
    param_7 = (int *)(uint)bVar2;
    param_8 = param_8 + 2;
    if ((bVar2 == 0) && (*pbVar1 == 0)) {
      iVar15 = iVar15 + -1;
    }
    else {
      param_2 = param_2 + (int)param_7;
    }
  }
  do {
    if (iVar6 == 0) {
      return 1;
    }
    bVar10 = *param_8;
    bVar2 = param_8[1];
    iVar16 = 0;
    iVar15 = iVar3;
    while( true ) {
      param_7 = (int *)(uint)bVar10;
      param_5 = (int)bVar2;
      param_8 = param_8 + 2;
      if (iVar15 == 0) break;
      if (bVar10 != 0) {
        if (iVar15 <= (int)param_7) {
          iVar16 = iVar16 + iVar15;
          bVar10 = bVar10 - (char)iVar15;
          param_7 = (int *)(uint)bVar10;
          break;
        }
        iVar16 = iVar16 + (int)param_7;
        iVar15 = iVar15 - (int)param_7;
        param_7 = (int *)0x0;
      }
      bVar10 = 0;
      if (bVar2 != 0) {
        if (iVar15 <= param_5) {
          param_5 = (int)(byte)(bVar2 - (char)iVar15);
          break;
        }
        iVar15 = iVar15 - param_5;
      }
      bVar10 = *param_8;
      bVar2 = param_8[1];
    }
    param_4 = (undefined4 *)(param_2 + iVar16);
    piVar12 = piVar13;
    param_3 = (uint)piVar13;
    if (piVar13 != (int *)0x0) {
      while( true ) {
        if (bVar10 != 0) {
          piVar14 = param_7;
          if ((int)piVar12 < (int)param_7) {
            piVar14 = piVar12;
          }
          piVar5 = piVar14;
          puVar7 = param_1;
          puVar9 = param_4;
          if (6 < (int)piVar14) {
            for (; ((uint)puVar7 & 3) != 0; puVar7 = (undefined4 *)((int)puVar7 + 1)) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar9;
              piVar5 = (int *)((int)piVar5 - 1);
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
            if (3 < (int)piVar5) {
              uVar11 = (uint)piVar5 >> 2;
              piVar5 = piVar5 + -uVar11;
              do {
                uVar4 = *puVar9;
                puVar9 = puVar9 + 1;
                *puVar7 = uVar4;
                puVar7 = puVar7 + 1;
                uVar11 = uVar11 - 1;
                piVar12 = (int *)param_3;
              } while (uVar11 != 0);
            }
          }
          for (; piVar5 != (int *)0x0; piVar5 = (int *)((int)piVar5 - 1)) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar9;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          param_4 = (undefined4 *)((int)param_4 + (int)param_7);
          param_1 = (undefined4 *)((int)param_1 + (int)piVar14);
          piVar12 = (int *)((int)piVar12 - (int)piVar14);
          param_3 = (uint)piVar12;
        }
        if ((char)param_5 != '\0') {
          if ((int)piVar12 < param_5) {
            param_5 = (int)piVar12;
          }
          param_1 = (undefined4 *)((int)param_1 + param_5);
          piVar12 = (int *)((int)piVar12 - param_5);
          param_3 = (uint)piVar12;
        }
        if (piVar12 == (int *)0x0) break;
        bVar10 = *param_8;
        param_7 = (int *)(uint)bVar10;
        param_5 = (int)param_8[1];
        param_8 = param_8 + 2;
      }
    }
    iVar15 = 0;
    while( true ) {
      bVar2 = *param_8;
      pbVar1 = param_8 + 1;
      param_7 = (int *)(uint)bVar2;
      param_8 = param_8 + 2;
      if ((bVar2 == 0) && (*pbVar1 == 0)) break;
      iVar15 = iVar15 + (int)param_7;
    }
    param_2 = (undefined1 *)((int)param_4 + iVar15);
    param_1 = (undefined4 *)((int)param_1 + iVar8);
    iVar6 = iVar6 + -1;
  } while( true );
}

