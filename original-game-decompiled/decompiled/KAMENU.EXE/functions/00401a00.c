/* KAMENU.EXE 00401a00 FUN_00401a00 | reconstructed */

bool __cdecl FUN_00401a00(LPARAM param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  HDC hdc;
  int iVar4;
  int iVar5;
  BOOL BVar6;
  LONG LVar7;
  DWORD iModeNum;
  short sVar8;
  uint uVar9;
  char *pcVar10;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  uVar2 = GetSystemMetrics(0);
  uVar3 = GetSystemMetrics(1);
  hdc = GetDC((HWND)0x0);
  iVar4 = GetDeviceCaps(hdc,0xe);
  iVar5 = GetDeviceCaps(hdc,0xc);
  uVar9 = iVar4 * iVar5;
  ReleaseDC((HWND)0x0,hdc);
  uVar1 = uVar2;
  if ((short)param_2 != 0) {
    uVar1 = param_2;
  }
  param_2 = uVar1;
  if ((short)param_3 == 0) {
    param_3 = uVar3;
  }
  if (((((short)param_4 == 0) || (sVar8 = (short)uVar9, uVar9 = param_4, (short)param_4 == sVar8))
      && (param_4 = uVar9, (param_2 & 0xffff) == uVar2)) && ((param_3 & 0xffff) == uVar3)) {
    return true;
  }
  iModeNum = 0;
  BVar6 = EnumDisplaySettingsA((LPCSTR)0x0,0,(DEVMODEA *)&stack0xffffff6c);
  if (BVar6 != 0) {
    do {
      if (((local_2c == (param_4 & 0xffff)) && (local_28 == (param_2 & 0xffff))) &&
         (local_24 == (param_3 & 0xffff))) {
        FUN_00401cb0(param_1);
        LVar7 = ChangeDisplaySettingsA((DEVMODEA *)&stack0xffffff6c,0);
        RegFlushKey((HKEY)0x80000002);
        switch(LVar7) {
        case 0:
          pcVar10 = s_The_settings_change_was_successf_0040c1d0;
          break;
        case 1:
          pcVar10 = s_The_computer_must_be_restarted_i_0040c188;
          break;
        case -5:
          pcVar10 = s_An_invalid_parameter_was_passed_i_0040c100;
          break;
        case -4:
          pcVar10 = s_An_invalid_set_of_flags_was_pass_0040c160;
          break;
        case -3:
          pcVar10 = s_Windows_NT_only__Unable_to_write_0040c068;
          break;
        case -2:
          pcVar10 = s_The_graphics_mode_is_not_support_0040c0a4;
          break;
        case -1:
          pcVar10 = s_The_display_driver_failed_the_sp_0040c0c8;
          break;
        default:
          goto switchD_00401b61_default;
        }
        FUN_00401d90(pcVar10,s_Res_Change_0040c1f4);
switchD_00401b61_default:
        return LVar7 == 0;
      }
      iModeNum = iModeNum + 1;
      BVar6 = EnumDisplaySettingsA((LPCSTR)0x0,iModeNum,(DEVMODEA *)&stack0xffffff6c);
    } while (BVar6 != 0);
  }
  return false;
}

