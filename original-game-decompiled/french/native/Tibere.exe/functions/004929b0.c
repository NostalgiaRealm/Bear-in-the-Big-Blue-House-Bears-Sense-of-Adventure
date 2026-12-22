/* Tibere.exe 004929b0 FUN_004929b0 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x00492a6a) */
/* WARNING: Removing unreachable block (ram,0x00492a73) */
/* WARNING: Removing unreachable block (ram,0x00492a76) */
/* WARNING: Removing unreachable block (ram,0x00492ac1) */
/* WARNING: Removing unreachable block (ram,0x00492aa7) */
/* WARNING: Removing unreachable block (ram,0x00492ac3) */
/* WARNING: Removing unreachable block (ram,0x00492ad5) */
/* WARNING: Removing unreachable block (ram,0x00492adb) */
/* WARNING: Removing unreachable block (ram,0x00492ae9) */
/* WARNING: Removing unreachable block (ram,0x00492b0b) */
/* WARNING: Removing unreachable block (ram,0x00492b0f) */
/* WARNING: Removing unreachable block (ram,0x00492b1f) */
/* WARNING: Removing unreachable block (ram,0x00492bf3) */
/* WARNING: Removing unreachable block (ram,0x00492bfc) */
/* WARNING: Removing unreachable block (ram,0x00492bff) */
/* WARNING: Removing unreachable block (ram,0x00492c4b) */
/* WARNING: Removing unreachable block (ram,0x00492c31) */
/* WARNING: Removing unreachable block (ram,0x00492c4d) */
/* WARNING: Removing unreachable block (ram,0x00492c5f) */
/* WARNING: Removing unreachable block (ram,0x00492c65) */
/* WARNING: Removing unreachable block (ram,0x00492c67) */
/* WARNING: Removing unreachable block (ram,0x00492c82) */
/* WARNING: Removing unreachable block (ram,0x00492c92) */

char __thiscall FUN_004929b0(void *this,int *param_1)

{
  void *this_00;
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *unaff_retaddr;
  int iStack_2c;
  void *pvStack_28;
  int local_24;
  void *local_20;
  undefined4 local_1c;
  void *pvStack_18;
  ushort *puStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aa511;
  pvStack_c = ExceptionList;
  local_24 = *(int *)((int)this + 8);
  local_1c = *(undefined4 *)((int)this + 0x18);
  ExceptionList = &pvStack_c;
  local_20 = this;
  cVar2 = (**(code **)(*param_1 + 0x54))((int)this + 0x24);
  if (cVar2 == '\0') {
LAB_00492a0a:
    bVar1 = false;
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x74))(&pvStack_28);
    bVar1 = true;
    if (cVar2 == '\0') goto LAB_00492a0a;
  }
  iVar3 = (**(code **)(*param_1 + 0x38))();
  if (iVar3 == 1) {
    if (*(undefined4 **)((int)this + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0x10))(3);
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    pvStack_18 = pvStack_28;
    if (pvStack_28 != (void *)0x0) {
      if ((int)pvStack_28 < 1) {
        *(void **)((int)this + 8) = pvStack_28;
      }
      else {
        FUN_004933d0((void *)((int)this + 4),(int)pvStack_28);
      }
    }
  }
  iVar3 = local_24;
  iVar8 = 0;
  if (0 < (int)pvStack_28) {
    iVar7 = 0;
    do {
      if (bVar1) {
        uVar4 = FUN_00492350((void *)(*(int *)(iVar3 + 0x10) + iVar7),unaff_retaddr);
        bVar1 = true;
        if ((char)uVar4 == '\0') goto LAB_00492b59;
      }
      else {
LAB_00492b59:
        bVar1 = false;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x18;
    } while (iVar8 < (int)pvStack_28);
  }
  if (bVar1) {
    cVar2 = (**(code **)(*unaff_retaddr + 0x74))(&local_20);
    bVar1 = true;
    if (cVar2 != '\0') goto LAB_00492b8e;
  }
  bVar1 = false;
LAB_00492b8e:
  iVar8 = (**(code **)(*unaff_retaddr + 0x38))();
  iVar3 = local_24;
  if (iVar8 == 1) {
    this_00 = (void *)(local_24 + 0x14);
    if (*(void **)(local_24 + 0x20) != (void *)0x0) {
      FUN_00482a00(*(void **)(local_24 + 0x20),3);
      *(undefined4 *)(iVar3 + 0x20) = 0;
    }
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    pvStack_18 = local_20;
    if (local_20 != (void *)0x0) {
      if ((int)local_20 < 1) {
        *(void **)(iVar3 + 0x18) = local_20;
      }
      else {
        FUN_00493470(this_00,(int)local_20);
      }
    }
  }
  iVar8 = 0;
  if (0 < (int)local_20) {
    iVar7 = 0;
    do {
      if (bVar1) {
        uVar5 = FUN_004922b0((void *)(*(int *)(iVar3 + 0x20) + iVar7),unaff_retaddr);
        bVar1 = true;
        if ((char)uVar5 == '\0') goto LAB_00492ccb;
      }
      else {
LAB_00492ccb:
        bVar1 = false;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x14;
    } while (iVar8 < (int)local_20);
  }
  if (((bVar1) && (cVar2 = (**(code **)(*unaff_retaddr + 0x74))(iVar3 + 0x2c), cVar2 != '\0')) &&
     (cVar2 = (**(code **)(*(int *)(iVar3 + 0x30) + 0x28))(unaff_retaddr), cVar2 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar8 = (**(code **)(*unaff_retaddr + 0x38))();
  if (iVar8 == 1) {
    if (*(int *)(iVar3 + 8) == 0) {
      *(undefined4 *)(iVar3 + 0x28) = 0;
    }
    else {
      uVar5 = FUN_00492340(*(int *)(iVar3 + 0x10) + -0x18 + *(int *)(iVar3 + 8) * 0x18);
      *(undefined4 *)(iVar3 + 0x28) = uVar5;
    }
  }
  iStack_2c = *(int *)(iVar3 + 0x40);
  if ((bVar1) && (cVar2 = (**(code **)(*unaff_retaddr + 0x74))(&iStack_2c), cVar2 != '\0')) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  iVar8 = (**(code **)(*unaff_retaddr + 0x38))();
  if (iVar8 == 1) {
    for (; iStack_2c != 0; iStack_2c = iStack_2c + -1) {
      puStack_14 = FUN_0046f980(0x2c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      pcStack_8 = (code *)0x2;
      if (puStack_14 == (ushort *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00496d90((undefined4 *)puStack_14);
      }
      pcStack_8 = (code *)0xffffffff;
      if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar6 + 0x28))(unaff_retaddr), cVar2 == '\0'))
      {
        cVar2 = '\0';
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)(1);
        }
      }
      else {
        cVar2 = '\x01';
        FUN_0040aad0((void *)(iVar3 + 0x3c),1);
        *(int **)(*(int *)(iVar3 + 0x48) + -4 + *(int *)(iVar3 + 0x40) * 4) = piVar6;
      }
    }
  }
  else {
    iVar8 = 0;
    if (0 < iStack_2c) {
      do {
        if ((cVar2 == '\0') ||
           (cVar2 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x48) + iVar8 * 4) + 0x28))
                              (unaff_retaddr), cVar2 == '\0')) {
          cVar2 = '\0';
        }
        else {
          cVar2 = '\x01';
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_2c);
    }
  }
  ExceptionList = pvStack_10;
  return cVar2;
}

