/* BEAR.EXE 004046f0 FUN_004046f0 | reconstructed */

undefined4 __thiscall FUN_004046f0(void *param_1,int *param_2)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int unaff_EBP;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  void *this;
  bool bVar10;
  int iStack_18;
  void *pvStack_14;
  int iStack_10;
  code *pcStack_c;
  code *pcStack_8;
  code *pcStack_4;
  
  cVar2 = (**(code **)(*(int *)((int)param_1 + 8) + 0x28))(param_2);
  pcStack_c = (code *)0x0;
  if ((cVar2 == '\0') || (cVar2 = (**(code **)(*param_2 + 0x74))(&pcStack_c), cVar2 == '\0')) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  iStack_10 = 6;
  pvVar1 = (void *)((int)param_1 + 0x48);
  pvStack_14 = param_1;
  do {
    this = pvVar1;
    if (bVar10) {
      iVar3 = *param_2;
      iVar4 = *(int *)((int)this + 4);
      pcVar9 = *(code **)(iVar3 + 0x74);
      cVar2 = (*pcVar9)(&stack0xffffffe0);
      pcVar6 = *(code **)(iVar3 + 0x38);
      bVar10 = cVar2 != '\0';
      pcStack_c = pcVar6;
      iVar3 = (*pcVar6)();
      if (iVar3 == 1) {
        FUN_00405640(this,iVar4);
      }
      pvStack_14 = (void *)0x0;
      if (0 < iVar4) {
        iVar3 = 0;
        do {
          if ((bVar10) &&
             (cVar2 = (**(code **)(*param_2 + 0x4c))(*(int *)((int)this + 0xc) + iVar3),
             cVar2 != '\0')) {
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
          pvStack_14 = (void *)((int)pvStack_14 + 1);
          iVar3 = iVar3 + 0xc;
          pcVar6 = pcStack_8;
        } while ((int)pvStack_14 < iVar4);
      }
      if (!bVar10) goto LAB_0040484c;
      iVar3 = *(int *)((int)this + 100);
      pvStack_14 = (void *)((int)this + 0x60);
      cVar2 = (*pcVar9)(&stack0xffffffe0);
      bVar10 = cVar2 != '\0';
      iVar4 = (*pcVar6)();
      if (iVar4 == 1) {
        FUN_00405640(pvStack_14,iVar3);
      }
      iVar4 = 0;
      if (0 < iVar3) {
        iVar7 = 0;
        do {
          if ((bVar10) &&
             (cVar2 = (**(code **)(*param_2 + 0x4c))(*(int *)((int)this + 0x6c) + iVar7),
             cVar2 != '\0')) {
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
          iVar4 = iVar4 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar4 < iVar3);
      }
      if (!bVar10) goto LAB_0040484c;
      bVar10 = true;
    }
    else {
LAB_0040484c:
      bVar10 = false;
    }
    iStack_10 = iStack_10 + -1;
    pvVar1 = (void *)((int)this + 0x10);
  } while (iStack_10 != 0);
  iVar4 = 6;
  iVar3 = iStack_18 + 0x18;
  do {
    if ((bVar10) && (cVar2 = (**(code **)(*param_2 + 0x74))(iVar3), cVar2 != '\0')) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar3 = iStack_18 + 0x30;
  iVar4 = 6;
  do {
    if ((bVar10) && (cVar2 = (**(code **)(*param_2 + 0x74))(iVar3), cVar2 != '\0')) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar3 = iStack_18 + 0x108;
  iVar4 = 5;
  do {
    if ((bVar10) && (cVar2 = (**(code **)(*param_2 + 0x74))(iVar3), cVar2 != '\0')) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar8 = (int *)(iStack_18 + 0x120);
  iStack_10 = 0x14;
  do {
    if (bVar10) {
      iVar3 = *piVar8;
      iVar4 = *param_2;
      pcVar9 = *(code **)(iVar4 + 0x74);
      cVar2 = (*pcVar9)(&stack0xffffffe0);
      bVar10 = cVar2 != '\0';
      iVar4 = (**(code **)(iVar4 + 0x38))();
      if ((iVar4 == 1) && ((*piVar8 != iVar3 || (piVar8[1] < *piVar8)))) {
        if ((void *)piVar8[2] != (void *)0x0) {
          FUN_004738ac((void *)piVar8[2],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          piVar8[2] = 0;
        }
        *piVar8 = iVar3;
        piVar8[1] = iVar3;
        if (0 < iVar3) {
          puVar5 = FUN_00473000(iVar3 * 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          piVar8[2] = (int)puVar5;
        }
      }
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          if ((bVar10) && (cVar2 = (*pcVar9)(piVar8[2] + iVar4 * 4), cVar2 != '\0')) {
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      if (!bVar10) goto LAB_004049a2;
      bVar10 = true;
    }
    else {
LAB_004049a2:
      bVar10 = false;
    }
    piVar8 = piVar8 + 4;
    iStack_10 = iStack_10 + -1;
    if (iStack_10 == 0) {
      if (bVar10) {
        iVar3 = *param_2;
        pcVar9 = *(code **)(iVar3 + 0x74);
        cVar2 = (*pcVar9)(&stack0xffffffe0);
        bVar10 = cVar2 != '\0';
        iVar3 = (**(code **)(iVar3 + 0x38))();
        if (iVar3 == 1) {
          FUN_00405640(pvStack_14,unaff_EBP);
        }
        iVar3 = 0;
        if (0 < unaff_EBP) {
          iVar4 = 0;
          do {
            if ((bVar10) &&
               (cVar2 = (**(code **)(*param_2 + 0x4c))(*(int *)((int)pvStack_14 + 0xc) + iVar4),
               cVar2 != '\0')) {
              bVar10 = true;
            }
            else {
              bVar10 = false;
            }
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + 0xc;
            pcVar9 = pcStack_4;
          } while (iVar3 < unaff_EBP);
        }
        if (((bVar10) && (cVar2 = (*pcVar9)((int)this + 0x29c), cVar2 != '\0')) &&
           (cVar2 = (*pcVar9)((int)this + 0x2a0), cVar2 != '\0')) {
          (*pcVar9)((int)this + 0x2a4);
        }
      }
      return 1;
    }
  } while( true );
}

