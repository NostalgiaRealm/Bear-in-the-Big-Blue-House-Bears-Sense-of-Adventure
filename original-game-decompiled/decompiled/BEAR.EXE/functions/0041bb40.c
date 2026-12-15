/* BEAR.EXE 0041bb40 FUN_0041bb40 | reconstructed */

void __fastcall FUN_0041bb40(undefined4 param_1)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac14b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  if (DAT_004cf698 != (undefined4 *)0x0) {
    (**(code **)*DAT_004cf698)(1,param_1);
    DAT_004cf698 = (undefined4 *)0x0;
  }
  puVar1 = FUN_00473000(0x298,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    DAT_004cf698 = FUN_00403a80((undefined4 *)puVar1);
    *unaff_FS_OFFSET = uStack_c;
    return;
  }
  DAT_004cf698 = (undefined4 *)0x0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

