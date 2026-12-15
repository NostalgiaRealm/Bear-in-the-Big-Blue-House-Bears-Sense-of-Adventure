/* BEAR.EXE 0048d0eb FUN_0048d0eb | reconstructed */

bool FUN_0048d0eb(ushort *param_1,ushort *param_2,ushort *param_3,int *param_4,int param_5)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  HANDLE hEvent;
  ushort *puVar7;
  int iVar8;
  DWORD DVar9;
  int local_24;
  uint local_20;
  ushort *local_1c;
  ushort *local_18;
  uint local_14;
  HANDLE local_10;
  uint local_c;
  int local_8;
  
  hEvent = (HANDLE)0x0;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == (ushort *)0x0) {
    DVar9 = 0x57;
LAB_0048d431:
    FUN_00496897(DVar9);
    return false;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  iVar3 = FUN_0048b252(param_1,&local_8);
  if (iVar3 == 0) {
LAB_0048d362:
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
    return false;
  }
  if (param_3 != (ushort *)0x0) {
    iVar3 = -1;
    if (*(int *)(local_8 + 0x10c) != -1) {
      param_1 = (ushort *)0x0;
      if (param_5 != 0) {
        iVar3 = *(int *)(param_5 + 8);
        hEvent = *(HANDLE *)(param_5 + 0x10);
      }
      FUN_0048be43(iVar3,(int *)&param_2,*(HANDLE *)(local_8 + 0x10c),param_2,(DWORD)param_3,
                   (LPDWORD)&param_1,(uint *)(local_8 + 8));
      if (hEvent != (HANDLE)0x0) {
        SetEvent(hEvent);
      }
      if (param_4 != (int *)0x0) {
        *param_4 = (int)param_1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
      return param_1 == param_3;
    }
    if (*(int *)(local_8 + 0x134) != 0) {
      uVar1 = *(uint *)(local_8 + 0x138);
      if ((uVar1 < *(uint *)(local_8 + 0x13c)) && (param_5 == 0)) {
        puVar7 = (ushort *)(*(uint *)(local_8 + 0x13c) - uVar1);
        if (param_3 < puVar7) {
          puVar7 = param_3;
        }
        FUN_004968b6((undefined4 *)param_2,(undefined4 *)(uVar1 + *(int *)(local_8 + 0x134)),
                     (uint)puVar7);
        param_2 = (ushort *)((int)param_2 + (int)puVar7);
        param_3 = (ushort *)((int)param_3 - (int)puVar7);
        *(int *)(local_8 + 0x11c) = *(int *)(local_8 + 0x11c) + (int)puVar7;
        *(int *)(local_8 + 0x138) = *(int *)(local_8 + 0x138) + (int)puVar7;
        if (param_4 != (int *)0x0) {
          *param_4 = (int)puVar7;
        }
        if (param_3 == (ushort *)0x0) goto LAB_0048d24e;
      }
    }
    iVar3 = param_5;
    local_18 = param_2;
    local_1c = param_3;
    if (param_5 == 0) {
      iVar8 = *(int *)(*(int *)(local_8 + 0x110) + 0x120);
      puVar7 = (ushort *)(iVar8 - (*(uint *)(local_8 + 0x11c) & iVar8 - 1U));
      if ((ushort *)0x1000 < puVar7) {
        puVar7 = (ushort *)0x1000;
      }
      if (param_3 < puVar7) {
        local_18 = *(ushort **)(local_8 + 0x134);
        local_1c = puVar7;
      }
    }
    puVar7 = local_1c;
    if (local_1c != (ushort *)0x0) {
      if (param_5 == 0) {
        local_14 = *(uint *)(local_8 + 0x11c);
      }
      else {
        local_14 = *(uint *)(param_5 + 8);
      }
      param_1 = (ushort *)0x0;
      if (*(int *)(*(int *)(local_8 + 0x110) + 0x110) == 0) {
        param_1 = (ushort *)FUN_0048b77c(local_8,local_14,local_18,(uint)local_1c);
        if ((iVar3 != 0) && (*(HANDLE *)(iVar3 + 0x10) != (HANDLE)0x0)) {
          SetEvent(*(HANDLE *)(iVar3 + 0x10));
        }
      }
      else {
        if (param_5 == 0) {
          local_10 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
        }
        else {
          local_10 = *(HANDLE *)(param_5 + 0x10);
        }
        uVar1 = local_14;
        puVar2 = local_18;
        local_24 = 0;
        uVar4 = (int)puVar7 + 0x1ffffU >> 0x11;
        local_c = 0;
        puVar7 = param_3;
        if (uVar4 != 0) {
          iVar8 = 0;
          do {
            uVar6 = (uint)(local_c == uVar4 - 1);
            local_20 = 0x20000;
            if ((uint)((int)local_1c - iVar8) < 0x20001) {
              local_20 = (int)local_1c - iVar8;
            }
            uVar5 = 0;
            if ((param_5 != 0) || (uVar6 == 0)) {
              uVar5 = 1;
            }
            puVar7 = FUN_0048c316(local_8,local_14 + iVar8,
                                  (int)puVar2 + ((local_14 + iVar8) - uVar1),0,0,0,local_20,
                                  0x7fffffff,local_24,-(uint)(uVar6 != 0) & (uint)local_10,uVar5,
                                  uVar6,&local_24);
            if (uVar6 == 0) {
              param_1 = (ushort *)((int)param_1 + local_20);
            }
            local_c = local_c + 1;
            iVar8 = iVar8 + 0x20000;
            iVar3 = param_5;
          } while (local_c < uVar4);
        }
        if (iVar3 != 0) {
          FUN_00496897(0x3e5);
          goto LAB_0048d362;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
        WaitForSingleObject(local_10,0xffffffff);
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
        CloseHandle(local_10);
        param_1 = (ushort *)((int)param_1 + *(int *)(puVar7 + 0x1a));
        iVar3 = 0;
        if (puVar7 != (ushort *)0x0) {
          FUN_0048b759((int *)puVar7);
          FUN_004738ac(puVar7,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
        }
      }
      puVar7 = param_1;
      if (param_3 < param_1) {
        puVar7 = param_3;
      }
      if (local_18 != param_2) {
        FUN_004968b6((undefined4 *)param_2,(undefined4 *)local_18,(uint)puVar7);
        *(ushort **)(local_8 + 0x138) = puVar7;
        *(ushort **)(local_8 + 0x13c) = param_1;
      }
      if (iVar3 == 0) {
        *(int *)(local_8 + 0x11c) = *(int *)(local_8 + 0x11c) + (int)puVar7;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = *param_4 + (int)puVar7;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
      if (puVar7 == param_3) {
        return true;
      }
      DVar9 = 0x26;
      goto LAB_0048d431;
    }
  }
LAB_0048d24e:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  return true;
}

