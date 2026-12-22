/* Tibere.exe 00437950 FUN_00437950 | reconstructed */

void __fastcall FUN_00437950(void *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  if (*(char *)((int)param_1 + 0x570) != '\0') {
    return;
  }
  if (*(char *)((int)param_1 + 0x8e) == '\0') {
    return;
  }
  iVar3 = (int)*(char *)((int)param_1 + 0x90);
  iVar7 = (int)*(char *)((int)param_1 + 0x91);
  iVar8 = *(int *)((int)param_1 + 0x640);
  iVar6 = *(int *)((int)param_1 + 0x644);
  *(int *)((int)param_1 + 0x550) = iVar3;
  *(int *)((int)param_1 + 0x554) = iVar7;
  *(int *)((int)param_1 + 0x628) = iVar8;
  *(int *)((int)param_1 + 0x62c) = iVar6;
  switch(*(char *)((int)param_1 + 0x8e)) {
  case '\x01':
    iVar6 = iVar6 + -0x10;
    *(int *)((int)param_1 + 0x554) = iVar7 + -1;
    goto LAB_004379ee;
  case '\x02':
    *(int *)((int)param_1 + 0x550) = iVar3 + -1;
    *(int *)((int)param_1 + 0x628) = iVar8 + -0x10;
    break;
  case '\x03':
    *(int *)((int)param_1 + 0x550) = iVar3 + 1;
    *(int *)((int)param_1 + 0x628) = iVar8 + 0x10;
    break;
  case '\x04':
    iVar6 = iVar6 + 0x10;
    *(int *)((int)param_1 + 0x554) = iVar7 + 1;
LAB_004379ee:
    *(int *)((int)param_1 + 0x62c) = iVar6;
  }
  cVar2 = FUN_00437360(param_1,*(int *)((int)param_1 + 0x550),*(int *)((int)param_1 + 0x554));
  if (cVar2 == '\x02') {
    iVar8 = 0;
    do {
      if ((*(char *)(iVar8 / 3 + 0x575 + (int)param_1) == '\0') &&
         (*(int *)((int)param_1 + iVar8 * 0xc + 0x584) == *(int *)((int)param_1 + 0x554) + -1)) {
        iVar6 = *(int *)((int)param_1 + iVar8 * 0xc + 0x580);
        if ((iVar6 + -1 < *(int *)((int)param_1 + 0x550)) &&
           (*(int *)((int)param_1 + 0x550) < iVar6 + 1)) {
          FUN_00437f20(param_1,(char)(iVar8 / 3));
          iVar8 = 0xc;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0xc);
    if (((*(int *)((int)param_1 + 0x550) == *(int *)((int)param_1 + 0x558)) ||
        (*(int *)((int)param_1 + 0x554) == *(int *)((int)param_1 + 0x55c))) ||
       (uVar5 = FUN_00437e50(param_1,(int)*(char *)((int)param_1 + 0x90),
                             (int)*(char *)((int)param_1 + 0x91)), (char)uVar5 != '\0')) {
      *(undefined1 *)((int)param_1 + 0x549) = 0;
      *(undefined1 *)((int)param_1 + 0x54a) = 0;
      *(undefined1 *)((int)param_1 + 0x57a) = 0;
      *(undefined1 *)((int)param_1 + 0x54b) = 0;
    }
    else {
      FUN_004370d0(param_1,*(char *)((int)param_1 + 0x8e));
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
        (**(code **)(**(int **)((int)param_1 + 0x72c) + 0x15c))(&DAT_004c211c);
        uVar5 = 10;
        iVar8 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
        FUN_00438500(param_1,iVar8 + 3,uVar5);
        piVar1 = (int *)((int)param_1 + 0x658);
        *(undefined4 *)((int)param_1 + 0x554) = 0xfffffffc;
        *(undefined4 *)((int)param_1 + 0x62c) = 0xffffffc0;
        *(undefined1 *)((int)param_1 + 0x570) = 1;
        *(undefined1 *)((int)param_1 + 0x8f) = *(undefined1 *)((int)param_1 + 0x8e);
        (**(code **)(*(int *)((int)param_1 + 0x658) + 0xe8))();
        (**(code **)(*piVar1 + 8))();
        uVar5 = *(undefined4 *)((int)param_1 + 4);
        iVar8 = *piVar1;
        uVar9 = 2;
        iVar6 = FUN_004378b0((int)param_1);
        (**(code **)(iVar8 + 0xf0))(iVar6,iVar6 >> 0x1f,uVar5,uVar9);
        (**(code **)(*piVar1 + 0xe4))();
        return;
      }
      if ((0x1b < *(int *)((int)param_1 + 0x554)) && (*(char *)((int)param_1 + 0x8e) == '\x04')) {
        FUN_004370d0(param_1,'\x04');
        *(undefined1 *)((int)param_1 + 0x57a) = 0;
        *(undefined1 *)((int)param_1 + 0x54b) = 0;
        *(undefined1 *)((int)param_1 + 0x8d) = 3;
        *(undefined1 *)((int)param_1 + 0x8e) = 0;
        *(undefined1 *)((int)param_1 + 0x549) = 0;
        *(undefined1 *)((int)param_1 + 0x54a) = 0;
        return;
      }
      piVar1 = (int *)((int)param_1 + 0x658);
      *(undefined1 *)((int)param_1 + 0x8f) = *(undefined1 *)((int)param_1 + 0x8e);
      *(undefined1 *)((int)param_1 + 0x570) = 1;
      (**(code **)(*(int *)((int)param_1 + 0x658) + 0xe8))();
      (**(code **)(*piVar1 + 8))();
      uVar5 = *(undefined4 *)((int)param_1 + 4);
      iVar8 = *piVar1;
      uVar9 = 2;
      iVar6 = FUN_004378b0((int)param_1);
      (**(code **)(iVar8 + 0xf0))(iVar6,iVar6 >> 0x1f,uVar5,uVar9);
      (**(code **)(*piVar1 + 0xe4))();
      cVar2 = *(char *)((int)param_1 + 0x549) + '\x01';
      *(char *)((int)param_1 + 0x549) = cVar2;
      if ((('\x06' < cVar2) && (iVar8 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0), iVar8 == 0)
          ) && (*(char *)((int)param_1 + 0x573) == '\0')) {
        uVar4 = (int)*(char *)((int)param_1 + 0x549) & 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
        }
        FUN_00438500(param_1,uVar4 + 5,1);
        return;
      }
    }
  }
  else if (cVar2 == '\x03') {
    if (*(char *)((int)param_1 + 0x8d) != '\x03') {
      *(undefined1 *)((int)param_1 + 0x57a) = 0;
      *(undefined1 *)((int)param_1 + 0x54b) = 0;
      *(undefined1 *)((int)param_1 + 0x8d) = 3;
      *(undefined1 *)((int)param_1 + 0x8e) = 0;
      *(undefined1 *)((int)param_1 + 0x549) = 0;
      *(undefined1 *)((int)param_1 + 0x54a) = 0;
      FUN_00437e50(param_1,(int)*(char *)((int)param_1 + 0x90),(int)*(char *)((int)param_1 + 0x91));
      return;
    }
  }
  else {
    if (cVar2 != '\x04') {
      piVar1 = (int *)((int)param_1 + 0x658);
      *(undefined1 *)((int)param_1 + 0x54a) = *(undefined1 *)((int)param_1 + 0x8e);
      *(undefined1 *)((int)param_1 + 0x8e) = *(undefined1 *)((int)param_1 + 0x545);
      (**(code **)(*piVar1 + 0xe8))();
      (**(code **)(*piVar1 + 0xf0))(10,0,*(undefined4 *)((int)param_1 + 4),8);
      (**(code **)(*piVar1 + 0xe4))();
      return;
    }
    if (*(char *)((int)param_1 + 0x8d) != '\x04') {
      FUN_004370d0(param_1,*(char *)((int)param_1 + 0x8e));
      *(undefined1 *)((int)param_1 + 0x57a) = 0;
      *(undefined1 *)((int)param_1 + 0x54b) = 0;
      *(undefined1 *)((int)param_1 + 0x549) = 0;
      *(undefined1 *)((int)param_1 + 0x54a) = 0;
      if (*(char *)((int)param_1 + 0x573) == '\0') {
        uVar4 = (int)*(char *)((int)param_1 + 0x546) & 0x80000003;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
        }
        *(char *)((int)param_1 + 0x546) = *(char *)((int)param_1 + 0x546) + '\x01';
        FUN_00438500(param_1,uVar4 + 7,1);
      }
      *(undefined1 *)((int)param_1 + 0x8d) = 4;
      *(undefined1 *)((int)param_1 + 0x8e) = 0;
      return;
    }
  }
  return;
}

