/* BEAR.EXE 0043a6d0 FUN_0043a6d0 | reconstructed */

undefined4 __thiscall FUN_0043a6d0(void *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined **appuStack_24 [3];
  undefined **appuStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ace68;
  *unaff_FS_OFFSET = &uStack_c;
  switch(*(int *)(param_2 + 0x10)) {
  case 1:
    *(undefined1 *)((int)param_1 + 0x573) = 0;
    *(undefined1 *)((int)param_1 + 0x570) = 0;
    break;
  case 2:
    uVar5 = FUN_0043a970(param_1);
    *unaff_FS_OFFSET = uStack_c;
    return uVar5;
  case 4:
  case 5:
  case 6:
  case 7:
    FUN_0043a6a0(param_1,*(char *)(param_2 + 0x10) + -4);
    break;
  case 8:
    iVar4 = *(int *)((int)param_1 + 0x658);
    (**(code **)(iVar4 + 0xe8))();
    (**(code **)(iVar4 + 8))();
    FUN_0043a0e0(param_1);
    break;
  case 9:
    if (*(char *)((int)param_1 + 0x8c) == '\0') {
      if (*(char *)((int)param_1 + 0x573) == '\0') {
        cVar1 = *(char *)((int)param_1 + 0x547);
        *(char *)((int)param_1 + 0x547) = cVar1 + '\x01';
        FUN_0043ac80(param_1,(int)cVar1 % 3 + 0xb,1);
      }
    }
    else {
      FUN_0043a6a0(param_1,*(char *)((int)param_1 + 0x8c) + -1);
    }
    break;
  case 10:
    FUN_00474c80(s_CheeseChamberScreen_004ca00c);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    if (((int)*(char *)((int)param_1 + 0x8c) == *(int *)(param_2 + 0x10) + -10) ||
       (uVar3 = FUN_0043a650(param_1,*(char *)(param_2 + 0x10) + -0xb), (char)uVar3 == '\0')) {
      FUN_0046fa70(DAT_004cfa48,0);
      *(undefined1 *)((int)param_1 + 0x8c) = 0;
    }
    else {
      FUN_0046f7e0(DAT_004cfa48,0x6ad021);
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
      appuStack_24[0] = &PTR_FUN_004b11d0;
      uVar3 = *(int *)((int)param_1 + 0x650) - *(int *)(iVar4 + 8);
      uVar6 = (int)uVar3 >> 0x1f;
      if (0x18 < (int)((uVar3 ^ uVar6) - uVar6)) goto LAB_0043a7ef;
      bVar2 = false;
    }
    else {
LAB_0043a7ef:
      bVar2 = true;
    }
    uStack_4 = 0xffffffff;
    appuStack_18[0] = &PTR_FUN_004b11d0;
    if (bVar2) {
      FUN_0046fa70(DAT_004cfa48,0);
      *(undefined1 *)((int)param_1 + 0x8c) = 0;
    }
    break;
  case 0x12:
  case 0x13:
    *(undefined1 *)((int)param_1 + 0x573) = 0;
    FUN_0043a0e0(param_1);
    break;
  case 0x14:
    if (*(int **)((int)param_1 + 0x728) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x728) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x14,0);
    }
    break;
  case 0x1e:
    FUN_00474c80(s_MazeMasterScreen_004c6988);
  }
  *unaff_FS_OFFSET = uStack_c;
  return 1;
}

