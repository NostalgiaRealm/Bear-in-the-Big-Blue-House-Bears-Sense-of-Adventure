/* Tibere.exe 00487ede FUN_00487ede | reconstructed */

HANDLE FUN_00487ede(ushort *param_1,ushort *param_2,ushort *param_3,int *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uVar6;
  HANDLE hEvent;
  ushort *puVar7;
  int iVar8;
  DWORD DVar9;
  int local_24;
  uint local_20;
  ushort *local_1c;
  uint local_18;
  HANDLE local_14;
  uint local_10;
  ushort *local_c;
  int local_8;
  
  hEvent = (HANDLE)0x0;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == (ushort *)0x0) {
    DVar9 = 0x57;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
    iVar2 = FUN_00486134(param_1,&local_8);
    if (iVar2 == 0) {
LAB_00487f19:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      return hEvent;
    }
    if (param_3 == (ushort *)0x0) {
      hEvent = (HANDLE)0x1;
      goto LAB_00487f19;
    }
    iVar2 = -1;
    if (*(int *)(local_8 + 0x10c) != -1) {
      param_1 = (ushort *)0x0;
      if (param_5 != 0) {
        iVar2 = *(int *)(param_5 + 8);
        hEvent = *(HANDLE *)(param_5 + 0x10);
      }
      FUN_00486cdc(iVar2,(int *)&param_2,*(HANDLE *)(local_8 + 0x10c),param_2,(DWORD)param_3,
                   (LPDWORD)&param_1,(uint *)(local_8 + 8));
      if (hEvent != (HANDLE)0x0) {
        SetEvent(hEvent);
      }
      if (param_4 != (int *)0x0) {
        *param_4 = (int)param_1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      return (HANDLE)(uint)(param_1 == param_3);
    }
    if (*(int *)(local_8 + 0x134) != 0) {
      uVar1 = *(uint *)(local_8 + 0x138);
      if ((uVar1 < *(uint *)(local_8 + 0x13c)) && (param_5 == 0)) {
        puVar7 = (ushort *)(*(uint *)(local_8 + 0x13c) - uVar1);
        if (param_3 < puVar7) {
          puVar7 = param_3;
        }
        FUN_0049142f((undefined4 *)param_2,(undefined4 *)(uVar1 + *(int *)(local_8 + 0x134)),
                     (uint)puVar7);
        param_2 = (ushort *)((int)param_2 + (int)puVar7);
        param_3 = (ushort *)((int)param_3 - (int)puVar7);
        *(int *)(local_8 + 0x11c) = *(int *)(local_8 + 0x11c) + (int)puVar7;
        *(int *)(local_8 + 0x138) = *(int *)(local_8 + 0x138) + (int)puVar7;
        if (param_4 != (int *)0x0) {
          *param_4 = (int)puVar7;
        }
        if (param_3 == (ushort *)0x0) goto LAB_00487ff8;
      }
    }
    iVar2 = param_5;
    local_1c = param_2;
    local_c = param_3;
    if (param_5 == 0) {
      iVar8 = *(int *)(*(int *)(local_8 + 0x110) + 0x120);
      puVar7 = (ushort *)(iVar8 - (iVar8 - 1U & *(uint *)(local_8 + 0x11c)));
      if ((ushort *)0x1000 < puVar7) {
        puVar7 = (ushort *)0x1000;
      }
      if (param_3 < puVar7) {
        local_1c = *(ushort **)(local_8 + 0x134);
        local_c = puVar7;
      }
    }
    if (local_c == (ushort *)0x0) {
LAB_00487ff8:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      return (HANDLE)0x1;
    }
    if (param_5 == 0) {
      local_18 = *(uint *)(local_8 + 0x11c);
    }
    else {
      local_18 = *(uint *)(param_5 + 8);
    }
    param_1 = (ushort *)0x0;
    if (*(int *)(*(int *)(local_8 + 0x110) + 0x110) == 0) {
      param_1 = (ushort *)FUN_0048660d(local_8,local_18,local_1c,(uint)local_c);
      if ((iVar2 != 0) && (*(HANDLE *)(iVar2 + 0x10) != (HANDLE)0x0)) {
        SetEvent(*(HANDLE *)(iVar2 + 0x10));
      }
    }
    else {
      if (param_5 == 0) {
        local_14 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      }
      else {
        local_14 = *(HANDLE *)(param_5 + 0x10);
      }
      uVar1 = local_18;
      puVar7 = local_1c;
      local_24 = 0;
      local_10 = 0;
      uVar3 = (int)local_c + 0x1ffffU >> 0x11;
      puVar5 = param_3;
      if (uVar3 != 0) {
        iVar8 = 0;
        do {
          local_20 = 0x20000;
          uVar6 = (uint)(local_10 == uVar3 - 1);
          if ((uint)((int)local_c - iVar8) < 0x20001) {
            local_20 = (int)local_c - iVar8;
          }
          uVar4 = 0;
          if ((param_5 != 0) || (uVar6 == 0)) {
            uVar4 = 1;
          }
          puVar5 = FUN_004871a4(local_8,local_18 + iVar8,(int)puVar7 + ((local_18 + iVar8) - uVar1),
                                0,0,0,local_20,0x7fffffff,local_24,
                                -(uint)(uVar6 != 0) & (uint)local_14,uVar4,uVar6,&local_24);
          if (uVar6 == 0) {
            param_1 = (ushort *)((int)param_1 + local_20);
          }
          local_10 = local_10 + 1;
          iVar8 = iVar8 + 0x20000;
          iVar2 = param_5;
        } while (local_10 < uVar3);
      }
      if (iVar2 != 0) {
        FUN_00491410(0x3e5);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
        return (HANDLE)0x0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      WaitForSingleObject(local_14,0xffffffff);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      CloseHandle(local_14);
      param_1 = (ushort *)((int)param_1 + *(int *)(puVar5 + 0x1a));
      iVar2 = 0;
      if (puVar5 != (ushort *)0x0) {
        FUN_004865ea((int *)puVar5);
        FUN_00470210(puVar5,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      }
    }
    puVar7 = param_3;
    if (param_1 <= param_3) {
      puVar7 = param_1;
    }
    if (local_1c != param_2) {
      FUN_0049142f((undefined4 *)param_2,(undefined4 *)local_1c,(uint)puVar7);
      *(ushort **)(local_8 + 0x138) = puVar7;
      *(ushort **)(local_8 + 0x13c) = param_1;
    }
    if (iVar2 == 0) {
      *(int *)(local_8 + 0x11c) = *(int *)(local_8 + 0x11c) + (int)puVar7;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + (int)puVar7;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
    if (puVar7 == param_3) {
      return (HANDLE)0x1;
    }
    DVar9 = 0x26;
  }
  FUN_00491410(DVar9);
  return (HANDLE)0x0;
}

