/* BEAR.EXE 004173b0 FUN_004173b0 | reconstructed */

undefined4 __thiscall FUN_004173b0(void *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004abe78;
  *unaff_FS_OFFSET = &uStack_c;
  switch(param_2[4]) {
  case 1:
    FUN_00474c80(s_OtterPondBasketScreen_004c7338);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 2:
    FUN_00474c80(s_OtterPondScreen_004c53a4);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 3:
    cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bf4);
    if (cVar1 != '\0') {
      FUN_0047a1e0(&stack0xffffffe4,(int)(param_2 + 9));
      pcStack_8 = (code *)0x0;
      bVar2 = FUN_0047a290(&stack0xffffffe4,&DAT_004c73a4);
      if (bVar2) {
        (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x9c))();
        (**(code **)(**(int **)((int)param_1 + 0x94) + 0xa0))();
        (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                  (&DAT_004c73a4,*(undefined4 *)((int)param_1 + 4),4);
      }
      pcStack_8 = (code *)0xffffffff;
      FUN_0047a240((undefined4 *)&stack0xffffffe4);
      *unaff_FS_OFFSET = uStack_10;
      return 1;
    }
    break;
  case 4:
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0xa0))();
    break;
  default:
    uVar3 = FUN_00476b50(param_1,param_2);
    *unaff_FS_OFFSET = uStack_c;
    return uVar3;
  }
  *unaff_FS_OFFSET = uStack_10;
  return 1;
}

