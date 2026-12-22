/* Tibere.exe 00491df0 FUN_00491df0 | reconstructed */

undefined4
FUN_00491df0(undefined4 *param_1,undefined1 *param_2,uint param_3,int param_4,uint param_5,
            int param_6,int *param_7,byte *param_8)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  
  iVar4 = *param_7;
  uVar12 = param_7[2] - iVar4;
  iVar7 = param_5 - uVar12;
  iVar13 = param_7[1];
  piVar11 = (int *)((int)param_1 + param_3 + param_4 * param_5);
  iVar5 = param_7[3] - iVar13;
  while (iVar13 != 0) {
    bVar3 = *param_8;
    pbVar1 = param_8 + 1;
    param_8 = param_8 + 2;
    if ((bVar3 == 0) && (*pbVar1 == 0)) {
      iVar13 = iVar13 + -1;
      param_2 = param_2 + param_6;
    }
  }
  do {
    if (iVar5 == 0) {
      return 1;
    }
    bVar6 = *param_8;
    bVar3 = param_8[1];
    iVar13 = iVar4;
    while( true ) {
      param_5 = (uint)bVar6;
      param_4 = (int)bVar3;
      param_8 = param_8 + 2;
      if (iVar13 == 0) break;
      if (bVar6 != 0) {
        if (iVar13 <= (int)param_5) {
          bVar6 = bVar6 - (char)iVar13;
          param_5 = (uint)bVar6;
          break;
        }
        iVar13 = iVar13 - param_5;
        param_5 = 0;
      }
      bVar6 = 0;
      if (bVar3 != 0) {
        if (iVar13 <= param_4) {
          param_4 = (int)(byte)(bVar3 - (char)iVar13);
          break;
        }
        iVar13 = iVar13 - param_4;
      }
      bVar6 = *param_8;
      bVar3 = param_8[1];
    }
    param_7 = (int *)(param_2 + iVar4);
    uVar10 = uVar12;
    param_1 = piVar11;
    param_3 = uVar12;
    if (uVar12 != 0) {
      while( true ) {
        if (bVar6 != 0) {
          if ((int)uVar10 < (int)param_5) {
            param_5 = uVar10;
          }
          uVar2 = param_5;
          piVar8 = param_7;
          if (6 < (int)param_5) {
            for (; ((uint)piVar11 & 3) != 0; piVar11 = (int *)((int)piVar11 + 1)) {
              *(char *)piVar11 = (char)*piVar8;
              uVar2 = uVar2 - 1;
              piVar8 = (int *)((int)piVar8 + 1);
            }
            if (3 < (int)uVar2) {
              uVar9 = uVar2 >> 2;
              uVar2 = uVar2 + uVar9 * -4;
              do {
                iVar13 = *piVar8;
                piVar8 = piVar8 + 1;
                *piVar11 = iVar13;
                piVar11 = piVar11 + 1;
                uVar9 = uVar9 - 1;
                uVar10 = param_3;
              } while (uVar9 != 0);
            }
          }
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(char *)piVar11 = (char)*piVar8;
            piVar11 = (int *)((int)piVar11 + 1);
            piVar8 = (int *)((int)piVar8 + 1);
          }
          param_7 = (int *)((int)param_7 + param_5);
          piVar11 = (int *)((int)param_1 + param_5);
          uVar10 = uVar10 - param_5;
          param_1 = piVar11;
          param_3 = uVar10;
        }
        if ((char)param_4 != '\0') {
          if ((int)uVar10 < param_4) {
            param_4 = uVar10;
          }
          piVar11 = (int *)((int)piVar11 + param_4);
          param_7 = (int *)((int)param_7 + param_4);
          uVar10 = uVar10 - param_4;
          param_1 = piVar11;
          param_3 = uVar10;
        }
        if (uVar10 == 0) break;
        bVar6 = *param_8;
        param_5 = (uint)bVar6;
        param_4 = (int)param_8[1];
        param_8 = param_8 + 2;
      }
    }
    do {
      do {
        bVar3 = *param_8;
        pbVar1 = param_8 + 1;
        param_8 = param_8 + 2;
      } while (bVar3 != 0);
    } while (*pbVar1 != 0);
    param_2 = (undefined1 *)((int)param_7 + ((param_6 - iVar4) - uVar12));
    piVar11 = (int *)((int)piVar11 + iVar7);
    iVar5 = iVar5 + -1;
  } while( true );
}

