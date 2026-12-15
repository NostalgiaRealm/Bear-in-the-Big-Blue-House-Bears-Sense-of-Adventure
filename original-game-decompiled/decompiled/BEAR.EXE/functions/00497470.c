/* BEAR.EXE 00497470 FUN_00497470 | reconstructed */

void __thiscall FUN_00497470(int *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  ushort *puStack_424;
  undefined **ppuStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined1 auStack_40c [1024];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004b065b;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = FUN_00498495(param_3,0,(byte *)0x0,0,(ushort *)(param_1 + 2),param_1 + 3,(uint *)0x0);
  if (iVar1 != 0) {
    uVar2 = param_1[2] * param_1[3];
    puStack_424 = FUN_00473000(uVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
    iVar1 = FUN_00498495(param_3,(int)auStack_40c,(byte *)puStack_424,uVar2,(ushort *)0x0,(int *)0x0
                         ,(uint *)0x0);
    if (iVar1 != 0) {
      uStack_41c = 0;
      uStack_418 = 0;
      ppuStack_420 = &PTR_FUN_004b11f8;
      uStack_414 = 0;
      uStack_410 = 0;
      iVar1 = *param_1;
      uStack_4 = 0;
      (**(code **)(iVar1 + 0x3c))(param_2,param_1 + 1,&puStack_424,&ppuStack_420);
      (**(code **)(iVar1 + 0x38))(uStack_c,param_1 + 1,unaff_EDI);
    }
    if (puStack_424 != (ushort *)0x0) {
      FUN_004738ac(puStack_424,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

