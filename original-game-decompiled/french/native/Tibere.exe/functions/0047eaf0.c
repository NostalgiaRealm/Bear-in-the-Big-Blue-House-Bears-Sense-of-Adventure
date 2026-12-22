/* Tibere.exe 0047eaf0 FUN_0047eaf0 | reconstructed */

void __fastcall FUN_0047eaf0(void *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined **local_24;
  undefined1 *local_20;
  char *local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  uVar1 = DAT_004c6000;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9c30;
  local_c = ExceptionList;
  if (*(int *)((int)param_1 + 0x4c) == 0) {
    ExceptionList = &local_c;
    FUN_0047ec10((int)param_1);
    ExceptionList = local_c;
    return;
  }
  local_1c = (char *)(*(int *)((int)param_1 + 0x70) - *(int *)((int)param_1 + 0x68));
  local_20 = (undefined1 *)(*(int *)((int)param_1 + 0x6c) - *(int *)((int)param_1 + 100));
  local_24 = &PTR_FUN_004ab310;
  local_4 = 0;
  if (((local_20 != (undefined1 *)0x0) && (local_1c != (char *)0x0)) &&
     (*(int *)((int)param_1 + 0x40) == 0)) {
    uVar2 = (int)local_20 * (int)local_1c;
    ExceptionList = &local_c;
    puVar3 = FUN_0046f980(uVar2,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6010,0x13d,0);
    FUN_00491446(puVar3,uVar2,(byte)uVar1);
    local_18 = &PTR_FUN_004ab310;
    local_14 = 0;
    local_10 = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0047ed40(param_1,puVar3,local_20,(int)&local_18,(int)&local_24);
    FUN_00485888((int)puVar3,(int)local_20,local_1c,8,(ushort *)0x0,uVar1,
                 (int *)((int)param_1 + 0x40));
    FUN_00470210(puVar3,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6010,0x144);
  }
  ExceptionList = local_c;
  return;
}

