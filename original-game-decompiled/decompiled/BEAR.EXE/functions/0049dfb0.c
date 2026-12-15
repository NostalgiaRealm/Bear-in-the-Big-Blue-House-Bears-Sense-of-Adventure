/* BEAR.EXE 0049dfb0 FUN_0049dfb0 | reconstructed */

void __cdecl FUN_0049dfb0(undefined4 *param_1)

{
  undefined4 uVar1;
  _SYSTEMTIME local_34;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_4;
  
  FUN_004a3890();
  *(short *)((int)param_1 + 6) =
       ((short)(DAT_004ccef8 / 0x3c) + (short)(DAT_004ccef8 >> 0x1f)) -
       (short)((longlong)DAT_004ccef8 * 0x88888889 >> 0x3f);
  GetLocalTime(&local_34);
  *(WORD *)(param_1 + 1) = local_34.wMilliseconds;
  local_10 = local_34.wYear - 0x76c;
  local_18 = (uint)local_34.wDay;
  local_14 = local_34.wMonth - 1;
  local_1c = (uint)local_34.wHour;
  local_20 = (uint)local_34.wMinute;
  local_24 = (uint)local_34.wSecond;
  local_4 = 0xffffffff;
  uVar1 = FUN_004a3640((int *)&local_24);
  *param_1 = uVar1;
  *(undefined2 *)(param_1 + 2) = (undefined2)local_4;
  return;
}

