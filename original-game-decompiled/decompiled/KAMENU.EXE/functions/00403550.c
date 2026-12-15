/* KAMENU.EXE 00403550 FUN_00403550 | reconstructed */

short FUN_00403550(void)

{
  byte bVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined3 extraout_var_00;
  HDC hdc;
  int iVar8;
  int iVar9;
  int iVar10;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  short sVar11;
  ushort uVar12;
  byte *pbVar13;
  short sVar14;
  char *pcVar15;
  undefined4 local_30c;
  undefined4 local_308;
  undefined1 local_304;
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  bVar2 = FUN_00402f20();
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_00401d90(s_No_VideoMode_switch_because_of_l_0040c8c4,(LPCSTR)0x0);
    return -1;
  }
  if (DAT_0040d9b0 == 0) {
    FUN_00401d90(s_No_VideoMode_switch_requested_0040c8a4,(LPCSTR)0x0);
    return 1;
  }
  DAT_0040d9b0 = 0;
  uVar3 = FUN_00401180(&DAT_0040d588,s_VideoMode_0040c898,local_300,0x100,PTR_s_Product_0040c200,
                       (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  if ((short)uVar3 < 1) {
    FUN_00401d90(s_No_VideoMode_switch_0040c884,(LPCSTR)0x0);
    return 1;
  }
  local_30c = DAT_0040c878;
  local_308 = DAT_0040c87c;
  local_304 = DAT_0040c880;
  pbVar4 = (byte *)FUN_004042cc(local_300,(byte *)&local_30c);
  uVar3 = FUN_0040465a(this,pbVar4);
  pbVar4 = (byte *)FUN_004042cc((byte *)0x0,(byte *)&local_30c);
  uVar5 = FUN_0040465a(this_00,pbVar4);
  pbVar4 = (byte *)FUN_004042cc((byte *)0x0,(byte *)&local_30c);
  iVar6 = FUN_004045cf(this_01,pbVar4);
  uVar7 = FUN_00402d10(iVar6);
  if (((short)uVar7 == 0 && (short)uVar5 == 0) && (short)uVar3 == 0) {
    FUN_00401d90(s_No_VideoMode_switch_variables_se_0040c854,(LPCSTR)0x0);
    return 1;
  }
  FUN_00401d90(s_testing_0040c84c,(LPCSTR)0x0);
  GetPrivateProfileStringA
            (s_LCHCDAP_0040c838,s_NoVidChg_0040c840,&DAT_0040c354,(LPSTR)local_300,0x100,
             s_KA_INI_0040c358);
  pbVar13 = &DAT_0040c6fc;
  pbVar4 = local_300;
  do {
    bVar1 = *pbVar4;
    bVar2 = bVar1 < *pbVar13;
    if (bVar1 != *pbVar13) {
LAB_004036e7:
      iVar6 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
      goto LAB_004036ec;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar2 = bVar1 < pbVar13[1];
    if (bVar1 != pbVar13[1]) goto LAB_004036e7;
    pbVar4 = pbVar4 + 2;
    pbVar13 = pbVar13 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_004036ec:
  if (iVar6 == 0) {
    FUN_00401d90(s_NoVidChg_requested_0040c824,(LPCSTR)0x0);
    return 1;
  }
  wsprintfA((LPSTR)local_300,s__d__d__d_0040c818,uVar3 & 0xffff,uVar5 & 0xffff,uVar7 & 0xffff);
  GetPrivateProfileStringA
            (s_LCHCDAP_0040c838,(LPCSTR)local_300,(LPCSTR)local_300,&DAT_0040c6fc,0x100,
             s_KA_INI_0040c358);
  pbVar13 = &DAT_0040c354;
  pbVar4 = local_300;
  do {
    bVar1 = *pbVar4;
    bVar2 = bVar1 < *pbVar13;
    if (bVar1 != *pbVar13) {
LAB_00403789:
      iVar6 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
      goto LAB_0040378e;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar2 = bVar1 < pbVar13[1];
    if (bVar1 != pbVar13[1]) goto LAB_00403789;
    pbVar4 = pbVar4 + 2;
    pbVar13 = pbVar13 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_0040378e:
  if (iVar6 == 0) {
    FUN_00401d90(s_KA_INI_sets_this_mode_to_a_no_no_0040c7f4,(LPCSTR)0x0);
    return 1;
  }
  bVar2 = FUN_00401a00(0,uVar3,uVar5,uVar7);
  DAT_0040d9b0 = CONCAT31(extraout_var_00,bVar2);
  sVar11 = 1;
  if (DAT_0040d9b0 != 0) {
    return 1;
  }
  hdc = GetDC((HWND)0x0);
  iVar6 = GetDeviceCaps(hdc,0xe);
  iVar8 = GetDeviceCaps(hdc,0xc);
  ReleaseDC((HWND)0x0,hdc);
  FUN_00401180(&DAT_0040d588,s_VideoWarn_0040c7e8,local_200,0x100,PTR_s_Product_0040c200,
               (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
  iVar9 = FUN_004045cf(this_02,local_200);
  iVar10 = FUN_00402d10(iVar9);
  sVar14 = (short)iVar10;
  wsprintfA((LPSTR)local_200,s_Current_Mode____d__Checking_for___0040c7c0,iVar6 * iVar8 & 0xffff,
            (int)sVar14);
  FUN_00401d90((LPCSTR)local_200,s_Checking_okay_0040c7b0);
  bVar2 = true;
  uVar12 = (ushort)(iVar6 * iVar8);
  if (sVar14 == 8) {
    if (uVar12 == 8) goto LAB_0040389c;
    pcVar15 = s_current_mode____8_bits__checking_0040c784;
  }
  else {
    if ((sVar14 < 9) || (8 < uVar12)) goto LAB_0040389c;
    pcVar15 = s_current_mode_<_8_bits,_checking_f_0040c758;
  }
  FUN_00401d90(pcVar15,(LPCSTR)0x0);
  bVar2 = false;
LAB_0040389c:
  if ((1 < iVar9) && (!bVar2)) {
    uVar3 = FUN_00401180(&DAT_0040d588,s_NoVidChg_0040c840,local_200,0x100,PTR_s_Strings_0040c208,
                         (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    if ((short)uVar3 < 1) {
      wsprintfA((LPSTR)local_200,s_This_program_performs_best_in_25_0040c72c);
    }
    uVar3 = FUN_00401180(&DAT_0040d588,s_NoVidChgTit_0040c720,local_100,0x100,PTR_s_Strings_0040c208
                         ,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    if ((short)uVar3 < 1) {
      wsprintfA((LPSTR)local_100,s_Video_Change_Error_0040c70c);
    }
    iVar6 = MessageBoxA((HWND)0x0,(LPCSTR)local_200,(LPCSTR)local_100,0x31);
    sVar11 = (-(ushort)((short)iVar6 != 2) & 2) - 1;
  }
  return sVar11;
}

