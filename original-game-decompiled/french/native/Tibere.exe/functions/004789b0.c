/* Tibere.exe 004789b0 FUN_004789b0 | reconstructed */

uint __thiscall FUN_004789b0(void *this,LPCSTR param_1,uint param_2)

{
  DWORD dwDesiredAccess;
  HANDLE pvVar1;
  uint uVar2;
  DWORD dwCreationDisposition;
  
  (**(code **)(*(int *)this + 0x34))();
  if (((byte)param_2 & 1) == 1) {
    dwDesiredAccess = 0x80000000;
    dwCreationDisposition = 3;
    *(undefined1 *)((int)this + 8) = 1;
  }
  else {
    uVar2 = param_2 & 2;
    if ((char)uVar2 != '\x02') goto LAB_00478a53;
    dwDesiredAccess = 0x40000000;
    dwCreationDisposition = 4;
    *(undefined1 *)((int)this + 9) = 1;
  }
  if (((byte)param_2 & 4) == 4) {
    *(undefined1 *)((int)this + 10) = 1;
  }
  pvVar1 = CreateFileA(param_1,dwDesiredAccess,1,(LPSECURITY_ATTRIBUTES)0x0,dwCreationDisposition,
                       0x8000080,(HANDLE)0x0);
  *(HANDLE *)((int)this + 4) = pvVar1;
  if ((pvVar1 != (HANDLE)0x0) && (pvVar1 != (HANDLE)0xffffffff)) {
    if (*(char *)((int)this + 8) != '\0') {
      uVar2 = (**(code **)(*(int *)this + 0x15c))();
      return uVar2;
    }
    uVar2 = (**(code **)(*(int *)this + 0x158))();
    return uVar2;
  }
  GetLastError();
  uVar2 = (**(code **)(*(int *)this + 8))();
LAB_00478a53:
  return uVar2 & 0xffffff00;
}

