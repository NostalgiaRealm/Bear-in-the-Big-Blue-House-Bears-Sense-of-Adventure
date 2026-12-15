/* BEAR.EXE 0040ee90 FUN_0040ee90 | reconstructed */

void __thiscall
FUN_0040ee90(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  char cVar2;
  void *this_00;
  undefined4 uVar3;
  undefined4 unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  char *pcStack_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab9e8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_0040ed70((int)this);
  local_38 = 0x40eec1;
  FUN_004706c0('\0');
  if (*(char *)((int)param_1 + 0x71) == '\0') {
    iVar1 = *param_1;
    local_38 = 0x40eee2;
    (**(code **)(iVar1 + 0x154))();
    local_38 = 0;
    local_3c = (undefined **)0x0;
    pcStack_40 = s_Right_004c5e50;
    (**(code **)(**(int **)((int)this + 0xc0) + 0x158))();
    (**(code **)(**(int **)((int)this + 0xc4) + 0x158))(s_Cursor_004c5e10,0,0);
    this_00 = (void *)(**(code **)(iVar1 + 0x84))(&pcStack_40);
    uVar3 = FUN_0040f8d0(this_00,&local_38,2);
    (**(code **)(iVar1 + 0x148))(uVar3);
    *unaff_FS_OFFSET = unaff_EDI;
    return;
  }
  local_3c = &PTR_FUN_004b1000;
  local_38 = param_3;
  pcStack_40 = (char *)0x40ef78;
  cVar2 = FUN_0040ee00(this);
  if (cVar2 != '\0') {
    (**(code **)(**(int **)((int)this + 0x90) + 0x9c))();
    local_38 = param_5;
    local_3c = (undefined **)s_AddItem_004c6a28;
    pcStack_40 = (char *)0x40efa7;
    (**(code **)(**(int **)((int)this + 0x90) + 0x158))();
    pcStack_40 = (char *)0x40efb1;
    (**(code **)(*param_1 + 0xa0))();
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

