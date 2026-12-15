/* BEAR.EXE 00497ce0 FUN_00497ce0 | reconstructed */

undefined4
FUN_00497ce0(uint param_1,undefined1 *param_2,undefined4 *param_3,uint param_4,int param_5,
            int param_6,int *param_7,byte *param_8)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  iVar3 = *param_7;
  iVar13 = param_7[1];
  uVar11 = param_7[2] - iVar3;
  param_3 = (undefined4 *)((int)param_3 + param_1 + param_5 * param_4);
  iVar6 = param_5 - uVar11;
  iVar4 = param_7[3] - iVar13;
  while (iVar13 != 0) {
    bVar2 = *param_8;
    pbVar1 = param_8 + 1;
    param_8 = param_8 + 2;
    if ((bVar2 == 0) && (*pbVar1 == 0)) {
      iVar13 = iVar13 + -1;
      param_2 = param_2 + param_6;
    }
  }
  do {
    if (iVar4 == 0) {
      return 1;
    }
    bVar10 = *param_8;
    bVar2 = param_8[1];
    iVar13 = iVar3;
    while( true ) {
      param_5 = (int)bVar2;
      param_4 = (uint)bVar10;
      param_8 = param_8 + 2;
      if (iVar13 == 0) break;
      if (bVar10 != 0) {
        if (iVar13 <= (int)param_4) {
          bVar10 = bVar10 - (char)iVar13;
          param_4 = (uint)bVar10;
          break;
        }
        iVar13 = iVar13 - param_4;
        param_4 = 0;
      }
      bVar10 = 0;
      if (bVar2 != 0) {
        if (iVar13 <= param_5) {
          param_5 = (int)(byte)(bVar2 - (char)iVar13);
          break;
        }
        iVar13 = iVar13 - param_5;
      }
      bVar10 = *param_8;
      bVar2 = param_8[1];
    }
    param_7 = (int *)(param_2 + iVar3);
    uVar9 = uVar11;
    param_1 = uVar11;
    while (uVar9 != 0) {
      if (bVar10 != 0) {
        uVar12 = uVar9;
        if ((int)param_4 <= (int)uVar9) {
          uVar12 = param_4;
        }
        uVar14 = uVar12;
        piVar5 = param_3;
        piVar7 = param_7;
        if (6 < (int)uVar12) {
          for (; ((uint)piVar5 & 3) != 0; piVar5 = (int *)((int)piVar5 + 1)) {
            *(char *)piVar5 = (char)*piVar7;
            uVar14 = uVar14 - 1;
            piVar7 = (int *)((int)piVar7 + 1);
          }
          if (3 < (int)uVar14) {
            uVar8 = uVar14 >> 2;
            do {
              iVar13 = *piVar7;
              piVar7 = piVar7 + 1;
              *piVar5 = iVar13;
              piVar5 = piVar5 + 1;
              uVar14 = uVar14 - 4;
              uVar8 = uVar8 - 1;
              uVar9 = param_1;
            } while (uVar8 != 0);
          }
        }
        for (; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(char *)piVar5 = (char)*piVar7;
          piVar5 = (int *)((int)piVar5 + 1);
          piVar7 = (int *)((int)piVar7 + 1);
        }
        param_7 = (int *)((int)param_7 + uVar12);
        param_3 = (undefined4 *)((int)param_3 + uVar12);
        uVar9 = uVar9 - uVar12;
        param_1 = uVar9;
      }
      if ((char)param_5 != '\0') {
        if ((int)uVar9 < param_5) {
          param_5 = uVar9;
        }
        param_7 = (int *)((int)param_7 + param_5);
        param_3 = (undefined4 *)((int)param_3 + param_5);
        uVar9 = uVar9 - param_5;
        param_1 = uVar9;
      }
      if (uVar9 == 0) break;
      bVar10 = *param_8;
      pbVar1 = param_8 + 1;
      param_4 = (uint)bVar10;
      param_8 = param_8 + 2;
      param_5 = (int)*pbVar1;
    }
    do {
      do {
        bVar2 = *param_8;
        pbVar1 = param_8 + 1;
        param_8 = param_8 + 2;
      } while (bVar2 != 0);
    } while (*pbVar1 != 0);
    param_2 = (undefined1 *)((int)param_7 + ((param_6 - iVar3) - uVar11));
    param_3 = (undefined4 *)((int)param_3 + iVar6);
    iVar4 = iVar4 + -1;
  } while( true );
}

