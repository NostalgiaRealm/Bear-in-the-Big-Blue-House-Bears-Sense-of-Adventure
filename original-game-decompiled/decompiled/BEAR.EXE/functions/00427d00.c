/* BEAR.EXE 00427d00 FUN_00427d00 | reconstructed */

void __fastcall FUN_00427d00(void *param_1)

{
  int iVar1;
  byte *unaff_retaddr;
  
  (**(code **)(*(int *)((int)param_1 + 200) + 0xe8))();
  (**(code **)(**(int **)((int)param_1 + 0xb8) + 0x15c))(s_Squirt_004c891c);
  iVar1 = FUN_00479db0(*(byte **)((int)param_1 + 0x140),(byte *)s_Empty_004c5a18);
  if (iVar1 == 0) {
    *(char **)((int)param_1 + 0x13c) = s_Empty_004c5a18;
    iVar1 = **(int **)((int)param_1 + 0xb0);
    *(byte **)((int)param_1 + 0x140) = unaff_retaddr;
    (**(code **)(iVar1 + 0x9c))();
    (**(code **)(**(int **)((int)param_1 + 0xb0) + 0x154))(unaff_retaddr);
    FUN_00427f20(param_1,(byte *)s_Empty_004c5a18);
    FUN_00427c50((int)param_1);
    (**(code **)(**(int **)((int)param_1 + 0x88) + 0x158))
              (s_YouNeedTwo_004c8908,*(undefined4 *)((int)param_1 + 4),3);
    FUN_00427bb0((int)param_1);
    return;
  }
  *(undefined4 *)((int)param_1 + 0x144) = 0;
  iVar1 = FUN_00479db0(*(byte **)((int)param_1 + 0x140),(byte *)s_Yellow_004c8914);
  if (iVar1 == 0) {
    iVar1 = FUN_00479db0(unaff_retaddr,&DAT_004c7cc8);
    if (iVar1 == 0) {
      *(char **)((int)param_1 + 0x144) = s_Orange_004c57e4;
      goto LAB_00427e4f;
    }
LAB_00427e45:
    *(char **)((int)param_1 + 0x144) = s_Green_004c57ec;
  }
  else {
    iVar1 = FUN_00479db0(*(byte **)((int)param_1 + 0x140),&DAT_004c7cc8);
    if (iVar1 == 0) {
      iVar1 = FUN_00479db0(unaff_retaddr,(byte *)s_Yellow_004c8914);
      if (iVar1 == 0) {
        *(char **)((int)param_1 + 0x144) = s_Orange_004c57e4;
        goto LAB_00427e4f;
      }
    }
    else {
      iVar1 = FUN_00479db0(unaff_retaddr,&DAT_004c7cc8);
      if (iVar1 != 0) goto LAB_00427e45;
    }
    *(char **)((int)param_1 + 0x144) = s_Purple_004c57dc;
  }
LAB_00427e4f:
  FUN_00427f20(param_1,(byte *)s_Empty_004c5a18);
  (**(code **)(**(int **)((int)param_1 + 0xb0) + 0xa0))();
  (**(code **)(**(int **)((int)param_1 + 0xb4) + 0x9c))();
  *(char **)((int)param_1 + 0x140) = s_Empty_004c5a18;
  FUN_00427c50((int)param_1);
  (**(code **)(**(int **)((int)param_1 + 0xb4) + 0x158))
            (*(undefined4 *)((int)param_1 + 0x144),*(undefined4 *)((int)param_1 + 4),9);
  return;
}

