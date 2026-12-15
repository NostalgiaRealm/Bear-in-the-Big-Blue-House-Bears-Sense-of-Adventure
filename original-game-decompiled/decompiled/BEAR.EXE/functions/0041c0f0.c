/* BEAR.EXE 0041c0f0 FUN_0041c0f0 | reconstructed */

undefined4 __thiscall FUN_0041c0f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  int iStack_20;
  undefined **ppuStack_18;
  char *pcStack_14;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac19b;
  *unaff_FS_OFFSET = &uStack_c;
  if (((*(char *)(param_2 + 0x40) == '\0') || (*(int *)(param_2 + 0x3c) != 0x2e)) ||
     ((char)param_1[0x2b] != '\x01')) goto LAB_0041c436;
  FUN_00479f50((void *)(param_1[0x4b3] + 0xb4),&DAT_004c79e0);
  FUN_0047a110(&ppuStack_18);
  ppuStack_18 = &PTR_FUN_004b1ad8;
  iStack_4 = 0;
  FUN_00472b60(DAT_004cfa48,(int *)&ppuStack_18);
  FUN_0047bca0(&ppuStack_18,param_1[0x4b3] + 0xb4);
  FUN_0047bdc0((int)&ppuStack_18);
  FUN_004077d0(DAT_004cf694);
  FUN_0041bb40(param_1);
  iVar4 = param_1[0x23];
  iVar6 = param_1[0x2e] + param_1[0x27];
  if (iVar6 < iVar4) {
    if (iVar4 < 2) {
      if ((undefined4 *)param_1[0x25] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)param_1[0x25])(3);
        param_1[0x25] = 0;
      }
      param_1[0x24] = 0;
      param_1[0x23] = 0;
    }
    else {
      iVar4 = iVar4 + -1;
      iVar8 = param_1[0x24] >> 1;
      param_1[0x23] = iVar4;
      if (iVar4 < iVar8) {
        puVar1 = (undefined4 *)param_1[0x25];
        param_1[0x24] = iVar8;
        puVar3 = FUN_00473000(iVar8 * 0xc + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        iStack_4._0_1_ = 1;
        if (puVar3 == (ushort *)0x0) {
          puVar3 = (ushort *)0x0;
        }
        else {
          *(int *)puVar3 = iVar8;
          puVar3 = puVar3 + 2;
          FUN_0049d440(puVar3,0xc,iVar8,FUN_0047a110);
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        param_1[0x25] = (int)puVar3;
        if (iVar6 < 0) {
          iVar4 = 0;
          if (0 < param_1[0x23]) {
            iVar6 = 0;
            do {
              FUN_0047a310((void *)(iVar6 + param_1[0x25]),(int)puVar1 + iVar6);
              iVar4 = iVar4 + 1;
              iVar6 = iVar6 + 0xc;
            } while (iVar4 < param_1[0x23]);
          }
        }
        else {
          if (0 < iVar6) {
            iVar4 = 0;
            iStack_20 = iVar6;
            do {
              FUN_0047a310((void *)(iVar4 + param_1[0x25]),(int)puVar1 + iVar4);
              iVar4 = iVar4 + 0xc;
              iStack_20 = iStack_20 + -1;
            } while (iStack_20 != 0);
          }
          if (iVar6 < param_1[0x23]) {
            iVar4 = iVar6 * 0xc;
            puVar7 = puVar1 + (iVar6 + 1) * 3;
            do {
              FUN_0047a310((void *)(iVar4 + param_1[0x25]),(int)puVar7);
              iVar6 = iVar6 + 1;
              iVar4 = iVar4 + 0xc;
              puVar7 = puVar7 + 3;
            } while (iVar6 < param_1[0x23]);
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(3);
        }
      }
      else if ((-1 < iVar6) && (iVar6 < iVar4)) {
        iVar4 = iVar6 * 0xc;
        do {
          FUN_0047a310((void *)(iVar4 + param_1[0x25]),iVar4 + 0xc + param_1[0x25]);
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + 0xc;
        } while (iVar6 < param_1[0x23]);
      }
    }
  }
  iVar4 = param_1[0x26];
  param_1[0x26] = iVar4 + -1;
  switch(iVar4 + -1) {
  case 0:
    (**(code **)(*(int *)param_1[0x4b4] + 8))();
    break;
  case 1:
    piVar5 = (int *)param_1[0x4b5];
    goto LAB_0041c37e;
  case 2:
    (**(code **)(*(int *)param_1[0x4b6] + 8))();
    break;
  case 3:
    piVar5 = (int *)param_1[0x4b7];
    goto LAB_0041c37e;
  case 4:
    (**(code **)(*(int *)param_1[0x4b8] + 8))();
    break;
  case 5:
    piVar5 = (int *)param_1[0x4b9];
LAB_0041c37e:
    (**(code **)(*piVar5 + 8))();
  }
  (**(code **)(*(int *)param_1[0x4b3] + 8))();
  FUN_00483660((void *)param_1[0x4b3],&DAT_004cf734);
  param_1[0x2c] = 0;
  param_1[0x2d] = 1;
  (**(code **)(*(int *)param_1[0x498] + 0xa0))();
  if ((int *)param_1[0x494] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x494] + 0xf8))(param_1[0x2c]);
  }
  if ((int *)param_1[0x49b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49b] + 0xf8))(param_1[0x2d]);
  }
  FUN_0041d410(param_1);
  iVar4 = param_1[0x27];
  *(undefined1 *)(param_1 + 0x2b) = 0;
  if ((param_1[0x26] + -6 <= iVar4) && (0 < iVar4)) {
    param_1[0x27] = iVar4 + -1;
    FUN_0041d410(param_1);
  }
  iStack_4 = 0xffffffff;
  FUN_0047a240(&ppuStack_18);
