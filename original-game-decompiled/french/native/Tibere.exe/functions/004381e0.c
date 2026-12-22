/* Tibere.exe 004381e0 FUN_004381e0 | reconstructed */

undefined4 __fastcall FUN_004381e0(void *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  
  (**(code **)(**(int **)((int)param_1 + 0x6c8) + 0xf8))
            (((*(int **)((int)param_1 + 0x6c8))[0x11] + 1) % 0xc);
  switch(*(char *)((int)param_1 + 0x8f)) {
  case '\x01':
    iVar8 = *(int *)((int)param_1 + 0x62c);
    iVar5 = *(int *)((int)param_1 + 0x644) + -4;
    *(int *)((int)param_1 + 0x644) = iVar5;
    if (iVar8 <= iVar5) break;
    goto LAB_004382b7;
  case '\x02':
    iVar8 = *(int *)((int)param_1 + 0x640) + -4;
    *(int *)((int)param_1 + 0x640) = iVar8;
    if (iVar8 < *(int *)((int)param_1 + 0x628)) {
      *(int *)((int)param_1 + 0x640) = *(int *)((int)param_1 + 0x628);
      *(undefined4 *)((int)param_1 + 0x644) = *(undefined4 *)((int)param_1 + 0x62c);
    }
    break;
  case '\x03':
    iVar8 = *(int *)((int)param_1 + 0x640) + 4;
    *(int *)((int)param_1 + 0x640) = iVar8;
    if (*(int *)((int)param_1 + 0x628) < iVar8) {
      *(int *)((int)param_1 + 0x640) = *(int *)((int)param_1 + 0x628);
      *(undefined4 *)((int)param_1 + 0x644) = *(undefined4 *)((int)param_1 + 0x62c);
    }
    break;
  case '\x04':
    iVar8 = *(int *)((int)param_1 + 0x62c);
    iVar5 = *(int *)((int)param_1 + 0x644) + 4;
    *(int *)((int)param_1 + 0x644) = iVar5;
    if (iVar5 <= iVar8) break;
LAB_004382b7:
    *(int *)((int)param_1 + 0x644) = iVar8;
    *(undefined4 *)((int)param_1 + 0x640) = *(undefined4 *)((int)param_1 + 0x628);
    break;
  default:
    *(undefined1 *)((int)param_1 + 0x570) = 0;
  }
  FUN_004370d0(param_1,*(char *)((int)param_1 + 0x8f));
  if ((*(int *)((int)param_1 + 0x640) == *(int *)((int)param_1 + 0x628)) &&
     (*(int *)((int)param_1 + 0x644) == *(int *)((int)param_1 + 0x62c))) {
    cVar3 = FUN_00437360(param_1,*(int *)((int)param_1 + 0x550),*(int *)((int)param_1 + 0x554));
    if (cVar3 == '\x02') {
      *(undefined1 *)((int)param_1 + 0x90) = *(undefined1 *)((int)param_1 + 0x550);
      *(undefined1 *)((int)param_1 + 0x91) = *(undefined1 *)((int)param_1 + 0x554);
    }
    piVar1 = (int *)((int)param_1 + 0x658);
    *(int *)((int)param_1 + 0x640) = *(char *)((int)param_1 + 0x90) * 0x10 + -0x18;
    *(int *)((int)param_1 + 0x644) = *(char *)((int)param_1 + 0x91) * 0x10 + -0x18;
    *(undefined1 *)((int)param_1 + 0x570) = 0;
    (**(code **)(*piVar1 + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    *(undefined1 *)((int)param_1 + 0x8d) = 2;
    if ('\0' < *(char *)((int)param_1 + 0x54a)) {
      uVar2 = *(undefined1 *)((int)param_1 + 0x8e);
      *(char *)((int)param_1 + 0x8e) = *(char *)((int)param_1 + 0x54a);
      *(undefined1 *)((int)param_1 + 0x545) = uVar2;
    }
    iVar8 = 0;
    piVar4 = (int *)((int)param_1 + 0x614);
    while (((int)*(char *)((int)param_1 + 0x90) != piVar4[-1] ||
           ((int)*(char *)((int)param_1 + 0x91) != *piVar4))) {
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 3;
      if (1 < iVar8) {
        if (*(char *)((int)param_1 + 0x574) == '\0') {
          uVar6 = FUN_00437950(param_1);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        (**(code **)(*piVar1 + 0xe8))();
        (**(code **)(*piVar1 + 8))();
        uVar6 = *(undefined4 *)((int)param_1 + 4);
        iVar8 = *piVar1;
        uVar9 = 2;
        iVar5 = FUN_004378b0((int)param_1);
        (**(code **)(iVar8 + 0xf0))(iVar5,iVar5 >> 0x1f,uVar6,uVar9);
        uVar6 = (**(code **)(*piVar1 + 0xe4))();
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    (**(code **)(**(int **)((int)param_1 + iVar8 * 4 + 0x718) + 0xa0))();
    (**(code **)(**(int **)((int)param_1 + iVar8 * 4 + 0x720) + 0xa0))();
    *(undefined4 *)((int)param_1 + iVar8 * 0xc + 0x610) = 0xffffffff;
    *(undefined4 *)((int)param_1 + iVar8 * 0xc + 0x614) = 0xffffffff;
    (**(code **)(**(int **)((int)param_1 + 0x6cc) + 0x110))();
    (**(code **)(**(int **)((int)param_1 + 0x72c) + 0x15c))(&DAT_004c2114);
    uVar7 = *(int *)((int)param_1 + 0x568) + 1;
    *(uint *)((int)param_1 + 0x568) = uVar7;
    uVar7 = uVar7 & 0x80000003;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    uVar6 = FUN_00438500(param_1,uVar7 + 0xe,iVar8 + 0x12);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  piVar1 = (int *)((int)param_1 + 0x658);
  (**(code **)(*(int *)((int)param_1 + 0x658) + 0xe8))();
  (**(code **)(*piVar1 + 8))();
  uVar6 = *(undefined4 *)((int)param_1 + 4);
  iVar8 = *piVar1;
  uVar9 = 2;
  iVar5 = FUN_004378b0((int)param_1);
  (**(code **)(iVar8 + 0xf0))(iVar5,iVar5 >> 0x1f,uVar6,uVar9);
  uVar6 = (**(code **)(*piVar1 + 0xe4))();
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

