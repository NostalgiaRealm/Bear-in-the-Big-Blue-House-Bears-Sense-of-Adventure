/* BEAR.EXE 00497f20 FUN_00497f20 | reconstructed */

undefined4
FUN_00497f20(uint param_1,undefined1 *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
            undefined4 param_6,int *param_7,byte *param_8)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  byte bVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  
  iVar3 = *param_7;
  iVar14 = param_7[1];
  param_3 = (undefined4 *)((int)param_3 + param_1 + (int)param_5 * param_4);
  piVar12 = (int *)(param_7[2] - iVar3);
  iVar5 = param_7[3] - iVar14;
  iVar7 = (int)param_5 - (int)piVar12;
  while (iVar14 != 0) {
    bVar2 = *param_8;
    pbVar1 = param_8 + 1;
    param_7 = (int *)(uint)bVar2;
    param_8 = param_8 + 2;
    if ((bVar2 == 0) && (*pbVar1 == 0)) {
      iVar14 = iVar14 + -1;
    }
    else {
      param_2 = param_2 + (int)param_7;
    }
  }
  do {
    if (iVar5 == 0) {
      return 1;
    }
    bVar2 = param_8[1];
    bVar11 = *param_8;
    iVar15 = 0;
    iVar14 = iVar3;
    while( true ) {
      param_7 = (int *)(uint)bVar11;
      param_4 = (int)bVar2;
      param_8 = param_8 + 2;
      if (iVar14 == 0) break;
      if (bVar11 != 0) {
        if (iVar14 <= (int)param_7) {
          iVar15 = iVar15 + iVar14;
          bVar11 = bVar11 - (char)iVar14;
          param_7 = (int *)(uint)bVar11;
          break;
        }
        iVar15 = iVar15 + (int)param_7;
        iVar14 = iVar14 - (int)param_7;
        param_7 = (int *)0x0;
      }
      bVar11 = 0;
      if (bVar2 != 0) {
        if (iVar14 <= param_4) {
          param_4 = (int)(byte)(bVar2 - (char)iVar14);
          break;
        }
        iVar14 = iVar14 - param_4;
      }
      bVar11 = *param_8;
      bVar2 = param_8[1];
    }
    param_5 = (undefined4 *)(param_2 + iVar15);
    piVar10 = piVar12;
    param_1 = (uint)piVar12;
    while (piVar10 != (int *)0x0) {
      if (bVar11 != 0) {
        piVar13 = param_7;
        if ((int)piVar10 < (int)param_7) {
          piVar13 = piVar10;
        }
        piVar16 = piVar13;
        puVar6 = param_3;
        puVar8 = param_5;
        if (6 < (int)piVar13) {
          for (; ((uint)puVar6 & 3) != 0; puVar6 = (undefined4 *)((int)puVar6 + 1)) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar8;
            piVar16 = (int *)((int)piVar16 - 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          if (3 < (int)piVar16) {
            uVar9 = (uint)piVar16 >> 2;
            do {
              uVar4 = *puVar8;
              puVar8 = puVar8 + 1;
              *puVar6 = uVar4;
              puVar6 = puVar6 + 1;
              piVar16 = piVar16 + -1;
              uVar9 = uVar9 - 1;
              piVar10 = (int *)param_1;
            } while (uVar9 != 0);
          }
        }
        for (; piVar16 != (int *)0x0; piVar16 = (int *)((int)piVar16 - 1)) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar8;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        param_5 = (undefined4 *)((int)param_5 + (int)param_7);
        param_3 = (undefined4 *)((int)param_3 + (int)piVar13);
        piVar10 = (int *)((int)piVar10 - (int)piVar13);
        param_1 = (uint)piVar10;
      }
      if ((char)param_4 != '\0') {
        if ((int)piVar10 < param_4) {
          param_4 = (int)piVar10;
        }
        param_3 = (undefined4 *)((int)param_3 + param_4);
        piVar10 = (int *)((int)piVar10 - param_4);
        param_1 = (uint)piVar10;
      }
      if (piVar10 == (int *)0x0) break;
      bVar11 = *param_8;
      pbVar1 = param_8 + 1;
      param_7 = (int *)(uint)bVar11;
      param_8 = param_8 + 2;
      param_4 = (int)*pbVar1;
    }
    iVar14 = 0;
    while( true ) {
      bVar2 = *param_8;
      pbVar1 = param_8 + 1;
      param_7 = (int *)(uint)bVar2;
      param_8 = param_8 + 2;
      if ((bVar2 == 0) && (*pbVar1 == 0)) break;
      iVar14 = iVar14 + (int)param_7;
    }
    param_2 = (undefined1 *)((int)param_5 + iVar14);
    param_3 = (undefined4 *)((int)param_3 + iVar7);
    iVar5 = iVar5 + -1;
  } while( true );
}

