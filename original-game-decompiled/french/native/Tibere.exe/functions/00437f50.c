/* Tibere.exe 00437f50 FUN_00437f50 | reconstructed */

undefined4 __thiscall FUN_00437f50(void *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined **appuStack_24 [3];
  undefined **appuStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7148;
  pvStack_c = ExceptionList;
  switch(*(int *)(param_2 + 0x10)) {
  case 1:
    *(undefined1 *)((int)param_1 + 0x573) = 0;
    *(undefined1 *)((int)param_1 + 0x570) = 0;
    break;
  case 2:
    ExceptionList = &pvStack_c;
    uVar5 = FUN_004381e0(param_1);
    ExceptionList = pvStack_c;
    return uVar5;
  case 4:
  case 5:
  case 6:
  case 7:
    cVar2 = *(char *)(param_2 + 0x10) + -4;
    goto LAB_00438147;
  case 8:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)((int)param_1 + 0x658) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0x658) + 8))();
    FUN_00437950(param_1);
    break;
  case 9:
    if (*(char *)((int)param_1 + 0x8c) == '\0') {
      if (*(char *)((int)param_1 + 0x573) != '\0') {
        return 1;
      }
      cVar2 = *(char *)((int)param_1 + 0x547);
      ExceptionList = &pvStack_c;
      *(char *)((int)param_1 + 0x547) = cVar2 + '\x01';
      FUN_00438500(param_1,(int)cVar2 % 3 + 0xb,1);
      ExceptionList = pvStack_c;
      return 1;
    }
    cVar2 = *(char *)((int)param_1 + 0x8c) + -1;
LAB_00438147:
    ExceptionList = &pvStack_c;
    FUN_00437f20(param_1,cVar2);
    break;
  case 10:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_CheeseChamberScreen_004c5018);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    ExceptionList = &pvStack_c;
    if (((int)*(char *)((int)param_1 + 0x8c) == *(int *)(param_2 + 0x10) + -10) ||
       (ExceptionList = &pvStack_c, uVar3 = FUN_00437ed0(param_1,*(char *)(param_2 + 0x10) + -0xb),
       (char)uVar3 == '\0')) {
      FUN_0046b3d0(DAT_004caacc,0);
      *(undefined1 *)((int)param_1 + 0x8c) = 0;
    }
    else {
      FUN_0046b1a0(DAT_004caacc,0x6ad021);
      *(char *)((int)param_1 + 0x8c) = *(char *)(param_2 + 0x10) + -10;
    }
    iVar4 = (**(code **)(**(int **)((int)param_1 + *(int *)(param_2 + 0x10) * 4 + 0x6bc) + 0x7c))
                      (appuStack_18);
    uVar3 = *(int *)((int)param_1 + 0x64c) - *(int *)(iVar4 + 4);
    uStack_4 = 0;
    uVar6 = (int)uVar3 >> 0x1f;
    if ((int)((uVar3 ^ uVar6) - uVar6) < 0x19) {
      iVar4 = (**(code **)(**(int **)((int)param_1 + *(int *)(param_2 + 0x10) * 4 + 0x6bc) + 0x7c))
                        (appuStack_24);
      appuStack_24[0] = &PTR_FUN_004ab4e0;
      uVar3 = *(int *)((int)param_1 + 0x650) - *(int *)(iVar4 + 8);
      uVar6 = (int)uVar3 >> 0x1f;
      iVar4 = (uVar3 ^ uVar6) - uVar6;
      bVar1 = 0x18 < iVar4;
      if (0x18 < iVar4) goto LAB_0043805d;
    }
    else {
LAB_0043805d:
      bVar1 = true;
    }
    uStack_4 = 0xffffffff;
    appuStack_18[0] = &PTR_FUN_004ab4e0;
    if (bVar1) {
      FUN_0046b3d0(DAT_004caacc,0);
      *(undefined1 *)((int)param_1 + 0x8c) = 0;
    }
    break;
  case 0x12:
  case 0x13:
    ExceptionList = &pvStack_c;
    *(undefined1 *)((int)param_1 + 0x573) = 0;
    FUN_00437950(param_1);
    break;
  case 0x14:
    if (*(int **)((int)param_1 + 0x728) != (int *)0x0) {
      ExceptionList = &pvStack_c;
      (**(code **)(**(int **)((int)param_1 + 0x728) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x14,0);
    }
    break;
  case 0x1e:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_MazeMasterScreen_004c1978);
  }
  ExceptionList = pvStack_c;
  return 1;
}

