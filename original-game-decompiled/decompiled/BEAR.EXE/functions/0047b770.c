/* BEAR.EXE 0047b770 FUN_0047b770 | reconstructed */

void __cdecl FUN_0047b770(UINT param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_824;
  LPCSTR local_820;
  undefined4 local_818 [3];
  CHAR local_80c [2048];
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  iVar1 = DAT_004caed0;
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af3f6;
  *unaff_FS_OFFSET = &local_c;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_0049e800((int *)&DAT_004cc6b0,s_Message__004caeec);
      FUN_0047b740((int *)&DAT_004cc6b0,param_2,param_3);
      FUN_0049e800((int *)&DAT_004cc6b0,&DAT_004caee8);
      *unaff_FS_OFFSET = local_c;
      return;
    }
    if (iVar1 == 2) {
      FUN_0049e790(local_80c,param_2,param_3);
      pcVar2 = FUN_00401ab0();
      FUN_00490deb(local_80c,pcVar2,param_1);
      *unaff_FS_OFFSET = local_c;
      return;
    }
    if (iVar1 == 3) {
      FUN_0049e790(local_80c,param_2,param_3);
      OutputDebugStringA(local_80c);
      *unaff_FS_OFFSET = local_c;
      return;
    }
    if (iVar1 == 4) {
      FUN_0047a110(&local_824);
      local_824 = &PTR_FUN_004b1ad8;
      local_4 = 0;
      FUN_00472b60(DAT_004cfa48,(int *)&local_824);
      puVar3 = FUN_0047a190(local_818,s_StuccoLog_txt_004caed8);
      local_4._0_1_ = 1;
      FUN_0047bca0(&local_824,(int)puVar3);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0047a240(local_818);
      piVar4 = (int *)FUN_0049e770(local_820,&DAT_004caed4);
      FUN_0047b740(piVar4,param_2,param_3);
      FUN_0049e530(piVar4);
      FUN_0049e6c0(piVar4);
      local_4 = 0xffffffff;
      FUN_0047a240(&local_824);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

