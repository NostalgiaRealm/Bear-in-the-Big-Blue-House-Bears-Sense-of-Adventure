/* Tibere.exe 00416100 FUN_00416100 | reconstructed */

undefined4 __thiscall FUN_00416100(void *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6158;
  pvStack_c = ExceptionList;
  switch(param_2[4]) {
  case 1:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_OtterPondBasketScreen_004c2328);
    ExceptionList = pvStack_c;
    return 1;
  case 2:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_OtterPondScreen_004c03a4);
    ExceptionList = pvStack_c;
    return 1;
  case 3:
    break;
  case 4:
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0xa0))();
    ExceptionList = pvStack_c;
    return 1;
  default:
    ExceptionList = &pvStack_c;
    uVar3 = FUN_00472df0(param_1,param_2);
    ExceptionList = pvStack_c;
    return uVar3;
  }
  ExceptionList = &pvStack_c;
  cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68);
  if (cVar1 != '\0') {
    FUN_00476a20(&stack0xffffffe4,(int)(param_2 + 9));
    pcStack_8 = (code *)0x0;
    bVar2 = FUN_00476aa0(&stack0xffffffe4,&DAT_004c2394);
    if (bVar2) {
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x9c))();
      (**(code **)(**(int **)((int)param_1 + 0x94) + 0xa0))();
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x158))
                (&DAT_004c2394,*(undefined4 *)((int)param_1 + 4),4);
    }
    pcStack_8 = (code *)0xffffffff;
    FUN_00476a80((undefined4 *)&stack0xffffffe4);
  }
  ExceptionList = pvStack_10;
  return 1;
}

