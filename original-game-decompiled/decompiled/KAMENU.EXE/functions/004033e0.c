/* KAMENU.EXE 004033e0 FUN_004033e0 | reconstructed */

undefined4 FUN_004033e0(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  undefined *extraout_ECX;
  byte *pbVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  byte local_200 [256];
  byte local_100 [256];
  
  uVar2 = FUN_00401180(&DAT_0040d588,s_NoInstall_0040c700,local_200,0x100,PTR_s_Product_0040c200,
                       (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  if (-1 < (short)uVar2) {
    pbVar5 = &DAT_0040c6fc;
    pbVar3 = local_200;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_00403442:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00403447;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_00403442;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00403447:
    if (iVar4 == 0) {
      FUN_00401d90(s_Application_Doesn_t_have_an_inst_0040c6d8,(LPCSTR)0x0);
      return 1;
    }
  }
  uVar2 = FUN_00401180(&DAT_0040d588,s_ChkFile_0040c274,local_100,0x100,PTR_s_Paths_0040c204,
                       (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  if ((short)uVar2 < 1) {
    FUN_00401d90(s_Application_Doesn_t_have_a_chkfi_0040c69c,(LPCSTR)0x0);
  }
  else {
    iVar4 = FUN_0040aa8d((LPCSTR)local_100,4);
    if (iVar4 != 0) {
      FUN_00401d90(s_couldn_t_find_chkfile_0040c6c0,(LPCSTR)0x0);
      return 0;
    }
  }
  FUN_00401920(&DAT_0040d588,s_Version_0040c314,(char *)local_200,0x100);
  fVar7 = FUN_0040468f(local_200,local_200);
  FUN_00401920(&DAT_0040d588,s_InstalledVersion_0040c290,(char *)local_200,0x100);
  fVar8 = FUN_0040468f(extraout_ECX,local_200);
  if ((float10)(double)fVar7 <= fVar8) {
    return 1;
  }
  FUN_00401d90(s_Application_installed_version_is_0040c674,(LPCSTR)0x0);
  return 0;
}

