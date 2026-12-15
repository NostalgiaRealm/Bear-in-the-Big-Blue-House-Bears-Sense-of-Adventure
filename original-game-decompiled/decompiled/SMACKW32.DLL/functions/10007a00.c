/* SMACKW32.DLL 10007a00 _SmackSoundUseMSS@4 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool _SmackSoundUseMSS_4(int param_1)

{
  bool bVar1;
  int iVar2;
  UINT uMode;
  CHAR local_40 [64];
  
                    /* 0x7a00  49  _SmackSoundUseMSS@4 */
  if (DAT_10014460 != 0) {
    return false;
  }
  _DAT_10015e00 = param_1;
  if (DAT_100142a8 == (code *)0x0) {
    if (param_1 != 0) {
      if (DAT_1001445c == (HINSTANCE)0x0) {
        uMode = SetErrorMode(0x8000);
        DAT_1001445c = LoadLibraryA(s_MSS32_DLL_10014464);
        SetErrorMode(uMode);
      }
      if (DAT_1001445c < (HINSTANCE)0x20) {
        DAT_1001445c = (HINSTANCE)0x1;
        return false;
      }
      LoadStringA(DAT_1001445c,1,local_40,0x40);
      iVar2 = __strcmpi(local_40,s_3_50F_10014470);
      if (iVar2 < 0) {
        MessageBoxA((HWND)0x0,s_Smacker_needs_at_least_version_3_10014490,
                    s_Smacker_Version_Error_10014478,0);
        goto LAB_10007d2f;
      }
      _DAT_10015e20 = GetProcAddress(DAT_1001445c,s__AIL_minimum_sample_buffer_size__100144d8);
      _DAT_10015e24 = GetProcAddress(DAT_1001445c,s__AIL_allocate_sample_handle_4_100144fc);
      DAT_10015dfc = GetProcAddress(DAT_1001445c,s__AIL_init_sample_4_1001451c);
      DAT_10015df8 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_type_12_10014530);
      DAT_10015e08 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_playback_rate_8_10014548);
      DAT_10015e18 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_user_data_12_10014568);
      DAT_10015e04 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_volume_8_10014588);
      DAT_10015e2c = GetProcAddress(DAT_1001445c,s__AIL_set_sample_pan_8_100145a4);
      DAT_10015e14 = GetProcAddress(DAT_1001445c,s__AIL_serve_0_100145bc);
      DAT_10015df0 = GetProcAddress(DAT_1001445c,s__AIL_sample_buffer_ready_4_100145cc);
      DAT_10015df4 = GetProcAddress(DAT_1001445c,s__AIL_load_sample_buffer_16_100145e8);
      DAT_10015e28 = GetProcAddress(DAT_1001445c,s__AIL_end_sample_4_10014604);
      DAT_10015e10 = GetProcAddress(DAT_1001445c,s__AIL_release_sample_handle_4_10014618);
      _DAT_10015e0c = GetProcAddress(DAT_1001445c,s__AIL_sample_status_4_10014638);
      DAT_10015de4 = GetProcAddress(DAT_1001445c,s__AIL_sample_buffer_info_20_10014650);
      DAT_100148d4 = GetProcAddress(DAT_1001445c,s__AIL_lock_0_1001466c);
      DAT_100148d8 = GetProcAddress(DAT_1001445c,s__AIL_unlock_0_10014678);
      DAT_10015f70 = GetProcAddress(DAT_1001445c,s__AIL_register_timer_4_10014688);
      DAT_10015f78 = GetProcAddress(DAT_1001445c,s__AIL_set_timer_frequency_8_100146a0);
      DAT_10015f6c = GetProcAddress(DAT_1001445c,s__AIL_start_timer_4_100146bc);
      DAT_10015f74 = GetProcAddress(DAT_1001445c,s__AIL_release_timer_handle_4_100146d0);
      _DAT_10015e1c = GetProcAddress(DAT_1001445c,s__AIL_mem_alloc_lock_4_100146ec);
      DAT_10015dec = GetProcAddress(DAT_1001445c,s__AIL_mem_free_lock_4_10014704);
      DAT_10015de8 = GetProcAddress(DAT_1001445c,s__AIL_get_preference_4_1001471c);
      iVar2 = (*DAT_10015de8)(0xf);
      if (iVar2 == 0) {
        bVar1 = _SmackSoundUseDirectSound_4(*(undefined4 *)(param_1 + 0xa0));
        return bVar1;
      }
      DAT_10015f88 = FUN_10007d60;
      DAT_10015f84 = FUN_10008090;
      DAT_10015f7c = FUN_10007e60;
      DAT_100142b0 = 0;
      DAT_100142b4 = FUN_10008120;
      DAT_10015f80 = FUN_10008060;
      DAT_100142ac = FUN_10008060;
    }
    DAT_100142a8 = FUN_10007eb0;
    if (DAT_10015de4 == (FARPROC)0x0) {
LAB_10007d2f:
      FreeLibrary(DAT_1001445c);
      DAT_1001445c = (HINSTANCE)0x0;
      return false;
    }
  }
  else {
    iVar2 = (*DAT_10015de8)(0xf);
    if (iVar2 == 0) {
      bVar1 = _SmackSoundUseDirectSound_4(*(undefined4 *)(param_1 + 0xa0));
      return bVar1;
    }
    if (DAT_100142a8 != FUN_10007eb0) {
      return false;
    }
  }
  return true;
}

