/* BEAR.EXE 00404620 FUN_00404620 | reconstructed */

undefined1 __thiscall FUN_00404620(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_44 [3];
  int local_38 [11];
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab3f0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_0047c070(local_38);
  local_4 = 0;
  FUN_0047a110(local_44);
  local_44[0] = &PTR_FUN_004b1ad8;
  uVar3 = 1;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00472b60(DAT_004cfa48,(int *)local_44);
  FUN_0047bca0(local_44,param_1);
  cVar1 = FUN_0047c470(local_38,(int *)local_44);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0x28))(local_38);
    if (cVar1 != '\0') {
      uVar2 = FUN_0047c510(local_38);
      if ((char)uVar2 != '\0') goto LAB_004046b5;
    }
  }
  uVar3 = 0;
LAB_004046b5:
  local_4 = local_4 & 0xffffff00;
  FUN_0047a240(local_44);
  local_4 = 0xffffffff;
  FUN_0047c2a0(local_38);
  *unaff_FS_OFFSET = uStack_c;
  return uVar3;
}

