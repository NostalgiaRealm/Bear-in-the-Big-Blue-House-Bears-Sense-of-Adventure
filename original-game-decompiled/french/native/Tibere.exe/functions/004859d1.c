/* Tibere.exe 004859d1 FUN_004859d1 | reconstructed */

void __fastcall
FUN_004859d1(int param_1,int param_2,char *param_3,undefined4 param_4,int *param_5,int *param_6,
            char param_7,int param_8,char *param_9,uint *param_10,uint *param_11)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint local_8;
  
  local_8 = 0;
  if (param_5 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_5[1] * param_2 + *param_5;
  }
  piVar4 = (int *)(iVar3 + param_1);
  iVar3 = param_2;
  if (param_5 != (int *)0x0) {
    param_3 = (char *)(param_5[3] - param_5[1]);
    iVar3 = param_5[2] - *param_5;
  }
  *param_6 = 0x7fffffff;
  param_6[1] = 0x7fffffff;
  param_6[2] = 0;
  param_6[3] = 0;
  if ((param_8 == 0) && (iVar9 = 0, param_5 = piVar4, 0 < (int)param_3)) {
    do {
      iVar8 = 0;
      bVar2 = false;
      if (0 < iVar3) {
        do {
          if ((char)*param_5 != param_7) {
            local_8 = local_8 + 1;
            if (param_9 != (char *)0x0) {
              *param_9 = (char)*param_5;
              param_9 = param_9 + 1;
            }
            if (iVar8 < *param_6) {
              *param_6 = iVar8;
            }
            if (param_6[2] <= iVar8) {
              param_6[2] = iVar8 + 1;
            }
            bVar2 = true;
          }
          param_5 = (int *)((int)param_5 + 1);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3);
        if (bVar2) {
          if (iVar9 < param_6[1]) {
            param_6[1] = iVar9;
          }
          if (param_6[3] <= iVar9) {
            param_6[3] = iVar9 + 1;
          }
        }
      }
      param_5 = (int *)((int)param_5 + (param_2 - iVar3));
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_3);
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
  pcVar1 = param_3;
  if (param_11 != (uint *)0x0) {
    *param_11 = local_8;
  }
  do {
    if (pcVar1 == (char *)0x0) {
      if (param_10 != (uint *)0x0) {
        *param_10 = local_8;
      }
      return;
    }
    param_5 = (int *)0x0;
    cVar7 = '\0';
    bVar2 = true;
    param_3 = (char *)piVar4;
    iVar9 = iVar3;
    piVar4 = param_5;
    while (iVar9 != 0) {
      param_5._3_1_ = (char)((uint)piVar4 >> 0x18);
      iVar8 = iVar9 + -1;
      piVar6 = (int *)((int)param_3 + 1);
      if (((char)*(int *)param_3 != param_7) != bVar2) {
        if (bVar2 != false) {
          bVar2 = false;
          goto LAB_00485b9f;
        }
        goto LAB_00485b39;
      }
      if (bVar2 == false) {
LAB_00485b9f:
        cVar7 = cVar7 + '\x01';
        param_5 = piVar4;
      }
      else {
        param_5 = (int *)((uint)(byte)(param_5._3_1_ + 1) << 0x18);
      }
      iVar9 = iVar8;
      param_3 = (char *)piVar6;
      if (((param_5._3_1_ == -4) || (cVar7 == -4)) || (piVar4 = param_5, iVar8 == 0)) {
LAB_00485b39:
        local_8 = local_8 + 2;
        if (param_9 != (char *)0x0) {
          *param_9 = param_5._3_1_;
          param_9[1] = cVar7;
          param_9 = param_9 + 2;
        }
        param_5 = (int *)0x0;
        cVar7 = '\0';
        bVar2 = true;
        piVar4 = param_5;
      }
    }
    local_8 = local_8 + 2;
    if (param_9 != (char *)0x0) {
      *param_9 = '\0';
      param_9[1] = '\0';
      param_9 = param_9 + 2;
    }
    piVar4 = (int *)((int)param_3 + (param_2 - iVar3));
    pcVar1 = pcVar1 + -1;
  } while( true );
}

