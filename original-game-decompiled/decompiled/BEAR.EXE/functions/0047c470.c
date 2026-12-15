/* BEAR.EXE 0047c470 FUN_0047c470 | reconstructed */

undefined1 __thiscall FUN_0047c470(void *this,int *param_1)

{
  undefined1 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puStack_24;
  undefined4 local_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af4e8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puStack_24 = (undefined4 *)0x47c495;
  FUN_0047a110(local_18);
  puStack_24 = local_18;
  local_4 = 0;
  (**(code **)(*param_1 + 0x44))();
  uVar1 = (**(code **)(*(int *)this + 0x2c))(local_18[0],param_1);
  uStack_10 = 0xffffffff;
  FUN_0047a240(&puStack_24);
  *unaff_FS_OFFSET = local_18[0];
  return uVar1;
}

