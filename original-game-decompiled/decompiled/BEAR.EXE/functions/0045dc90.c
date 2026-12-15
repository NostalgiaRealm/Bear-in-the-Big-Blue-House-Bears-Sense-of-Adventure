/* BEAR.EXE 0045dc90 FUN_0045dc90 | reconstructed */

void __fastcall FUN_0045dc90(int *param_1)

{
  int iVar1;
  ushort *this;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ad1db;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  (**(code **)(*(int *)param_1[0xbf] + 0xa0))();
  (**(code **)(*(int *)param_1[0xc0] + 0xa0))();
  iVar1 = FUN_004044e0(DAT_004cf698,0xc,3);
  if (iVar1 == 1) {
    FUN_00404510(DAT_004cf698,0xc,3,0);
    (**(code **)(*param_1 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x71] + 0x9c))();
    (**(code **)(*(int *)param_1[0x71] + 0x154))(param_1[0xb4]);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    iVar1 = param_1[1];
    uVar5 = 0x10;
    iVar3 = *(int *)param_1[0x23];
    pcVar4 = s_LookAtMyHouse_004ca440;
  }
  else {
    this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    uStack_4 = 0;
    if (this == (ushort *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00401000(this,param_1,0x4c53c8);
    }
    uStack_4 = 0xffffffff;
    param_1[0x123] = (int)piVar2;
    (**(code **)(*(int *)param_1[0xbe] + 0x9c))();
    (**(code **)(*(int *)param_1[0xbe] + 0x154))(param_1[0xbb]);
    (**(code **)(*(int *)param_1[0x72] + 0x9c))();
    (**(code **)(*(int *)param_1[0x72] + 0x154))(param_1 + 0x74);
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x15c))(param_1[0x27]);
    (**(code **)(*(int *)param_1[0xc3] + 0x9c))();
    (**(code **)(*(int *)param_1[0x2a] + 0x9c))();
    (**(code **)(*(int *)param_1[0x2b] + 0x9c))();
    (**(code **)(*(int *)param_1[0x2c] + 0x9c))();
    if ((char)param_1[0xc2] == '\0') {
      (**(code **)(*(int *)param_1[0xbc] + 0x9c))();
      (**(code **)(*(int *)param_1[0xbc] + 0x15c))(param_1[0xbd]);
    }
    else {
      (**(code **)(*(int *)param_1[0xc1] + 0x9c))();
    }
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    iVar1 = param_1[1];
    uVar5 = 0;
    iVar3 = *(int *)param_1[0x23];
    pcVar4 = s_Intro_004c77d8;
  }
  (**(code **)(iVar3 + 0x158))(pcVar4,iVar1);
  *unaff_FS_OFFSET = uVar5;
  return;
}

