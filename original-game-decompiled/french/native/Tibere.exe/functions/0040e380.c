/* Tibere.exe 0040e380 FUN_0040e380 | reconstructed */

void __thiscall
FUN_0040e380(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  void *this_00;
  undefined4 uVar2;
  undefined4 uStack_40;
  char *pcStack_3c;
  undefined **local_38;
  undefined4 local_34;
  char *pcVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5cc8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0040e260((int)this);
  local_34 = 0x40e3b0;
  FUN_0046be20('\0');
  if (*(char *)((int)param_1 + 0x71) == '\0') {
    pcVar3 = s_OnCursor_004c0e10;
    local_34 = 0x40e3d1;
    (**(code **)(*param_1 + 0x154))();
    local_34 = 0;
    local_38 = (undefined **)0x0;
    pcStack_3c = s_Right_004c0e48;
    uStack_40 = 0x40e3e8;
    (**(code **)(**(int **)((int)this + 0xc0) + 0x158))();
    uStack_40 = 0;
    (**(code **)(**(int **)((int)this + 0xc4) + 0x158))(s_Cursor_004c0e08,0);
    this_00 = (void *)(**(code **)(*param_1 + 0x84))(&uStack_40);
    uVar2 = FUN_0040ec30(this_00,&local_38,2);
    (**(code **)(*param_1 + 0x148))(uVar2);
    ExceptionList = pcVar3;
    return;
  }
  local_34 = param_3;
  local_38 = &PTR_FUN_004ab310;
  pcStack_3c = (char *)0x40e468;
  cVar1 = FUN_0040e2f0(this);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x90) + 0x9c))();
    local_34 = param_5;
    local_38 = (undefined **)s_AddItem_004c1a18;
    pcStack_3c = (char *)0x40e497;
    (**(code **)(**(int **)((int)this + 0x90) + 0x158))();
    pcStack_3c = (char *)0x40e4a1;
    (**(code **)(*param_1 + 0xa0))();
  }
  ExceptionList = local_c;
  return;
}

