/* Tibere.exe 004013c0 FUN_004013c0 | reconstructed */

undefined4 * __fastcall FUN_004013c0(int *param_1)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined **local_28;
  int iStack_24;
  int iStack_20;
  undefined1 local_18 [8];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5420;
  pvStack_c = ExceptionList;
  local_28 = (undefined **)0x0;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*param_1 + 0x6c))(local_18);
  iStack_24 = param_1[0xc];
  iStack_20 = param_1[0xd];
  local_28 = &PTR_FUN_004ab310;
  pcStack_8 = (code *)0x1;
  FUN_00401440(&local_28,unaff_retaddr,iVar1);
  ExceptionList = pvStack_10;
  return unaff_retaddr;
}

