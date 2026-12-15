/* BEAR.EXE 00471fd0 FUN_00471fd0 | reconstructed */

void __thiscall FUN_00471fd0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  void *local_48;
  undefined **ppuStack_44;
  int iStack_40;
  undefined **ppuStack_3c;
  undefined1 auStack_38 [8];
  undefined **ppuStack_30;
  undefined1 auStack_2c [12];
  undefined **ppuStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ae98a;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_48 = this;
  iVar2 = (**(code **)(*param_1 + 0x20))();
  if (iVar2 == DAT_004d1c04) {
    puVar3 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    uStack_4 = 0;
    if (puVar3 == (ushort *)0x0) {
      puVar3 = (ushort *)0x0;
    }
    else {
      FUN_004727b0((undefined4 *)puVar3);
    }
    uStack_4 = 0xffffffff;
    FUN_004727c0(puVar3,(int *)((int)this + 0x189c));
    FUN_00472760((int *)((int)this + 0x189c),puVar3);
    FUN_0041dc70(&ppuStack_44);
    iStack_40 = param_1[5];
    ppuStack_3c = (undefined **)param_1[6];
    ppuStack_44 = &PTR_FUN_004b1000;
    uStack_4 = 1;
    FUN_004022f0(&ppuStack_20);
    iStack_1c = param_1[8];
    iStack_18 = param_1[9];
    iStack_10 = param_1[0xb];
    iStack_14 = param_1[10];
    ppuStack_20 = &PTR_FUN_004b11f8;
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    FUN_00472ef0((int *)puVar3);
    if (*(int **)puVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)puVar3;
    }
    *(int *)(puVar3 + 2) = iVar2;
    if (iVar2 == 0) {
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    else {
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
      do {
        iVar2 = **(int **)(*(int *)(puVar3 + 2) + 8);
        iVar4 = (**(code **)(iVar2 + 0x74))(auStack_2c);
        pcStack_8._0_1_ = 3;
        iVar4 = FUN_0040b430(&local_48,&ppuStack_3c,iVar4);
        param_1[5] = *(int *)(iVar4 + 4);
        ppuStack_3c = &PTR_FUN_004b11d0;
        ppuStack_30 = &PTR_FUN_004b11d0;
        param_1[6] = *(int *)(iVar4 + 8);
        param_1[8] = (int)ppuStack_20;
        param_1[9] = iStack_1c;
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
        param_1[0xb] = iStack_14;
        param_1[10] = iStack_18;
        (**(code **)(iVar2 + 0x90))(param_1 + 7);
        cVar1 = (**(code **)(iVar2 + 0x4c))(param_1);
        if (cVar1 != '\0') break;
        FUN_00472ef0((int *)puVar3);
        iVar2 = *(int *)(puVar3 + 4);
        *(int *)(puVar3 + 2) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
        }
      } while (*(int *)(puVar3 + 2) != 0);
    }
  }
  else if (iVar2 == DAT_004d1c00) {
    puVar3 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    uStack_4 = 4;
    if (puVar3 == (ushort *)0x0) {
      puVar3 = (ushort *)0x0;
    }
    else {
      FUN_004727b0((undefined4 *)puVar3);
    }
    uStack_4 = 0xffffffff;
    FUN_004727c0(puVar3,(int *)((int)this + 0x18a4));
    FUN_00472760((int *)((int)this + 0x18a4),puVar3);
    FUN_0041dc70(&ppuStack_44);
    iStack_40 = param_1[5];
    ppuStack_3c = (undefined **)param_1[6];
    ppuStack_44 = &PTR_FUN_004b1000;
    uStack_4 = 5;
    FUN_004022f0(&ppuStack_20);
    iStack_1c = param_1[8];
    iStack_18 = param_1[9];
    iStack_10 = param_1[0xb];
    iStack_14 = param_1[10];
    ppuStack_20 = &PTR_FUN_004b11f8;
    uStack_4 = CONCAT31(uStack_4._1_3_,6);
    FUN_00472ef0((int *)puVar3);
    if (*(int **)puVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)puVar3;
    }
    *(int *)(puVar3 + 2) = iVar2;
    if (iVar2 == 0) {
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    else {
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
      do {
        iVar2 = **(int **)(*(int *)(puVar3 + 2) + 8);
        iVar4 = (**(code **)(iVar2 + 0x74))(auStack_38);
        pcStack_8._0_1_ = 7;
        iVar4 = FUN_0040b430(&local_48,&ppuStack_30,iVar4);
        param_1[5] = *(int *)(iVar4 + 4);
        ppuStack_30 = &PTR_FUN_004b11d0;
        ppuStack_3c = &PTR_FUN_004b11d0;
        param_1[6] = *(int *)(iVar4 + 8);
        param_1[8] = (int)ppuStack_20;
        param_1[9] = iStack_1c;
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,6);
        param_1[0xb] = iStack_14;
        param_1[10] = iStack_18;
        (**(code **)(iVar2 + 0x90))(param_1 + 7);
        cVar1 = (**(code **)(iVar2 + 0x50))(param_1);
        if (cVar1 != '\0') break;
        FUN_00472ef0((int *)puVar3);
        iVar2 = *(int *)(puVar3 + 4);
        *(int *)(puVar3 + 2) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
        }
      } while (*(int *)(puVar3 + 2) != 0);
    }
  }
  else {
    if (iVar2 != DAT_004d1c0c) {
      if (iVar2 == DAT_004d1c08) {
        puVar3 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
        uStack_4 = 0xc;
        if (puVar3 == (ushort *)0x0) {
          puVar3 = (ushort *)0x0;
        }
        else {
          FUN_004727b0((undefined4 *)puVar3);
        }
        uStack_4 = 0xffffffff;
        FUN_004727c0(puVar3,(int *)((int)this + 0x1894));
        FUN_00472760((int *)((int)this + 0x1894),puVar3);
        FUN_00472ef0((int *)puVar3);
        if (*(int **)puVar3 == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = **(int **)puVar3;
        }
        *(int *)(puVar3 + 2) = iVar2;
        if (iVar2 == 0) {
          puVar3[4] = 0;
          puVar3[5] = 0;
        }
        else {
          *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
          do {
            (**(code **)(**(int **)(*(int *)(puVar3 + 2) + 8) + 0x3c))(param_1);
            FUN_00472ef0((int *)puVar3);
            iVar2 = *(int *)(puVar3 + 4);
            *(int *)(puVar3 + 2) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
            }
          } while (*(int *)(puVar3 + 2) != 0);
        }
        if (puVar3 == (ushort *)0x0) goto LAB_0047274b;
        FUN_00472db0((int *)puVar3);
      }
      else {
        if (iVar2 != DAT_004d1be8) {
          if (iVar2 == DAT_004d1be4) {
            puVar3 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
            uStack_4 = 0xe;
            if (puVar3 == (ushort *)0x0) {
              puVar3 = (ushort *)0x0;
            }
            else {
              FUN_004727b0((undefined4 *)puVar3);
            }
            uStack_4 = 0xffffffff;
            FUN_004727c0(puVar3,(int *)((int)this + 0x1894));
            FUN_00472760((int *)((int)this + 0x1894),puVar3);
            FUN_00472e50((int *)puVar3);
            iVar2 = *(int *)(puVar3 + 2);
            while (iVar2 != 0) {
              (**(code **)(**(int **)(iVar2 + 8) + 0x40))(param_1);
              FUN_00472f70((int *)puVar3);
              iVar2 = *(int *)(puVar3 + 2);
            }
            if (puVar3 != (ushort *)0x0) {
              FUN_00472870(puVar3,1);
            }
          }
          goto LAB_0047274b;
        }
        puVar3 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
        uStack_4 = 0xd;
        if (puVar3 == (ushort *)0x0) {
          puVar3 = (ushort *)0x0;
        }
        else {
          FUN_004727b0((undefined4 *)puVar3);
        }
        uStack_4 = 0xffffffff;
        FUN_004727c0(puVar3,(int *)((int)this + 0x1894));
        FUN_00472760((int *)((int)this + 0x1894),puVar3);
        FUN_00472ef0((int *)puVar3);
        if (*(int **)puVar3 == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = **(int **)puVar3;
        }
        *(int *)(puVar3 + 2) = iVar2;
        if (iVar2 == 0) {
          puVar3[4] = 0;
          puVar3[5] = 0;
        }
        else {
          *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
          do {
            iVar2 = **(int **)(*(int *)(puVar3 + 2) + 8);
            iVar4 = (**(code **)(iVar2 + 0x74))(auStack_2c);
            param_1[0x10] = *(int *)(iVar4 + 4);
            param_1[0x11] = *(int *)(iVar4 + 8);
            ppuStack_30 = &PTR_FUN_004b11d0;
            (**(code **)(iVar2 + 0x48))(param_1);
            FUN_00472ef0((int *)puVar3);
            iVar2 = *(int *)(puVar3 + 4);
            *(int *)(puVar3 + 2) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
            }
            this = local_48;
          } while (*(int *)(puVar3 + 2) != 0);
        }
        FUN_0041dc70(&ppuStack_44);
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        iStack_40 = 0;
        ppuStack_3c = (undefined **)0x0;
        ppuStack_44 = &PTR_FUN_004b11d0;
        if (*(int **)((int)this + 0x1d60) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x1d60) + 0x48))(param_1);
        }
        if (puVar3 == (ushort *)0x0) goto LAB_0047274b;
        FUN_00472db0((int *)puVar3);
      }
      FUN_004738ac(puVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      goto LAB_0047274b;
    }
    puVar3 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    uStack_4 = 8;
    if (puVar3 == (ushort *)0x0) {
      puVar3 = (ushort *)0x0;
    }
    else {
      FUN_004727b0((undefined4 *)puVar3);
    }
    uStack_4 = 0xffffffff;
    FUN_004727c0(puVar3,(int *)((int)this + 0x18ac));
    FUN_00472760((int *)((int)this + 0x18ac),puVar3);
    FUN_0041dc70(&ppuStack_44);
    iStack_40 = param_1[5];
    ppuStack_3c = (undefined **)param_1[6];
    ppuStack_44 = &PTR_FUN_004b1000;
    uStack_4 = 9;
    FUN_004022f0(&ppuStack_20);
    iStack_1c = param_1[8];
    iStack_18 = param_1[9];
    iStack_10 = param_1[0xb];
    iStack_14 = param_1[10];
    ppuStack_20 = &PTR_FUN_004b11f8;
    uStack_4 = CONCAT31(uStack_4._1_3_,10);
    FUN_00472ef0((int *)puVar3);
    if (*(int **)puVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)puVar3;
    }
    *(int *)(puVar3 + 2) = iVar2;
    if (iVar2 == 0) {
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    else {
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
      do {
        iVar2 = **(int **)(*(int *)(puVar3 + 2) + 8);
        iVar4 = (**(code **)(iVar2 + 0x74))(auStack_38);
        pcStack_8._0_1_ = 0xb;
        iVar4 = FUN_0040b430(&local_48,&ppuStack_30,iVar4);
        param_1[5] = *(int *)(iVar4 + 4);
        ppuStack_30 = &PTR_FUN_004b11d0;
        ppuStack_3c = &PTR_FUN_004b11d0;
        param_1[6] = *(int *)(iVar4 + 8);
        param_1[8] = (int)ppuStack_20;
        param_1[9] = iStack_1c;
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,10);
        param_1[0xb] = iStack_14;
        param_1[10] = iStack_18;
        (**(code **)(iVar2 + 0x90))(param_1 + 7);
        cVar1 = (**(code **)(iVar2 + 0x54))(param_1);
        if (cVar1 != '\0') break;
        FUN_00472ef0((int *)puVar3);
        iVar2 = *(int *)(puVar3 + 4);
        *(int *)(puVar3 + 2) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 4);
        }
      } while (*(int *)(puVar3 + 2) != 0);
    }
  }
  if (puVar3 != (ushort *)0x0) {
    FUN_00472db0((int *)puVar3);
    FUN_004738ac(puVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
  }
LAB_0047274b:
  *unaff_FS_OFFSET = uStack_c;
  return;
}

