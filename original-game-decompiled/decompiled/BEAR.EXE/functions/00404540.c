/* BEAR.EXE 00404540 FUN_00404540 | reconstructed */

undefined1 __fastcall FUN_00404540(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_44 [3];
  int local_38 [11];
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab3d0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_0047c070(local_38);
  local_4 = 0;
  FUN_0047a110(local_44);
  local_44[0] = &PTR_FUN_004b1ad8;
  uVar4 = 1;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00472b60(DAT_004cfa48,(int *)local_44);
  iVar2 = FUN_0047bd50((int)local_44);
  if (iVar2 == 0) {
    FUN_0047bd90(local_44,2);
  }
  FUN_0047bca0(local_44,(int)(param_1 + 2));
  cVar1 = FUN_0047c470(local_38,(int *)local_44);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x28))(local_38);
    if (cVar1 != '\0') {
      uVar3 = FUN_0047c510(local_38);
      if ((char)uVar3 != '\0') goto LAB_004045ec;
    }
  }
  uVar4 = 0;
LAB_004045ec:
  local_4 = local_4 & 0xffffff00;
  FUN_0047a240(local_44);
  local_4 = 0xffffffff;
  FUN_0047c2a0(local_38);
  *unaff_FS_OFFSET = uStack_c;
  return uVar4;
}

