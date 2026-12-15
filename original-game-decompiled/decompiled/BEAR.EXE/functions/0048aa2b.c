/* BEAR.EXE 0048aa2b FUN_0048aa2b | reconstructed */

void __fastcall
FUN_0048aa2b(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int *param_6,
            char param_7,int param_8,char *param_9,uint *param_10,uint *param_11)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  uint local_8;
  
  local_8 = 0;
  if (param_5 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_5[1] * param_2 + *param_5;
  }
  piVar10 = (int *)(param_1 + iVar4);
  piVar1 = (int *)param_2;
  if (param_5 != (int *)0x0) {
    param_3 = param_5[3] - param_5[1];
    piVar1 = (int *)(param_5[2] - *param_5);
  }
  *param_6 = 0x7fffffff;
  param_6[1] = 0x7fffffff;
  param_6[2] = 0;
  param_6[3] = 0;
  if ((param_8 == 0) && (iVar4 = 0, param_5 = piVar10, 0 < param_3)) {
    do {
      iVar9 = 0;
      bVar6 = false;
      if (0 < (int)piVar1) {
        do {
          if ((char)*param_5 != param_7) {
            local_8 = local_8 + 1;
            if (param_9 != (char *)0x0) {
              *param_9 = (char)*param_5;
              param_9 = param_9 + 1;
            }
            if (iVar9 < *param_6) {
              *param_6 = iVar9;
            }
            if (param_6[2] <= iVar9) {
              param_6[2] = iVar9 + 1;
            }
            bVar6 = true;
          }
          param_5 = (int *)((int)param_5 + 1);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)piVar1);
      }
      if (bVar6) {
        if (iVar4 < param_6[1]) {
          param_6[1] = iVar4;
        }
        if (param_6[3] <= iVar4) {
          param_6[3] = iVar4 + 1;
        }
      }
      param_5 = (int *)((int)param_5 + (param_2 - (int)piVar1));
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  if (param_6[2] < *param_6) {
    *param_6 = param_6[2];
  }
  if (param_6[3] < param_6[1]) {
    param_6[1] = param_6[3];
  }
  uVar5 = local_8 & 3;
  if (uVar5 != 0) {
    if (param_9 != (char *)0x0) {
      param_9 = param_9 + (4 - uVar5);
    }
    local_8 = local_8 + (4 - uVar5);
  }
  if (param_11 != (uint *)0x0) {
    *param_11 = local_8;
  }
  do {
    if (param_3 == 0) {
      if (param_10 != (uint *)0x0) {
        *param_10 = local_8;
      }
      return;
    }
    cVar8 = '\0';
    cVar7 = '\0';
    bVar6 = true;
    piVar3 = piVar1;
    while (piVar3 != (int *)0x0) {
      param_5 = (int *)((int)piVar3 + -1);
      bVar2 = false;
      if (((char)*piVar10 != param_7) == bVar6) {
        if (bVar6 == false) {
LAB_0048ab87:
          cVar7 = cVar7 + '\x01';
          piVar10 = (int *)((int)piVar10 + 1);
        }
        else {
          cVar8 = cVar8 + '\x01';
          piVar10 = (int *)((int)piVar10 + 1);
        }
      }
      else {
        if (bVar6 != false) {
          bVar6 = false;
          goto LAB_0048ab87;
        }
        bVar2 = true;
        param_5 = piVar3;
      }
      piVar3 = param_5;
      if ((((bVar2) || (cVar8 == -4)) || (cVar7 == -4)) || (param_5 == (int *)0x0)) {
        local_8 = local_8 + 2;
        if (param_9 != (char *)0x0) {
          *param_9 = cVar8;
          param_9[1] = cVar7;
          param_9 = param_9 + 2;
        }
        cVar8 = '\0';
        cVar7 = '\0';
        bVar6 = true;
      }
    }
    local_8 = local_8 + 2;
    if (param_9 != (char *)0x0) {
      *param_9 = '\0';
      param_9[1] = '\0';
      param_9 = param_9 + 2;
    }
    piVar10 = (int *)((int)piVar10 + (param_2 - (int)piVar1));
    param_3 = param_3 + -1;
  } while( true );
}

