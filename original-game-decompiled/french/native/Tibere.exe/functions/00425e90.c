/* Tibere.exe 00425e90 FUN_00425e90 | reconstructed */

void __fastcall FUN_00425e90(void *param_1)

{
  int iVar1;
  byte *unaff_retaddr;
  
  (**(code **)(*(int *)((int)param_1 + 200) + 0xe8))();
  (**(code **)(**(int **)((int)param_1 + 0xb8) + 0x15c))(s_Squirt_004c3928);
  iVar1 = FUN_00476600(*(byte **)((int)param_1 + 0x140),(byte *)s_Empty_004c0a10);
  if (iVar1 == 0) {
    *(char **)((int)param_1 + 0x13c) = s_Empty_004c0a10;
    *(byte **)((int)param_1 + 0x140) = unaff_retaddr;
    (**(code **)(**(int **)((int)param_1 + 0xb0) + 0x9c))();
    (**(code **)(**(int **)((int)param_1 + 0xb0) + 0x154))(unaff_retaddr);
    FUN_004260b0(param_1,(byte *)s_Empty_004c0a10);
    FUN_00425de0((int)param_1);
    (**(code **)(**(int **)((int)param_1 + 0x88) + 0x158))
              (s_YouNeedTwo_004c3914,*(undefined4 *)((int)param_1 + 4),3);
    FUN_00425d40((int)param_1);
    return;
  }
  *(undefined4 *)((int)param_1 + 0x144) = 0;
  iVar1 = FUN_00476600(*(byte **)((int)param_1 + 0x140),(byte *)s_Yellow_004c3920);
  if (iVar1 == 0) {
    iVar1 = FUN_00476600(unaff_retaddr,&DAT_004c2cd4);
    if (iVar1 == 0) {
      *(char **)((int)param_1 + 0x144) = s_Orange_004c07dc;
      goto LAB_00425fdf;
    }
LAB_00425fd5:
    *(char **)((int)param_1 + 0x144) = s_Green_004c07e4;
  }
  else {
    iVar1 = FUN_00476600(*(byte **)((int)param_1 + 0x140),&DAT_004c2cd4);
    if (iVar1 == 0) {
      iVar1 = FUN_00476600(unaff_retaddr,(byte *)s_Yellow_004c3920);
      if (iVar1 == 0) {
        *(char **)((int)param_1 + 0x144) = s_Orange_004c07dc;
        goto LAB_00425fdf;
      }
    }
    else {
      iVar1 = FUN_00476600(unaff_retaddr,&DAT_004c2cd4);
      if (iVar1 != 0) goto LAB_00425fd5;
    }
    *(char **)((int)param_1 + 0x144) = s_Purple_004c07d4;
  }
LAB_00425fdf:
  FUN_004260b0(param_1,(byte *)s_Empty_004c0a10);
  (**(code **)(**(int **)((int)param_1 + 0xb0) + 0xa0))();
  (**(code **)(**(int **)((int)param_1 + 0xb4) + 0x9c))();
  *(char **)((int)param_1 + 0x140) = s_Empty_004c0a10;
  FUN_00425de0((int)param_1);
  (**(code **)(**(int **)((int)param_1 + 0xb4) + 0x158))
            (*(undefined4 *)((int)param_1 + 0x144),*(undefined4 *)((int)param_1 + 4),9);
  return;
}

