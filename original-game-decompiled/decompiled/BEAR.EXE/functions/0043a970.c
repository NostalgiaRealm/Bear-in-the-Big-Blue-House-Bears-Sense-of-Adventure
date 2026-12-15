/* BEAR.EXE 0043a970 FUN_0043a970 | reconstructed */

undefined4 __fastcall FUN_0043a970(void *param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  
  (**(code **)(**(int **)((int)param_1 + 0x6c8) + 0xf8))
            (((*(int **)((int)param_1 + 0x6c8))[0x11] + 1) % 0xc);
  switch(*(char *)((int)param_1 + 0x8f)) {
  case '\x01':
    iVar7 = *(int *)((int)param_1 + 0x62c);
    iVar9 = *(int *)((int)param_1 + 0x644) + -4;
    *(int *)((int)param_1 + 0x644) = iVar9;
    if (iVar7 <= iVar9) break;
    goto LAB_0043aa45;
  case '\x02':
    iVar7 = *(int *)((int)param_1 + 0x640) + -4;
    *(int *)((int)param_1 + 0x640) = iVar7;
    if (iVar7 < *(int *)((int)param_1 + 0x628)) {
      *(int *)((int)param_1 + 0x640) = *(int *)((int)param_1 + 0x628);
      *(undefined4 *)((int)param_1 + 0x644) = *(undefined4 *)((int)param_1 + 0x62c);
    }
    break;
  case '\x03':
    iVar7 = *(int *)((int)param_1 + 0x640) + 4;
    *(int *)((int)param_1 + 0x640) = iVar7;
    if (*(int *)((int)param_1 + 0x628) < iVar7) {
      *(int *)((int)param_1 + 0x640) = *(int *)((int)param_1 + 0x628);
      *(undefined4 *)((int)param_1 + 0x644) = *(undefined4 *)((int)param_1 + 0x62c);
    }
    break;
  case '\x04':
    iVar7 = *(int *)((int)param_1 + 0x62c);
    iVar9 = *(int *)((int)param_1 + 0x644) + 4;
    *(int *)((int)param_1 + 0x644) = iVar9;
    if (iVar9 <= iVar7) break;
LAB_0043aa45:
    *(int *)((int)param_1 + 0x644) = iVar7;
    *(undefined4 *)((int)param_1 + 0x640) = *(undefined4 *)((int)param_1 + 0x628);
    break;
  default:
    *(undefined1 *)((int)param_1 + 0x570) = 0;
  }
  FUN_00439860(param_1,*(char *)((int)param_1 + 0x8f));
  if ((*(int *)((int)param_1 + 0x640) == *(int *)((int)param_1 + 0x628)) &&
     (*(int *)((int)param_1 + 0x644) == *(int *)((int)param_1 + 0x62c))) {
    cVar3 = FUN_00439af0(param_1,*(int *)((int)param_1 + 0x550),*(int *)((int)param_1 + 0x554));
    if (cVar3 == '\x02') {
      *(undefined1 *)((int)param_1 + 0x90) = *(undefined1 *)((int)param_1 + 0x550);
      *(undefined1 *)((int)param_1 + 0x91) = *(undefined1 *)((int)param_1 + 0x554);
    }
    iVar7 = *(int *)((int)param_1 + 0x658);
    *(int *)((int)param_1 + 0x640) = *(char *)((int)param_1 + 0x90) * 0x10 + -0x18;
    pcVar2 = *(code **)(iVar7 + 0xe8);
    *(int *)((int)param_1 + 0x644) = *(char *)((int)param_1 + 0x91) * 0x10 + -0x18;
    *(undefined1 *)((int)param_1 + 0x570) = 0;
    (*pcVar2)();
    (**(code **)(iVar7 + 8))();
    *(undefined1 *)((int)param_1 + 0x8d) = 2;
    if ('\0' < *(char *)((int)param_1 + 0x54a)) {
      uVar1 = *(undefined1 *)((int)param_1 + 0x8e);
      *(char *)((int)param_1 + 0x8e) = *(char *)((int)param_1 + 0x54a);
      *(undefined1 *)((int)param_1 + 0x545) = uVar1;
    }
    iVar9 = 0;
    piVar4 = (int *)((int)param_1 + 0x614);
    while (((int)*(char *)((int)param_1 + 0x90) != piVar4[-1] ||
           ((int)*(char *)((int)param_1 + 0x91) != *piVar4))) {
      iVar9 = iVar9 + 1;
      piVar4 = piVar4 + 3;
      if (1 < iVar9) {
        if (*(char *)((int)param_1 + 0x574) == '\0') {
          uVar5 = FUN_0043a0e0(param_1);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        (**(code **)(iVar7 + 0xe8))();
        (**(code **)(iVar7 + 8))();
        uVar5 = *(undefined4 *)((int)param_1 + 4);
        uVar10 = 2;
        iVar9 = FUN_0043a040((int)param_1);
        (**(code **)(iVar7 + 0xf0))(iVar9,iVar9 >> 0x1f,uVar5,uVar10);
        uVar5 = (**(code **)(iVar7 + 0xe4))();
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
    (**(code **)(**(int **)((int)param_1 + iVar9 * 4 + 0x718) + 0xa0))();
    (**(code **)(**(int **)((int)param_1 + iVar9 * 4 + 0x720) + 0xa0))();
    *(undefined4 *)((int)param_1 + iVar9 * 0xc + 0x610) = 0xffffffff;
    *(undefined4 *)((int)param_1 + iVar9 * 0xc + 0x614) = 0xffffffff;
    (**(code **)(**(int **)((int)param_1 + 0x6cc) + 0x110))();
    (**(code **)(**(int **)((int)param_1 + 0x72c) + 0x15c))(&DAT_004c7124);
    uVar8 = *(int *)((int)param_1 + 0x568) + 1;
    uVar6 = (int)uVar8 >> 0x1f;
    *(uint *)((int)param_1 + 0x568) = uVar8;
    uVar5 = FUN_0043ac80(param_1,(((uVar8 ^ uVar6) - uVar6 & 3 ^ uVar6) - uVar6) + 0xe,iVar9 + 0x12)
    ;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  iVar7 = *(int *)((int)param_1 + 0x658);
  (**(code **)(iVar7 + 0xe8))();
  (**(code **)(iVar7 + 8))();
  uVar5 = *(undefined4 *)((int)param_1 + 4);
  uVar10 = 2;
  iVar9 = FUN_0043a040((int)param_1);
  (**(code **)(iVar7 + 0xf0))(iVar9,iVar9 >> 0x1f,uVar5,uVar10);
  uVar5 = (**(code **)(iVar7 + 0xe4))();
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

