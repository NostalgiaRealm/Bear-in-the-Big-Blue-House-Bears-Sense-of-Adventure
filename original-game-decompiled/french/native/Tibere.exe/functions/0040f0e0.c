/* Tibere.exe 0040f0e0 FUN_0040f0e0 | reconstructed */

undefined4 __thiscall FUN_0040f0e0(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  void *unaff_ESI;
  void *pvVar5;
  undefined4 auStack_18 [2];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5d68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((param_2[4] == 1) &&
     (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*param_2 + 0x1c))(), cVar1 != '\0')) {
    FUN_00476a20(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_AskForSnack_004c1be8);
    if (bVar2) {
      FUN_0045f100((void *)param_1[0x25],param_1[1],5);
      (**(code **)(*(int *)param_1[0x25] + 0x9c))();
      pvVar5 = (void *)0x0;
      (**(code **)(*(int *)param_1[0x25] + 0x158))();
      (**(code **)(*(int *)param_1[0x27] + 0x158))(param_1[0x24],0);
      FUN_00476a80((undefined4 *)&stack0xffffffd0);
      ExceptionList = pvVar5;
      return 1;
    }
    uStack_4 = 0xffffffff;
    FUN_00476a80(auStack_18);
  }
  switch(param_2[4]) {
  case 2:
    FUN_0047c840((void *)param_1[0x2b],param_1[1],3);
    (**(code **)(*(int *)param_1[0x2b] + 0x130))();
    ExceptionList = pvStack_10;
    return 1;
  case 3:
    (**(code **)(*(int *)param_1[0x2b] + 0x134))();
    (**(code **)(*(int *)param_1[0x26] + 0x9c))();
    FUN_0045e760((void *)param_1[0x26],param_1[1],1);
    (**(code **)(*(int *)param_1[0x26] + 0x158))();
    ExceptionList = unaff_ESI;
    return 1;
  case 4:
    (**(code **)(*(int *)param_1[0x26] + 0x184))();
    (**(code **)(*(int *)param_1[0x26] + 0xa0))();
    ExceptionList = pvStack_c;
    return 1;
  case 5:
    (**(code **)(*(int *)param_1[0x26] + 0x184))();
    (**(code **)(*(int *)param_1[0x26] + 0xa0))();
    (**(code **)(*param_1 + 0x144))();
    FUN_0046be20('\0');
    (**(code **)(*(int *)param_1[0x25] + 0xa0))();
    FUN_00406bf0(DAT_004ca724,(byte *)param_1[0x22],param_1[1],6);
    ExceptionList = pvStack_10;
    return 1;
  case 6:
    (**(code **)(*(int *)param_1[0x28] + 0x9c))();
    pvVar5 = (void *)0x0;
    (**(code **)(*(int *)param_1[0x2a] + 0x158))();
    (**(code **)(*(int *)param_1[0x28] + 0x158))(s_Thanks_004c0df0,param_1[1]);
    ExceptionList = pvVar5;
    return 1;
  case 7:
    break;
  default:
    uVar4 = FUN_00472df0(param_1,param_2);
    ExceptionList = pvStack_c;
    return uVar4;
  }
  (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  iVar3 = FUN_004038a0(DAT_004ca728);
  if (iVar3 != 3) {
    FUN_00471170(s_KitchenScreen_004c03c8);
    ExceptionList = pvStack_c;
    return 1;
  }
  FUN_00471170(s_KitchenMidScreen_004c055c);
  ExceptionList = pvStack_c;
  return 1;
}

