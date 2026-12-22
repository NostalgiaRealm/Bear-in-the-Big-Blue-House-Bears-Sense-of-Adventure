/* Tibere.exe 00499b2e FUN_00499b2e | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00499b2e(undefined4 *param_1)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD DVar4;
  undefined8 uVar5;
  _TIME_ZONE_INFORMATION local_b8;
  _FILETIME local_c;
  
  FUN_0049e123();
  *(short *)((int)param_1 + 6) = (short)(DAT_004c7e90 / 0x3c);
  GetSystemTimeAsFileTime(&local_c);
  DVar4 = local_c.dwHighDateTime;
  DVar3 = local_c.dwLowDateTime;
  uVar5 = __aulldiv(local_c.dwLowDateTime,local_c.dwHighDateTime,600000000,0);
  iVar1 = (int)uVar5;
  if (iVar1 != DAT_004cdf7c) {
    DVar2 = GetTimeZoneInformation(&local_b8);
    DVar3 = local_c.dwLowDateTime;
    DVar4 = local_c.dwHighDateTime;
    DAT_004cdf7c = iVar1;
    if (DVar2 == 0xffffffff) {
      _DAT_004c76f0 = 0xffffffff;
    }
    else if (((DVar2 == 2) && (local_b8.DaylightDate.wMonth != 0)) && (local_b8.DaylightBias != 0))
    {
      _DAT_004c76f0 = 1;
    }
    else {
      _DAT_004c76f0 = 0;
    }
  }
  *(undefined2 *)(param_1 + 2) = DAT_004c76f0;
  uVar5 = __aulldiv(DVar3,DVar4,10000,0);
  uVar5 = __aullrem((uint)uVar5,(uint)((ulonglong)uVar5 >> 0x20),1000,0);
  *(short *)(param_1 + 1) = (short)uVar5;
  uVar5 = __aulldiv(DVar3 + 0x2ac18000,(DVar4 + 0xfe624e22) - (uint)(DVar3 < 0xd53e8000),10000000,0)
  ;
  *param_1 = (int)uVar5;
  return;
}

