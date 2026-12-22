/* Tibere.exe 0041a930 FUN_0041a930 | reconstructed */

undefined4 __thiscall FUN_0041a930(int *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iStack_2c;
  undefined **appuStack_24 [3];
  undefined4 uStack_18;
  char *pcStack_14;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iVar6 = param_2;
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a647b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (((*(char *)(param_2 + 0x40) == '\0') ||
      (ExceptionList = &pvStack_c, *(int *)(param_2 + 0x3c) != 0x2e)) ||
     (ExceptionList = &pvStack_c, (char)param_1[0x2b] != '\x01')) goto LAB_0041aca2;
  ExceptionList = &pvStack_c;
  FUN_004767a0((void *)(param_1[0x4b3] + 0xbc),&DAT_004c29ec);
  FUN_00476970(appuStack_24);
  appuStack_24[0] = &PTR_FUN_004abdcc;
  iStack_4 = 0;
  FUN_0046dce0(DAT_004caacc,(int *)appuStack_24);
  FUN_004783f0(appuStack_24,param_1[0x4b3] + 0xbc);
  FUN_00478500((int)appuStack_24);
  FUN_00407070(DAT_004ca724);
  FUN_0041a460(param_1);
  iVar5 = param_1[0x23];
  iVar9 = param_1[0x2e] + param_1[0x27];
  if (iVar9 < iVar5) {
    if (iVar5 < 2) {
      if ((undefined4 *)param_1[0x25] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)param_1[0x25])(3);
        param_1[0x25] = 0;
      }
      param_1[0x24] = 0;
      param_1[0x23] = 0;
    }
    else {
      iVar5 = iVar5 + -1;
      iVar8 = param_1[0x24] >> 1;
      param_1[0x23] = iVar5;
      if (iVar5 < iVar8) {
        puVar1 = (undefined4 *)param_1[0x25];
        param_1[0x24] = iVar8;
        puVar4 = FUN_0046f980(iVar8 * 0xc + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
        iStack_4._0_1_ = 1;
        if (puVar4 == (ushort *)0x0) {
          puVar4 = (ushort *)0x0;
        }
        else {
          *(int *)puVar4 = iVar8;
          puVar4 = puVar4 + 2;
          FUN_004991e0(puVar4,0xc,iVar8,FUN_00476970);
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        param_1[0x25] = (int)puVar4;
        if (iVar9 < 0) {
          iVar5 = 0;
          if (0 < param_1[0x23]) {
            iVar9 = 0;
            do {
              FUN_00476b20((void *)(iVar9 + param_1[0x25]),iVar9 + (int)puVar1);
              iVar5 = iVar5 + 1;
              iVar9 = iVar9 + 0xc;
            } while (iVar5 < param_1[0x23]);
          }
        }
        else {
          if (0 < iVar9) {
            iVar5 = 0;
            iStack_2c = iVar9;
            do {
              FUN_00476b20((void *)(iVar5 + param_1[0x25]),(int)puVar1 + iVar5);
              iVar5 = iVar5 + 0xc;
              iStack_2c = iStack_2c + -1;
            } while (iStack_2c != 0);
          }
          if (iVar9 < param_1[0x23]) {
            iVar5 = iVar9 * 0xc;
            puVar10 = puVar1 + iVar9 * 3 + 3;
            do {
              FUN_00476b20((void *)(iVar5 + param_1[0x25]),(int)puVar10);
              iVar9 = iVar9 + 1;
              iVar5 = iVar5 + 0xc;
              puVar10 = puVar10 + 3;
            } while (iVar9 < param_1[0x23]);
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(3);
        }
      }
      else if ((-1 < iVar9) && (iVar9 < iVar5)) {
        iVar5 = iVar9 * 0xc;
        do {
          FUN_00476b20((void *)(iVar5 + param_1[0x25]),iVar5 + 0xc + param_1[0x25]);
          iVar9 = iVar9 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar9 < param_1[0x23]);
      }
    }
  }
  iVar5 = param_1[0x26];
  param_1[0x26] = iVar5 + -1;
  switch(iVar5 + -1) {
  case 0:
    (**(code **)(*(int *)param_1[0x4b4] + 8))();
    break;
  case 1:
    piVar7 = (int *)param_1[0x4b5];
    goto LAB_0041abee;
  case 2:
    (**(code **)(*(int *)param_1[0x4b6] + 8))();
    break;
  case 3:
    piVar7 = (int *)param_1[0x4b7];
    goto LAB_0041abee;
  case 4:
    (**(code **)(*(int *)param_1[0x4b8] + 8))();
    break;
  case 5:
    piVar7 = (int *)param_1[0x4b9];
LAB_0041abee:
    (**(code **)(*piVar7 + 8))();
  }
  (**(code **)(*(int *)param_1[0x4b3] + 8))();
  FUN_0047f6e0((void *)param_1[0x4b3],&DAT_004ca7c4);
  param_1[0x2c] = 0;
  param_1[0x2d] = 1;
  (**(code **)(*(int *)param_1[0x498] + 0xa0))();
  if ((int *)param_1[0x494] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x494] + 0xf8))(param_1[0x2c]);
  }
  if ((int *)param_1[0x49b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49b] + 0xf8))(param_1[0x2d]);
  }
  FUN_0041bd70(param_1);
  iVar5 = param_1[0x27];
  *(undefined1 *)(param_1 + 0x2b) = 0;
  if ((param_1[0x26] + -6 <= iVar5) && (0 < iVar5)) {
    param_1[0x27] = iVar5 + -1;
    FUN_0041bd70(param_1);
  }
  iStack_4 = 0xffffffff;
  FUN_00476a80(appuStack_24);
