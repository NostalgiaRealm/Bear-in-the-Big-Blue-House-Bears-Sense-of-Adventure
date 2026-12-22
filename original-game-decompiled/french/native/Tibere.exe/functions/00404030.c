/* Tibere.exe 00404030 FUN_00404030 | reconstructed */

undefined4 __thiscall FUN_00404030(uint param_1,int *param_2)

{
  char cVar1;
  char extraout_AL;
  int iVar2;
  ushort *puVar3;
  int unaff_EBX;
  int unaff_EBP;
  void *this;
  int iVar4;
  int *piVar5;
  bool bVar6;
  uint uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = param_1;
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x28))(param_2);
  uStack_8 = 0;
  if ((cVar1 == '\0') || ((**(code **)(*param_2 + 0x74))(&uStack_8), extraout_AL == '\0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  this = (void *)(param_1 + 0x48);
  iStack_c = 6;
  do {
    if (bVar6) {
      uStack_10 = *(uint *)((int)this + 4);
      cVar1 = (**(code **)(*param_2 + 0x74))(&uStack_10);
      bVar6 = cVar1 != '\0';
      iVar2 = (**(code **)(*param_2 + 0x38))();
      if (iVar2 == 1) {
        FUN_00404f80(this,uStack_10);
      }
      iVar2 = 0;
      if (0 < (int)uStack_10) {
        iVar4 = 0;
        do {
          if ((bVar6) &&
             (cVar1 = (**(code **)(*param_2 + 0x4c))(*(int *)((int)this + 0xc) + iVar4),
             cVar1 != '\0')) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 0xc;
        } while (iVar2 < (int)uStack_10);
      }
      if (!bVar6) goto LAB_00404171;
      uStack_10 = *(uint *)((int)this + 100);
      cVar1 = (**(code **)(*param_2 + 0x74))(&uStack_10);
      bVar6 = cVar1 != '\0';
      iVar2 = (**(code **)(*param_2 + 0x38))();
      if (iVar2 == 1) {
        FUN_00404f80((void *)((int)this + 0x60),uStack_10);
      }
      iVar2 = 0;
      if (0 < (int)uStack_10) {
        iVar4 = 0;
        do {
          if ((bVar6) &&
             (cVar1 = (**(code **)(*param_2 + 0x4c))(*(int *)((int)this + 0x6c) + iVar4),
             cVar1 != '\0')) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 0xc;
        } while (iVar2 < (int)uStack_10);
      }
      if (!bVar6) goto LAB_00404171;
      bVar6 = true;
    }
    else {
LAB_00404171:
      bVar6 = false;
    }
    this = (void *)((int)this + 0x10);
    iStack_c = iStack_c + -1;
  } while (iStack_c != 0);
  iVar4 = 6;
  iVar2 = unaff_EBX + 0x18;
  iStack_c = 0;
  do {
    if ((bVar6) && (cVar1 = (**(code **)(*param_2 + 0x74))(iVar2), cVar1 != '\0')) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    iVar2 = iVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 6;
  iVar2 = unaff_EBX + 0x30;
  do {
    if ((bVar6) && (cVar1 = (**(code **)(*param_2 + 0x74))(iVar2), cVar1 != '\0')) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    iVar2 = iVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = unaff_EBX + 0x108;
  iVar4 = 5;
  do {
    if ((bVar6) && (cVar1 = (**(code **)(*param_2 + 0x74))(iVar2), cVar1 != '\0')) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    iVar2 = iVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar5 = (int *)(unaff_EBX + 0x120);
  iStack_c = 0x14;
  do {
    if (bVar6) {
      iVar2 = *piVar5;
      cVar1 = (**(code **)(*param_2 + 0x74))(&stack0x00000000);
      bVar6 = cVar1 != '\0';
      iVar4 = (**(code **)(*param_2 + 0x38))();
      if ((iVar4 == 1) && ((*piVar5 != iVar2 || (piVar5[1] < *piVar5)))) {
        if ((void *)piVar5[2] != (void *)0x0) {
          FUN_00470210((void *)piVar5[2],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          piVar5[2] = 0;
        }
        *piVar5 = iVar2;
        piVar5[1] = iVar2;
        if (0 < iVar2) {
          puVar3 = FUN_0046f980(iVar2 * 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          piVar5[2] = (int)puVar3;
        }
      }
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          if ((bVar6) &&
             (cVar1 = (**(code **)(*param_2 + 0x74))(piVar5[2] + iVar4 * 4), cVar1 != '\0')) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      if (!bVar6) goto LAB_004042c8;
      bVar6 = true;
    }
    else {
LAB_004042c8:
      bVar6 = false;
    }
    piVar5 = piVar5 + 4;
    iStack_c = iStack_c + -1;
    if (iStack_c == 0) {
      if (bVar6) {
        cVar1 = (**(code **)(*param_2 + 0x74))(&stack0x00000000);
        bVar6 = cVar1 != '\0';
        iVar2 = (**(code **)(*param_2 + 0x38))();
        if (iVar2 == 1) {
          FUN_00404f80((void *)(unaff_EBX + 0x25c),iStack_4);
        }
        iVar2 = 0;
        if (0 < iStack_4) {
          iVar4 = 0;
          do {
            if ((bVar6) &&
               (cVar1 = (**(code **)(*param_2 + 0x4c))(*(int *)(unaff_EBP + 0x268) + iVar4),
               cVar1 != '\0')) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 0xc;
            unaff_EBX = unaff_EBP;
          } while (iVar2 < iStack_4);
        }
        if (((bVar6) && (cVar1 = (**(code **)(*param_2 + 0x74))(unaff_EBX + 0x28c), cVar1 != '\0'))
           && (cVar1 = (**(code **)(*param_2 + 0x74))(unaff_EBX + 0x290), cVar1 != '\0')) {
          (**(code **)(*param_2 + 0x74))(unaff_EBX + 0x294);
        }
      }
      return 1;
    }
  } while( true );
}

