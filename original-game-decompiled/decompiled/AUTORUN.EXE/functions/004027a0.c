/* AUTORUN.EXE 004027a0 FUN_004027a0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004027a0(int param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  char *pcVar13;
  byte local_500 [256];
  byte local_400 [256];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_00404690(s_Checking_to_see_if_Application_i_00412324,s_ARunAp__isInstalled_00412350);
  FUN_00403c30(*(void **)(param_1 + 0xb8),s_NoInstall_00412318,local_500,0x100,s_ARunAp_00412100,
               s__EXTRNSTR_DEFAULT_STR__004120a8);
  pbVar7 = &DAT_00412314;
  pbVar3 = local_500;
  do {
    bVar2 = *pbVar3;
    bVar10 = bVar2 < *pbVar7;
    if (bVar2 != *pbVar7) {
LAB_00402813:
      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_00402818;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar10 = bVar2 < pbVar7[1];
    if (bVar2 != pbVar7[1]) goto LAB_00402813;
    pbVar3 = pbVar3 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_00402818:
  if (iVar4 == 0) {
    pcVar13 = s_Application_has_no_Install_004122f8;
  }
  else {
    uVar5 = FUN_00403c30(*(void **)(param_1 + 0xb8),s_IniFile_00412080,local_300,0x100,
                         s_ARunAp_00412100,s__EXTRNSTR_DEFAULT_STR__004120a8);
    if ((short)uVar5 < 1) {
      pcVar13 = s_Application_has_no_IniFile_004122dc;
    }
    else {
      uVar5 = FUN_00403c30(*(void **)(param_1 + 0xb8),s_IniGrp_00412078,local_200,0x100,
                           s_ARunAp_00412100,s__EXTRNSTR_DEFAULT_STR__004120a8);
      if ((short)uVar5 < 1) {
        pcVar13 = s_Application_has_no_IniGrp_004122c0;
      }
      else {
        uVar5 = FUN_00403c30(*(void **)(param_1 + 0xb8),s_IniPathKey_0041206c,local_400,0x100,
                             s_ARunAp_00412100,s__EXTRNSTR_DEFAULT_STR__004120a8);
        if ((short)uVar5 < 1) {
          pcVar13 = s_Application_has_no_IniPathKey_004122a0;
        }
        else {
          GetPrivateProfileStringA
                    ((LPCSTR)local_200,(LPCSTR)local_400,s__EXTRNSTR_DEFAULT_STR__004120a8,
                     (LPSTR)local_500,0x100,(LPCSTR)local_300);
          pcVar13 = s__EXTRNSTR_DEFAULT_STR__004120a8;
          pbVar3 = local_500;
          do {
            bVar2 = *pbVar3;
            bVar10 = bVar2 < (byte)*pcVar13;
            if (bVar2 != *pcVar13) {
LAB_0040293b:
              iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_00402940;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar3[1];
            bVar10 = bVar2 < (byte)pcVar13[1];
            if (bVar2 != pcVar13[1]) goto LAB_0040293b;
            pbVar3 = pbVar3 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar2 != 0);
          iVar4 = 0;
LAB_00402940:
          if (iVar4 == 0) {
            FUN_00404690(s_Application_has_no_HDPath_00412284,s_ARunAp__isInstalled_00412350);
            return 0;
          }
          uVar5 = 0xffffffff;
          pbVar3 = local_500;
          do {
            pbVar7 = pbVar3;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pbVar7 = pbVar3 + 1;
            bVar2 = *pbVar3;
            pbVar3 = pbVar7;
          } while (bVar2 != 0);
          uVar5 = ~uVar5;
          pbVar3 = pbVar7 + -uVar5;
          pbVar7 = local_400;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pbVar7 = *(undefined4 *)pbVar3;
            pbVar3 = pbVar3 + 4;
            pbVar7 = pbVar7 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar7 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            pbVar7 = pbVar7 + 1;
          }
          uVar5 = FUN_00403c30(*(void **)(param_1 + 0xb8),s_ChkFile_0041227c,local_500,0x100,
                               s__EXTRNSTR_DEFAULT_STR__004120a8,s__EXTRNSTR_DEFAULT_STR__004120a8);
          if ((short)uVar5 < 1) {
            pcVar13 = s_Application_has_no_ChkFile_00412260;
          }
          else {
            uVar5 = 0xffffffff;
            pcVar13 = &DAT_0041225c;
            do {
              pcVar8 = pcVar13;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              pcVar8 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar8;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5;
            iVar4 = -1;
            pbVar3 = local_400;
            do {
              pbVar7 = pbVar3;
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              pbVar7 = pbVar3 + 1;
              bVar2 = *pbVar3;
              pbVar3 = pbVar7;
            } while (bVar2 != 0);
            pbVar3 = (byte *)(pcVar8 + -uVar5);
            pbVar7 = pbVar7 + -1;
            for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar3;
              pbVar3 = pbVar3 + 4;
              pbVar7 = pbVar7 + 4;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pbVar7 = *pbVar3;
              pbVar3 = pbVar3 + 1;
              pbVar7 = pbVar7 + 1;
            }
            uVar5 = 0xffffffff;
            pbVar3 = local_500;
            do {
              pbVar7 = pbVar3;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              pbVar7 = pbVar3 + 1;
              bVar2 = *pbVar3;
              pbVar3 = pbVar7;
            } while (bVar2 != 0);
            uVar5 = ~uVar5;
            iVar4 = -1;
            pbVar3 = local_400;
            do {
              pbVar9 = pbVar3;
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              pbVar9 = pbVar3 + 1;
              bVar2 = *pbVar3;
              pbVar3 = pbVar9;
            } while (bVar2 != 0);
            pbVar3 = pbVar7 + -uVar5;
            pbVar7 = pbVar9 + -1;
            for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar3;
              pbVar3 = pbVar3 + 4;
              pbVar7 = pbVar7 + 4;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pbVar7 = *pbVar3;
              pbVar3 = pbVar3 + 1;
              pbVar7 = pbVar7 + 1;
            }
            FUN_00403c30(*(void **)(param_1 + 0xb8),&DAT_00412258,local_500,0x100,s_Product_004120f8
                         ,s__EXTRNSTR_DEFAULT_STR__004120a8);
            fVar11 = FUN_00407d93(local_500,local_500);
            FUN_00403c30(*(void **)(param_1 + 0xb8),s_IniVerKey_0041224c,local_100,0x100,
                         s_ARunAp_00412100,s__EXTRNSTR_DEFAULT_STR__004120a8);
            GetPrivateProfileStringA
                      ((LPCSTR)local_200,(LPCSTR)local_100,s__EXTRNSTR_DEFAULT_STR__004120a8,
                       (LPSTR)local_500,0x100,(LPCSTR)local_300);
            fVar12 = FUN_00407d93(local_500,local_500);
            if ((((double)(float)fVar11 != _DAT_004101c8) &&
                ((double)(float)fVar12 != _DAT_004101c8)) && ((float)fVar12 < (float)fVar11)) {
              FUN_00407d41(local_500,(byte *)s_App_has_old_ver__InstVer__f_MyVe_00412224);
              FUN_00404690((LPCSTR)local_500,s_ARunAp__isInstalled_00412350);
              return 0;
            }
            iVar4 = FUN_0040f1ac((LPCSTR)local_400,0);
            if (iVar4 != 0) {
              FUN_00404690(s_Application_can_t_find_hd_path_c_004121f8,
                           s_ARunAp__isInstalled_00412350);
              return 0;
            }
            pcVar13 = s_Application_is_Installed_004121dc;
          }
        }
      }
    }
  }
  FUN_00404690(pcVar13,s_ARunAp__isInstalled_00412350);
  return 1;
}

