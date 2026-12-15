/* BEAR.EXE 00401440 FUN_00401440 | reconstructed */

undefined4 * __fastcall FUN_00401440(int *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *unaff_retaddr;
  undefined **local_28;
  int iStack_24;
  int iStack_20;
  undefined1 local_18 [8];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ab0d0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_28 = (undefined **)0x0;
  iVar1 = (**(code **)(*param_1 + 0x6c))(local_18);
  iStack_24 = param_1[0xc];
  iStack_20 = param_1[0xd];
  local_28 = &PTR_FUN_004b1000;
  pcStack_8 = (code *)0x1;
  FUN_004014c0(&local_28,unaff_retaddr,iVar1);
  *unaff_FS_OFFSET = uStack_10;
  return unaff_retaddr;
}

