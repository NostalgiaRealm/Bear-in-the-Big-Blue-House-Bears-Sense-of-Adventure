/* BEAR.EXE 00485a80 FUN_00485a80 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x00485b41) */
/* WARNING: Removing unreachable block (ram,0x00485b4a) */
/* WARNING: Removing unreachable block (ram,0x00485b4d) */
/* WARNING: Removing unreachable block (ram,0x00485b98) */
/* WARNING: Removing unreachable block (ram,0x00485b7e) */
/* WARNING: Removing unreachable block (ram,0x00485b9a) */
/* WARNING: Removing unreachable block (ram,0x00485bac) */
/* WARNING: Removing unreachable block (ram,0x00485bb2) */
/* WARNING: Removing unreachable block (ram,0x00485bc0) */
/* WARNING: Removing unreachable block (ram,0x00485be2) */
/* WARNING: Removing unreachable block (ram,0x00485be6) */
/* WARNING: Removing unreachable block (ram,0x00485bf6) */
/* WARNING: Removing unreachable block (ram,0x00485ccb) */
/* WARNING: Removing unreachable block (ram,0x00485cd4) */
/* WARNING: Removing unreachable block (ram,0x00485cd7) */
/* WARNING: Removing unreachable block (ram,0x00485d23) */
/* WARNING: Removing unreachable block (ram,0x00485d09) */
/* WARNING: Removing unreachable block (ram,0x00485d25) */
/* WARNING: Removing unreachable block (ram,0x00485d37) */
/* WARNING: Removing unreachable block (ram,0x00485d3d) */
/* WARNING: Removing unreachable block (ram,0x00485d3f) */
/* WARNING: Removing unreachable block (ram,0x00485d5a) */
/* WARNING: Removing unreachable block (ram,0x00485d6a) */

char __thiscall FUN_00485a80(void *this,int *param_1)

{
  void *this_00;
  bool bVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  int *unaff_retaddr;
  int iStack_34;
  void *pvStack_30;
  int local_2c;
  void *local_28;
  int local_24;
  int local_20;
  code *pcStack_1c;
  void *pvStack_18;
  ushort *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004afe51;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_24 = *(int *)((int)this + 0x18);
  local_2c = *(int *)((int)this + 8);
  iVar4 = *param_1;
  local_28 = this;
  local_20 = iVar4;
  cVar3 = (**(code **)(iVar4 + 0x54))((int)this + 0x24);
  if (cVar3 == '\0') {
LAB_00485ada:
    bVar1 = false;
  }
  else {
    cVar3 = (**(code **)(iVar4 + 0x74))(&pvStack_30);
    bVar1 = true;
    if (cVar3 == '\0') goto LAB_00485ada;
  }
  pcStack_1c = *(code **)(iVar4 + 0x38);
  iVar4 = (*pcStack_1c)();
  if (iVar4 == 1) {
    if (*(undefined4 **)((int)this + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0x10))(3);
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    pvStack_18 = pvStack_30;
    if (pvStack_30 != (void *)0x0) {
      if ((int)pvStack_30 < 1) {
        *(void **)((int)this + 8) = pvStack_30;
      }
      else {
        FUN_004858b0((void *)((int)this + 4),(int)pvStack_30);
      }
    }
  }
  iVar4 = local_2c;
  iVar8 = 0;
  if (0 < (int)pvStack_30) {
    iVar7 = 0;
    do {
      if (bVar1) {
        cVar3 = FUN_00484e70((void *)(*(int *)(iVar4 + 0x10) + iVar7),unaff_retaddr);
        bVar1 = true;
        if (cVar3 == '\0') goto LAB_00485c30;
      }
      else {
LAB_00485c30:
        bVar1 = false;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x18;
    } while (iVar8 < (int)pvStack_30);
  }
  if (bVar1) {
    cVar3 = (**(code **)(local_24 + 0x74))(&local_28);
    bVar1 = true;
    if (cVar3 != '\0') goto LAB_00485c67;
  }
  bVar1 = false;
LAB_00485c67:
  iVar8 = (*pcStack_1c)();
  iVar4 = local_2c;
  if (iVar8 == 1) {
    this_00 = (void *)(local_2c + 0x14);
    if (*(void **)(local_2c + 0x20) != (void *)0x0) {
      FUN_00460910(*(void **)(local_2c + 0x20),3);
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    pvStack_18 = local_28;
    if (local_28 != (void *)0x0) {
      if ((int)local_28 < 1) {
        *(void **)(iVar4 + 0x18) = local_28;
      }
      else {
        FUN_00485950(this_00,(int)local_28);
      }
    }
  }
  iVar8 = 0;
  if (0 < (int)local_28) {
    iVar7 = 0;
    do {
      if (bVar1) {
        uVar5 = FUN_00484db0((void *)(*(int *)(iVar4 + 0x20) + iVar7),unaff_retaddr);
        bVar1 = true;
        if ((char)uVar5 == '\0') goto LAB_00485da3;
      }
      else {
LAB_00485da3:
        bVar1 = false;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x14;
    } while (iVar8 < (int)local_28);
  }
  if (((bVar1) && (cVar3 = (**(code **)(local_24 + 0x74))(iVar4 + 0x2c), cVar3 != '\0')) &&
     (cVar3 = (**(code **)(*(int *)(iVar4 + 0x30) + 0x28))(unaff_retaddr), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  pcVar2 = pcStack_1c;
  iVar8 = (*pcStack_1c)();
  if (iVar8 == 1) {
    if (*(int *)(iVar4 + 8) == 0) {
      *(undefined4 *)(iVar4 + 0x28) = 0;
    }
    else {
      uVar5 = FUN_00484e40(*(int *)(iVar4 + 0x10) + -0x18 + *(int *)(iVar4 + 8) * 0x18);
      *(undefined4 *)(iVar4 + 0x28) = uVar5;
    }
  }
  iStack_34 = *(int *)(iVar4 + 0x40);
  if ((bVar1) && (cVar3 = (**(code **)(local_24 + 0x74))(&iStack_34), cVar3 != '\0')) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  iVar8 = (*pcVar2)();
  if (iVar8 == 1) {
    for (; iStack_34 != 0; iStack_34 = iStack_34 + -1) {
      puStack_14 = FUN_00473000(0x2c,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
      pcStack_8 = (code *)0x2;
      if (puStack_14 == (ushort *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_004971c0((undefined4 *)puStack_14);
      }
      pcStack_8 = (code *)0xffffffff;
      if ((cVar3 == '\0') || (cVar3 = (**(code **)(*piVar6 + 0x28))(unaff_retaddr), cVar3 == '\0'))
      {
        cVar3 = '\0';
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)(1);
        }
      }
      else {
        cVar3 = '\x01';
        FUN_004846a0((void *)(iVar4 + 0x3c),1);
        *(int **)(*(int *)(iVar4 + 0x48) + -4 + *(int *)(iVar4 + 0x40) * 4) = piVar6;
      }
    }
  }
  else {
    iVar8 = 0;
    if (0 < iStack_34) {
      do {
        if ((cVar3 == '\0') ||
           (cVar3 = (**(code **)(**(int **)(*(int *)(iVar4 + 0x48) + iVar8 * 4) + 0x28))
                              (unaff_retaddr), cVar3 == '\0')) {
          cVar3 = '\0';
        }
        else {
          cVar3 = '\x01';
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_34);
    }
  }
  *unaff_FS_OFFSET = uStack_10;
  return cVar3;
}

