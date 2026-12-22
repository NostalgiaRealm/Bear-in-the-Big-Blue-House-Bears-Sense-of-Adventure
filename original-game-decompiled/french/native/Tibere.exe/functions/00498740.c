/* Tibere.exe 00498740 FUN_00498740 | reconstructed */

void __cdecl FUN_00498740(HANDLE param_1)

{
  PVOID pvVar1;
  SIZE_T SVar2;
  uint uVar3;
  HMODULE pHVar4;
  uint uVar5;
  _MEMORY_BASIC_INFORMATION local_40;
  _SYSTEM_INFO local_24;
  
  FUN_004986f0(param_1,s_Module_list__names__addresses__s_004c7384);
  GetSystemInfo(&local_24);
  uVar5 = 0;
  pHVar4 = (HMODULE)0x0;
  uVar3 = (int)(0x40000000 / (ulonglong)local_24.dwPageSize) << 2;
  if (uVar3 != 0) {
    do {
      SVar2 = VirtualQuery((LPCVOID)(uVar5 * local_24.dwPageSize),&local_40,0x1c);
      pvVar1 = local_40.AllocationBase;
      if ((SVar2 == 0) || (local_40.RegionSize == 0)) {
        uVar5 = uVar5 + (int)(0x10000 / (ulonglong)local_24.dwPageSize);
      }
      else {
        uVar5 = uVar5 + local_40.RegionSize / local_24.dwPageSize;
        if ((local_40.State == 0x1000) && (pHVar4 < local_40.AllocationBase)) {
          FUN_004987e0(param_1,local_40.AllocationBase);
          pHVar4 = pvVar1;
        }
      }
    } while (uVar5 < uVar3);
  }
  return;
}

