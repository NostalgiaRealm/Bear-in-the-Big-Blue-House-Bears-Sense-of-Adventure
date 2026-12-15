/* BEAR.EXE 0047c3c0 FUN_0047c3c0 | reconstructed */

uint __thiscall FUN_0047c3c0(void *this,LPCSTR param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  DWORD dwDesiredAccess;
  HANDLE pvVar3;
  DWORD dwCreationDisposition;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x34))();
  uVar2 = param_2 & 1;
  if ((char)uVar2 == '\x01') {
    dwDesiredAccess = 0x80000000;
    dwCreationDisposition = 3;
    *(undefined1 *)((int)this + 8) = 1;
  }
  else {
    if (((byte)param_2 & 2) != 2) goto LAB_0047c460;
    dwDesiredAccess = 0x40000000;
    dwCreationDisposition = 4;
    *(undefined1 *)((int)this + 9) = 1;
  }
  if (((byte)param_2 & 4) == 4) {
    *(undefined1 *)((int)this + 10) = 1;
  }
  pvVar3 = CreateFileA(param_1,dwDesiredAccess,1,(LPSECURITY_ATTRIBUTES)0x0,dwCreationDisposition,
                       0x8000080,(HANDLE)0x0);
  *(HANDLE *)((int)this + 4) = pvVar3;
  if ((pvVar3 != (HANDLE)0x0) && (pvVar3 != (HANDLE)0xffffffff)) {
    if (*(char *)((int)this + 8) != '\0') {
      uVar2 = (**(code **)(iVar1 + 0x15c))();
      return uVar2;
    }
    uVar2 = (**(code **)(iVar1 + 0x158))();
    return uVar2;
  }
  GetLastError();
  uVar2 = (**(code **)(iVar1 + 8))();
LAB_0047c460:
  return uVar2 & 0xffffff00;
}

