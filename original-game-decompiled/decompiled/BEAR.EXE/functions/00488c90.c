/* BEAR.EXE 00488c90 FUN_00488c90 | reconstructed */

void __thiscall FUN_00488c90(int *param_1,uint *param_2)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  int aiStack_38 [11];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004b0328;
  *unaff_FS_OFFSET = &uStack_c;
  if (param_2 != (uint *)0x0) {
    if ((void *)param_1[8] != (void *)0x0) {
      FUN_004738ac((void *)param_1[8],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      param_1[8] = 0;
    }
    puVar1 = FUN_00494ab8(param_2);
    param_1[8] = (int)puVar1;
  }
  if (param_1[8] != 0) {
    FUN_0047c070(aiStack_38);
    uStack_4 = 0;
    FUN_0047c3c0(aiStack_38,(LPCSTR)param_1[8],6);
    (**(code **)(*param_1 + 0x28))(aiStack_38);
    FUN_0047c510(aiStack_38);
    uStack_4 = 0xffffffff;
    FUN_0047c2a0(aiStack_38);
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

