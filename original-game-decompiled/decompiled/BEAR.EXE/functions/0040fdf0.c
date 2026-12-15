/* BEAR.EXE 0040fdf0 FUN_0040fdf0 | reconstructed */

undefined4 __thiscall FUN_0040fdf0(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aba88;
  *unaff_FS_OFFSET = &uStack_c;
  if ((param_2[4] == 1) && (cVar1 = (**(code **)(*param_2 + 0x1c))(), cVar1 != '\0')) {
    FUN_0047a1e0(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar2 = FUN_0047a290(auStack_18,(byte *)s_AskForSnack_004c6bf8);
    if (bVar2) {
      FUN_00462ac0((void *)param_1[0x25],param_1[1],5);
      (**(code **)(*(int *)param_1[0x25] + 0x9c))();
      uVar4 = 0;
      (**(code **)(*(int *)param_1[0x25] + 0x158))();
      (**(code **)(*(int *)param_1[0x27] + 0x158))(param_1[0x24],0);
      FUN_0047a240((undefined4 *)&stack0xffffffd0);
      *unaff_FS_OFFSET = uVar4;
      return 1;
    }
    uStack_4 = 0xffffffff;
    FUN_0047a240(auStack_18);
  }
  switch(param_2[4]) {
  case 2:
    FUN_00480470((void *)param_1[0x2b],param_1[1],3);
    (**(code **)(*(int *)param_1[0x2b] + 0x130))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 3:
    (**(code **)(*(int *)param_1[0x2b] + 0x134))();
    (**(code **)(*(int *)param_1[0x26] + 0x9c))();
    FUN_00461a20((void *)param_1[0x26],param_1[1],1);
    (**(code **)(*(int *)param_1[0x26] + 0x158))();
    *unaff_FS_OFFSET = unaff_ESI;
    return 1;
  case 4:
    (**(code **)(*(int *)param_1[0x26] + 0x184))();
    (**(code **)(*(int *)param_1[0x26] + 0xa0))();
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 5:
    (**(code **)(*(int *)param_1[0x26] + 0x184))();
    (**(code **)(*(int *)param_1[0x26] + 0xa0))();
    (**(code **)(*param_1 + 0x144))();
    FUN_004706c0('\0');
    (**(code **)(*(int *)param_1[0x25] + 0xa0))();
    FUN_00407350(DAT_004cf694,(byte *)param_1[0x22],param_1[1],6);
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 6:
    (**(code **)(*(int *)param_1[0x28] + 0x9c))();
    uVar4 = 0;
    (**(code **)(*(int *)param_1[0x2a] + 0x158))();
    (**(code **)(*(int *)param_1[0x28] + 0x158))(s_Thanks_004c5df8,param_1[1]);
    *unaff_FS_OFFSET = uVar4;
    return 1;
  case 7:
    break;
  default:
    uVar4 = FUN_00476b50(param_1,param_2);
    *unaff_FS_OFFSET = uStack_c;
    return uVar4;
  }
  (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  iVar3 = FUN_00403f50(DAT_004cf698);
  if (iVar3 != 3) {
    FUN_00474c80(s_KitchenScreen_004c53c8);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  }
  FUN_00474c80(s_KitchenMidScreen_004c555c);
  *unaff_FS_OFFSET = uStack_c;
  return 1;
}