LAB_0041c436:
  if (*(int *)(param_2 + 0x3c) == 0xd) {
    FUN_0041c6e0(param_1);
  }
  if (param_1[0x2a] == 1) {
    iVar4 = FUN_00484d50(*(short **)(param_1[0x4b3] + 0x44));
    if ((((iVar4 < 0xc) || (*(int *)(param_2 + 0x3c) == 8)) && (param_1[0x26] < 100)) &&
       (*(char *)(param_2 + 0x40) == '\0')) {
      if ((*(char *)(param_2 + 0x38) != '\0') || (*(char *)(param_2 + 0x42) == '\0')) {
        cVar2 = FUN_00483760((void *)param_1[0x4b3],*(char *)(param_2 + 0x38));
        if ((cVar2 == '\0') && (*(int *)(param_2 + 0x3c) != 8)) {
          (**(code **)(*(int *)param_1[0x4a3] + 0x15c))(s_BadKey_004c79f4);
        }
        else {
          (**(code **)(*(int *)param_1[0x4a3] + 0x15c))(s_LetterTypes_004c79e8);
          *(undefined1 *)(param_1 + 0x29) = 1;
          *(undefined1 *)(param_1 + 0x2b) = 0;
        }
      }
      iVar4 = FUN_00484d50(*(short **)(param_1[0x4b3] + 0x44));
      if ((iVar4 != 0) || (*(int *)(param_2 + 0x3c) != 0x20)) {
        iVar4 = FUN_00484d50(*(short **)(param_1[0x4b3] + 0x44));
        cVar2 = FUN_0047a390((void *)(param_1[0x4b3] + 0xb4),iVar4 + -1);
        if ((cVar2 != ' ') || (*(int *)(param_2 + 0x3c) != 0x20)) {
          if (*(char *)(param_2 + 0x40) == '\0') {
            *(undefined1 *)(param_1 + 0x2b) = 0;
          }
          cVar2 = FUN_0047a390((void *)(param_1[0x4b3] + 0xb4),0);
          if (('`' < cVar2) &&
             (cVar2 = FUN_0047a390((void *)(param_1[0x4b3] + 0xb4),0), cVar2 < '{')) {
            iVar4 = 0;
            cVar2 = FUN_0047a390((void *)(param_1[0x4b3] + 0xb4),0);
            FUN_00479fe0((void *)(param_1[0x4b3] + 0xb4),cVar2 + -0x20,iVar4);
            FUN_0047a020((void *)(param_1[0x4b3] + 0xb4),1);
          }
          (**(code **)(*(int *)param_1[0x4b3] + 0x54))(param_2);
          iVar4 = FUN_00484d50(*(short **)(param_1[0x4b3] + 0x44));
          if (0xc < iVar4) {
            FUN_0047a110(&ppuStack_18);
            iStack_4 = 2;
            iVar4 = 0;
            do {
              cVar2 = FUN_0047a390((void *)(param_1[0x4b3] + 0xb4),iVar4);
              FUN_00479fb0(&ppuStack_18,cVar2);
              iVar4 = iVar4 + 1;
            } while (iVar4 < 0xd);
            FUN_00483660((void *)param_1[0x4b3],pcStack_14);
            (**(code **)(*(int *)param_1[0x4b3] + 0xa8))();
            iStack_4 = 0xffffffff;
            FUN_0047a240(&ppuStack_18);
          }
        }
      }
    }
    else {
      (**(code **)(*(int *)param_1[0x4a3] + 0x15c))(s_BadKey_004c79f4);
    }
  }
  *unaff_FS_OFFSET = uStack_c;
  return 1;
}

