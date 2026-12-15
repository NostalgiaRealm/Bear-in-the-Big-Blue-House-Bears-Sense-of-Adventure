/* BEAR.EXE 0043a0e0 FUN_0043a0e0 | reconstructed */

void __fastcall FUN_0043a0e0(void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  if (*(char *)((int)param_1 + 0x570) != '\0') {
    return;
  }
  if (*(char *)((int)param_1 + 0x8e) == '\0') {
    return;
  }
  iVar2 = (int)*(char *)((int)param_1 + 0x90);
  iVar4 = (int)*(char *)((int)param_1 + 0x91);
  iVar5 = *(int *)((int)param_1 + 0x640);
  iVar7 = *(int *)((int)param_1 + 0x644);
  *(int *)((int)param_1 + 0x550) = iVar2;
  *(int *)((int)param_1 + 0x554) = iVar4;
  *(int *)((int)param_1 + 0x628) = iVar5;
  *(int *)((int)param_1 + 0x62c) = iVar7;
  switch(*(char *)((int)param_1 + 0x8e)) {
  case '\x01':
    iVar7 = iVar7 + -0x10;
    *(int *)((int)param_1 + 0x554) = iVar4 + -1;
    goto LAB_0043a17e;
  case '\x02':
    *(int *)((int)param_1 + 0x550) = iVar2 + -1;
    *(int *)((int)param_1 + 0x628) = iVar5 + -0x10;
    break;
  case '\x03':
    *(int *)((int)param_1 + 0x550) = iVar2 + 1;
    *(int *)((int)param_1 + 0x628) = iVar5 + 0x10;
    break;
  case '\x04':
    iVar7 = iVar7 + 0x10;
    *(int *)((int)param_1 + 0x554) = iVar4 + 1;
LAB_0043a17e:
    *(int *)((int)param_1 + 0x62c) = iVar7;
  }
  cVar1 = FUN_00439af0(param_1,*(int *)((int)param_1 + 0x550),*(int *)((int)param_1 + 0x554));
  if (cVar1 == '\x02') {
    iVar5 = 0;
    do {
      if ((*(char *)((int)param_1 + iVar5 / 3 + 0x575) == '\0') &&
         (*(int *)((int)param_1 + iVar5 * 0xc + 0x584) == *(int *)((int)param_1 + 0x554) + -1)) {
        iVar7 = *(int *)((int)param_1 + iVar5 * 0xc + 0x580);
        if ((iVar7 + -1 < *(int *)((int)param_1 + 0x550)) &&
           (*(int *)((int)param_1 + 0x550) < iVar7 + 1)) {
          FUN_0043a6a0(param_1,(char)(iVar5 / 3));
          iVar5 = 0xc;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0xc);
    if (((*(int *)((int)param_1 + 0x550) == *(int *)((int)param_1 + 0x558)) ||
        (*(int *)((int)param_1 + 0x554) == *(int *)((int)param_1 + 0x55c))) ||
       (uVar3 = FUN_0043a5c0(param_1,(int)*(char *)((int)param_1 + 0x90),
                             (int)*(char *)((int)param_1 + 0x91)), (char)uVar3 != '\0')) {
      *(undefined1 *)((int)param_1 + 0x549) = 0;
      *(undefined1 *)((int)param_1 + 0x54a) = 0;
      *(undefined1 *)((int)param_1 + 0x57a) = 0;
      *(undefined1 *)((int)param_1 + 0x54b) = 0;
    }
    else {
      FUN_00439860(param_1,*(char *)((int)param_1 + 0x8e));
      *(undefined1 *)((int)param_1 + 0x571) = 0;
      if (((*(int *)((int)param_1 + 0x554) < 2) ||
          ((*(char *)((int)param_1 + 0x90) == *(char *)((int)param_1 + 0x543) &&
           (*(char *)((int)param_1 + 0x91) < '\x02')))) ||
         ((*(int *)((int)param_1 + 0x550) == (int)*(char *)((int)param_1 + 0x543) &&
          (*(char *)((int)param_1 + 0x91) < '\x02')))) {
        *(undefined1 *)((int)param_1 + 0x572) = 0;
        if (*(int **)((int)param_1 + 0x6cc) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_1 + 0x6cc) + 0x110))();
        }
        if (*(int **)((int)param_1 + 0x6d0) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_1 + 0x6d0) + 0x110))();
        }
        *(undefined1 *)((int)param_1 + 0x574) = 1;
        (**(code **)(**(int **)((int)param_1 + 0x72c) + 0x15c))(&DAT_004c712c);
        uVar3 = 10;
        iVar5 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
        FUN_0043ac80(param_1,iVar5 + 3,uVar3);
        iVar5 = *(int *)((int)param_1 + 0x658);
        *(undefined1 *)((int)param_1 + 0x8f) = *(undefined1 *)((int)param_1 + 0x8e);
        *(undefined4 *)((int)param_1 + 0x554) = 0xfffffffc;
        *(undefined4 *)((int)param_1 + 0x62c) = 0xffffffc0;
        *(undefined1 *)((int)param_1 + 0x570) = 1;
        (**(code **)(iVar5 + 0xe8))();
        (**(code **)(iVar5 + 8))();
        uVar3 = *(undefined4 *)((int)param_1 + 4);
        uVar8 = 2;
        iVar7 = FUN_0043a040((int)param_1);
        iVar2 = iVar7 >> 0x1f;
        goto LAB_0043a578;
      }
      if ((0x1b < *(int *)((int)param_1 + 0x554)) && (*(char *)((int)param_1 + 0x8e) == '\x04')) {
        FUN_00439860(param_1,'\x04');
        *(undefined1 *)((int)param_1 + 0x57a) = 0;
        *(undefined1 *)((int)param_1 + 0x54b) = 0;
        *(undefined1 *)((int)param_1 + 0x8d) = 3;
        *(undefined1 *)((int)param_1 + 0x8e) = 0;
        *(undefined1 *)((int)param_1 + 0x549) = 0;
        *(undefined1 *)((int)param_1 + 0x54a) = 0;
        return;
      }
      iVar5 = *(int *)((int)param_1 + 0x658);
      *(undefined1 *)((int)param_1 + 0x8f) = *(undefined1 *)((int)param_1 + 0x8e);
      *(undefined1 *)((int)param_1 + 0x570) = 1;
      (**(code **)(iVar5 + 0xe8))();
      (**(code **)(iVar5 + 8))();
      uVar3 = *(undefined4 *)((int)param_1 + 4);
      uVar8 = 2;
      iVar7 = FUN_0043a040((int)param_1);
      (**(code **)(iVar5 + 0xf0))(iVar7,iVar7 >> 0x1f,uVar3,uVar8);
      (**(code **)(iVar5 + 0xe4))();
      cVar1 = *(char *)((int)param_1 + 0x549) + '\x01';
      *(char *)((int)param_1 + 0x549) = cVar1;
      if ((('\x06' < cVar1) && (iVar5 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0), iVar5 == 0)
          ) && (*(char *)((int)param_1 + 0x573) == '\0')) {
        uVar6 = (int)*(char *)((int)param_1 + 0x549) >> 0x1f;
        FUN_0043ac80(param_1,((((int)*(char *)((int)param_1 + 0x549) ^ uVar6) - uVar6 & 1 ^ uVar6) -
                             uVar6) + 5,1);
        return;
      }
    }
  }
  else if (cVar1 == '\x03') {
    if (*(char *)((int)param_1 + 0x8d) != '\x03') {
      *(undefined1 *)((int)param_1 + 0x57a) = 0;
      *(undefined1 *)((int)param_1 + 0x54b) = 0;
      *(undefined1 *)((int)param_1 + 0x8d) = 3;
      *(undefined1 *)((int)param_1 + 0x8e) = 0;
      *(undefined1 *)((int)param_1 + 0x549) = 0;
      *(undefined1 *)((int)param_1 + 0x54a) = 0;
      FUN_0043a5c0(param_1,(int)*(char *)((int)param_1 + 0x90),(int)*(char *)((int)param_1 + 0x91));
      return;
    }
  }
  else {
    if (cVar1 != '\x04') {
      iVar5 = *(int *)((int)param_1 + 0x658);
      *(undefined1 *)((int)param_1 + 0x54a) = *(undefined1 *)((int)param_1 + 0x8e);
      *(undefined1 *)((int)param_1 + 0x8e) = *(undefined1 *)((int)param_1 + 0x545);
      (**(code **)(iVar5 + 0xe8))();
      uVar3 = *(undefined4 *)((int)param_1 + 4);
      uVar8 = 8;
      iVar2 = 0;
      iVar7 = 10;
LAB_0043a578:
      (**(code **)(iVar5 + 0xf0))(iVar7,iVar2,uVar3,uVar8);
      (**(code **)(iVar5 + 0xe4))();
      return;
    }
    if (*(char *)((int)param_1 + 0x8d) != '\x04') {
      FUN_00439860(param_1,*(char *)((int)param_1 + 0x8e));
      *(undefined1 *)((int)param_1 + 0x57a) = 0;
      *(undefined1 *)((int)param_1 + 0x54b) = 0;
      *(undefined1 *)((int)param_1 + 0x549) = 0;
      *(undefined1 *)((int)param_1 + 0x54a) = 0;
      if (*(char *)((int)param_1 + 0x573) == '\0') {
        cVar1 = *(char *)((int)param_1 + 0x546);
        uVar6 = (int)cVar1 >> 0x1f;
        *(char *)((int)param_1 + 0x546) = cVar1 + '\x01';
        FUN_0043ac80(param_1,((((int)cVar1 ^ uVar6) - uVar6 & 3 ^ uVar6) - uVar6) + 7,1);
      }
      *(undefined1 *)((int)param_1 + 0x8d) = 4;
      *(undefined1 *)((int)param_1 + 0x8e) = 0;
      return;
    }
  }
  return;
}

