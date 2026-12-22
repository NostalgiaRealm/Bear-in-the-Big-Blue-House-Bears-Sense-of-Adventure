/* Tibere.exe 00497030 FUN_00497030 | reconstructed */

void __thiscall FUN_00497030(int *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_EDI;
  ushort *puStack_424;
  undefined **ppuStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined1 auStack_40c [1024];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aa72b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004939a3(param_3,0,(byte *)0x0,0,(ushort *)(param_1 + 2),param_1 + 3,(uint *)0x0);
  if (iVar1 != 0) {
    uVar2 = param_1[2] * param_1[3];
    puStack_424 = FUN_0046f980(uVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
    iVar1 = FUN_004939a3(param_3,(int)auStack_40c,(byte *)puStack_424,uVar2,(ushort *)0x0,(int *)0x0
                         ,(uint *)0x0);
    if (iVar1 != 0) {
      uStack_41c = 0;
      uStack_418 = 0;
      ppuStack_420 = &PTR_FUN_004ab508;
      uStack_414 = 0;
      uStack_410 = 0;
      uStack_4 = 0;
      (**(code **)(*param_1 + 0x3c))(param_2,param_1 + 1,&puStack_424,&ppuStack_420);
      (**(code **)(*param_1 + 0x38))(param_2,param_1 + 1,unaff_EDI);
    }
    if (puStack_424 != (ushort *)0x0) {
      FUN_00470210(puStack_424,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = pvStack_c;
  return;
}