LAB_0041aca2:
  if (*(int *)(param_2 + 0x3c) == 0xd) {
    FUN_0041afe0(param_1);
  }
  if (param_1[0x2a] != 1) {
    ExceptionList = pvStack_c;
    return 1;
  }
  iVar5 = FUN_00481140(*(short **)(param_1[0x4b3] + 0x4c));
  if (((0xb < iVar5) && (*(int *)(param_2 + 0x3c) != 8)) || (99 < param_1[0x26])) {
    (**(code **)(*(int *)param_1[0x4a3] + 0x15c))(s_BadKey_004c2a00);
    ExceptionList = pvStack_c;
    return 1;
  }
  if (*(char *)(param_2 + 0x40) != '\0') {
    (**(code **)(*(int *)param_1[0x4a3] + 0x15c))(s_BadKey_004c2a00);
    ExceptionList = pvStack_c;
    return 1;
  }
  if ((*(char *)(param_2 + 0x38) != '\0') || (*(char *)(param_2 + 0x42) == '\0')) {
    cVar2 = FUN_0047f7e0((void *)param_1[0x4b3],*(char *)(param_2 + 0x38));
    if ((cVar2 == '\0') && (*(int *)(param_2 + 0x3c) != 8)) {
      (**(code **)(*(int *)param_1[0x4a3] + 0x15c))(s_BadKey_004c2a00);
    }
    else {
      (**(code **)(*(int *)param_1[0x4a3] + 0x15c))(s_LetterTypes_004c29f4);
      *(undefined1 *)(param_1 + 0x29) = 1;
      *(undefined1 *)(param_1 + 0x2b) = 0;
    }
  }
  iVar5 = FUN_00481140(*(short **)(param_1[0x4b3] + 0x4c));
  if ((iVar5 == 0) && (*(int *)(param_2 + 0x3c) == 0x20)) {
    ExceptionList = pvStack_c;
    return 1;
  }
  iVar5 = FUN_00481140(*(short **)(param_1[0x4b3] + 0x4c));
  cVar2 = FUN_00476ba0((void *)(param_1[0x4b3] + 0xbc),iVar5 + -1);
  if ((cVar2 == ' ') && (*(int *)(param_2 + 0x3c) == 0x20)) {
    ExceptionList = pvStack_c;
    return 1;
  }
  if (*(char *)(param_2 + 0x40) == '\0') {
    *(undefined1 *)(param_1 + 0x2b) = 0;
  }
  cVar2 = FUN_00476ba0((void *)(param_1[0x4b3] + 0xbc),0);
  if (('`' < cVar2) && (cVar2 = FUN_00476ba0((void *)(param_1[0x4b3] + 0xbc),0), cVar2 < '{')) {
    iVar5 = 0;
    cVar2 = FUN_00476ba0((void *)(param_1[0x4b3] + 0xbc),0);
    FUN_00476830((void *)(param_1[0x4b3] + 0xbc),cVar2 + -0x20,iVar5);
    FUN_00476870((void *)(param_1[0x4b3] + 0xbc),1);
  }
  uVar3 = FUN_00476ba0((void *)(param_1[0x4b3] + 0xbc),0);
  switch(uVar3) {
  case 0xe4:
    param_2._0_1_ = -0x3c;
    break;
  default:
    goto switchD_0041ae5e_caseD_e5;
  case 0xe6:
    param_2._0_1_ = -0x3a;
    break;
  case 0xe7:
    param_2._0_1_ = -0x39;
    break;
  case 0xf1:
    param_2._0_1_ = -0x2f;
    break;
  case 0xf6:
    param_2._0_1_ = -0x2a;
    break;
  case 0xf8:
    param_2._0_1_ = -0x28;
    break;
  case 0xfc:
    param_2._0_1_ = -0x24;
  }
  FUN_00476830((void *)(param_1[0x4b3] + 0xbc),(char)param_2,0);
  FUN_00476870((void *)(param_1[0x4b3] + 0xbc),1);
switchD_0041ae5e_caseD_e5:
  (**(code **)(*(int *)param_1[0x4b3] + 0x54))(iVar6);
  iVar6 = FUN_00481140(*(short **)(param_1[0x4b3] + 0x4c));
  if (0xc < iVar6) {
    FUN_00476970(&uStack_18);
    iStack_4 = 2;
    iVar6 = 0;
    do {
      cVar2 = FUN_00476ba0((void *)(param_1[0x4b3] + 0xbc),iVar6);
      FUN_00476800(&uStack_18,cVar2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xd);
    FUN_0047f6e0((void *)param_1[0x4b3],pcStack_14);
    (**(code **)(*(int *)param_1[0x4b3] + 0xa8))();
    iStack_4 = 0xffffffff;
    FUN_00476a80(&uStack_18);
  }
  ExceptionList = pvStack_c;
  return 1;
}

