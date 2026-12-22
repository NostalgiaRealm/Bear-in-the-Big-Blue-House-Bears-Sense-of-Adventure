/* Tibere.exe 00409100 FUN_00409100 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00409100(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_00401960(param_1);
  iVar1 = FUN_00409200();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x144))(0);
    FUN_00409210(param_1,1,0);
    if ((int *)param_1[0x4c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4c] + 0x9c))();
    }
    if ((int *)param_1[0x4c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4c] + 0x158))(s_Explain1_004c1398,param_1[1],1);
    }
    if ((int *)param_1[0x4c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4c] + 0x110))();
    }
    _DAT_004ca740 = 1;
  }
  else {
    uVar2 = 1;
    iVar1 = FUN_00409200();
    FUN_00409210(param_1,iVar1,uVar2);
    FUN_00409660(param_1);
  }
  if ((void *)param_1[0x54] != (void *)0x0) {
    FUN_0047c840((void *)param_1[0x54],param_1[1],0xd);
  }
  return;
}

