/* Tibere.exe 0046d260 FUN_0046d260 | reconstructed */

void __thiscall FUN_0046d260(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  undefined **ppuStack_44;
  int iStack_40;
  undefined **ppuStack_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined **ppuStack_30;
  undefined1 auStack_2c [12];
  undefined **ppuStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a89aa;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = (**(code **)(*param_1 + 0x20))();
  if (iVar3 == DAT_004ccc78) {
    puVar4 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    uStack_4 = 0;
    if (puVar4 == (ushort *)0x0) {
      puVar4 = (ushort *)0x0;
    }
    else {
      FUN_0046f320((undefined4 *)puVar4);
    }
    uStack_4 = 0xffffffff;
    FUN_0046f100(puVar4,(int *)((int)this + 0x189c));
    FUN_0046f0b0((int *)((int)this + 0x189c),puVar4);
    FUN_0041b830(&ppuStack_44);
    iStack_40 = param_1[5];
    ppuStack_3c = (undefined **)param_1[6];
    ppuStack_44 = &PTR_FUN_004ab310;
    uStack_4 = 1;
    FUN_00401ed0(&ppuStack_20);
    iStack_1c = param_1[8];
    iStack_18 = param_1[9];
    iStack_10 = param_1[0xb];
    iStack_14 = param_1[10];
    ppuStack_20 = &PTR_FUN_004ab508;
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    FUN_0046f470((int *)puVar4);
    if (*(int **)puVar4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = **(int **)puVar4;
    }
    *(int *)(puVar4 + 2) = iVar3;
    if (iVar3 == 0) {
      puVar4[4] = 0;
      puVar4[5] = 0;
    }
    else {
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
      do {
        piVar1 = *(int **)(*(int *)(puVar4 + 2) + 8);
        iVar3 = (**(code **)(*piVar1 + 0x74))(auStack_2c);
        pcStack_8._0_1_ = 3;
        iVar3 = FUN_0040aa90(&stack0xffffffb8,&ppuStack_3c,iVar3);
        param_1[5] = *(int *)(iVar3 + 4);
        param_1[6] = *(int *)(iVar3 + 8);
        param_1[8] = (int)ppuStack_20;
        ppuStack_3c = &PTR_FUN_004ab4e0;
        ppuStack_30 = &PTR_FUN_004ab4e0;
        param_1[9] = iStack_1c;
        param_1[0xb] = iStack_14;
        param_1[10] = iStack_18;
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
        (**(code **)(*piVar1 + 0x90))(param_1 + 7);
        cVar2 = (**(code **)(*piVar1 + 0x4c))(param_1);
        if (cVar2 != '\0') break;
        FUN_0046f470((int *)puVar4);
        iVar3 = *(int *)(puVar4 + 4);
        *(int *)(puVar4 + 2) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
        }
      } while (*(int *)(puVar4 + 2) != 0);
    }
  }
  else if (iVar3 == DAT_004ccc74) {
    puVar4 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    uStack_4 = 4;
    if (puVar4 == (ushort *)0x0) {
      puVar4 = (ushort *)0x0;
    }
    else {
      FUN_0046f320((undefined4 *)puVar4);
    }
    uStack_4 = 0xffffffff;
    FUN_0046f100(puVar4,(int *)((int)this + 0x18a4));
    FUN_0046f0b0((int *)((int)this + 0x18a4),puVar4);
    FUN_0041b830(&ppuStack_44);
    iStack_40 = param_1[5];
    ppuStack_3c = (undefined **)param_1[6];
    ppuStack_44 = &PTR_FUN_004ab310;
    uStack_4 = 5;
    FUN_00401ed0(&ppuStack_20);
    iStack_1c = param_1[8];
    iStack_18 = param_1[9];
    iStack_10 = param_1[0xb];
    iStack_14 = param_1[10];
    ppuStack_20 = &PTR_FUN_004ab508;
    uStack_4 = CONCAT31(uStack_4._1_3_,6);
    FUN_0046f470((int *)puVar4);
    if (*(int **)puVar4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = **(int **)puVar4;
    }
    *(int *)(puVar4 + 2) = iVar3;
    if (iVar3 == 0) {
      puVar4[4] = 0;
      puVar4[5] = 0;
    }
    else {
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
      do {
        piVar1 = *(int **)(*(int *)(puVar4 + 2) + 8);
        iVar3 = (**(code **)(*piVar1 + 0x74))(&ppuStack_38);
        pcStack_8._0_1_ = 7;
        iVar3 = FUN_0040aa90(&stack0xffffffb8,&ppuStack_30,iVar3);
        param_1[5] = *(int *)(iVar3 + 4);
        ppuStack_30 = &PTR_FUN_004ab4e0;
        ppuStack_3c = &PTR_FUN_004ab4e0;
        param_1[6] = *(int *)(iVar3 + 8);
        param_1[8] = (int)ppuStack_20;
        param_1[9] = iStack_1c;
        param_1[0xb] = iStack_14;
        param_1[10] = iStack_18;
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,6);
        (**(code **)(*piVar1 + 0x90))(param_1 + 7);
        cVar2 = (**(code **)(*piVar1 + 0x50))(param_1);
        if (cVar2 != '\0') break;
        FUN_0046f470((int *)puVar4);
        iVar3 = *(int *)(puVar4 + 4);
        *(int *)(puVar4 + 2) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
        }
      } while (*(int *)(puVar4 + 2) != 0);
    }
  }
  else {
    if (iVar3 != DAT_004ccc80) {
      if (iVar3 == DAT_004ccc7c) {
        puVar4 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
        uStack_4 = 0xc;
        if (puVar4 == (ushort *)0x0) {
          puVar4 = (ushort *)0x0;
        }
        else {
          FUN_0046f320((undefined4 *)puVar4);
        }
        uStack_4 = 0xffffffff;
        FUN_0046f100(puVar4,(int *)((int)this + 0x1894));
        FUN_0046f0b0((int *)((int)this + 0x1894),puVar4);
        FUN_0046f470((int *)puVar4);
        if (*(int **)puVar4 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = **(int **)puVar4;
        }
        *(int *)(puVar4 + 2) = iVar3;
        if (iVar3 == 0) {
          puVar4[4] = 0;
          puVar4[5] = 0;
        }
        else {
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
          do {
            (**(code **)(**(int **)(*(int *)(puVar4 + 2) + 8) + 0x3c))(param_1);
            FUN_0046f470((int *)puVar4);
            iVar3 = *(int *)(puVar4 + 4);
            *(int *)(puVar4 + 2) = iVar3;
            if (iVar3 != 0) {
              *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
            }
          } while (*(int *)(puVar4 + 2) != 0);
        }
        if (puVar4 == (ushort *)0x0) {
          ExceptionList = pvStack_c;
          return;
        }
        FUN_0046f330((int *)puVar4);
      }
      else {
        if (iVar3 != DAT_004ccc5c) {
          if (iVar3 != DAT_004ccc58) {
            ExceptionList = pvStack_c;
            return;
          }
          puVar4 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          uStack_4 = 0xe;
          if (puVar4 == (ushort *)0x0) {
            puVar4 = (ushort *)0x0;
          }
          else {
            FUN_0046f320((undefined4 *)puVar4);
          }
          uStack_4 = 0xffffffff;
          FUN_0046f100(puVar4,(int *)((int)this + 0x1894));
          FUN_0046f0b0((int *)((int)this + 0x1894),puVar4);
          FUN_0046f3d0((int *)puVar4);
          iVar3 = *(int *)(puVar4 + 2);
          while (iVar3 != 0) {
            (**(code **)(**(int **)(iVar3 + 8) + 0x40))(param_1);
            FUN_0046f4f0((int *)puVar4);
            iVar3 = *(int *)(puVar4 + 2);
          }
          if (puVar4 == (ushort *)0x0) {
            ExceptionList = pvStack_c;
            return;
          }
          FUN_0046d9f0(puVar4,1);
          ExceptionList = pvStack_c;
          return;
        }
        puVar4 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
        uStack_4 = 0xd;
        if (puVar4 == (ushort *)0x0) {
          puVar4 = (ushort *)0x0;
        }
        else {
          FUN_0046f320((undefined4 *)puVar4);
        }
        uStack_4 = 0xffffffff;
        FUN_0046f100(puVar4,(int *)((int)this + 0x1894));
        FUN_0046f0b0((int *)((int)this + 0x1894),puVar4);
        FUN_0046f470((int *)puVar4);
        if (*(int **)puVar4 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = **(int **)puVar4;
        }
        *(int *)(puVar4 + 2) = iVar3;
        if (iVar3 == 0) {
          puVar4[4] = 0;
          puVar4[5] = 0;
        }
        else {
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
          do {
            piVar1 = *(int **)(*(int *)(puVar4 + 2) + 8);
            iVar3 = (**(code **)(*piVar1 + 0x74))(auStack_2c);
            param_1[0x10] = *(int *)(iVar3 + 4);
            param_1[0x11] = *(int *)(iVar3 + 8);
            ppuStack_30 = &PTR_FUN_004ab4e0;
            (**(code **)(*piVar1 + 0x48))(param_1);
            FUN_0046f470((int *)puVar4);
            iVar3 = *(int *)(puVar4 + 4);
            *(int *)(puVar4 + 2) = iVar3;
            if (iVar3 != 0) {
              *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
            }
          } while (*(int *)(puVar4 + 2) != 0);
        }
        FUN_0041b830(&ppuStack_38);
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        uStack_34 = 0;
        ppuStack_30 = (undefined **)0x0;
        ppuStack_38 = &PTR_FUN_004ab4e0;
        if (*(int **)((int)this + 0x1d60) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x1d60) + 0x48))(param_1);
        }
        if (puVar4 == (ushort *)0x0) {
          ExceptionList = pvStack_c;
          return;
        }
        FUN_0046f330((int *)puVar4);
      }
      FUN_00470210(puVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      ExceptionList = pvStack_c;
      return;
    }
    puVar4 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    uStack_4 = 8;
    if (puVar4 == (ushort *)0x0) {
      puVar4 = (ushort *)0x0;
    }
    else {
      FUN_0046f320((undefined4 *)puVar4);
    }
    uStack_4 = 0xffffffff;
    FUN_0046f100(puVar4,(int *)((int)this + 0x18ac));
    FUN_0046f0b0((int *)((int)this + 0x18ac),puVar4);
    FUN_0041b830(&ppuStack_44);
    iStack_40 = param_1[5];
    ppuStack_3c = (undefined **)param_1[6];
    ppuStack_44 = &PTR_FUN_004ab310;
    uStack_4 = 9;
    FUN_00401ed0(&ppuStack_20);
    iStack_1c = param_1[8];
    iStack_18 = param_1[9];
    iStack_10 = param_1[0xb];
    iStack_14 = param_1[10];
    ppuStack_20 = &PTR_FUN_004ab508;
    uStack_4 = CONCAT31(uStack_4._1_3_,10);
    FUN_0046f470((int *)puVar4);
    if (*(int **)puVar4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = **(int **)puVar4;
    }
    *(int *)(puVar4 + 2) = iVar3;
    if (iVar3 == 0) {
      puVar4[4] = 0;
      puVar4[5] = 0;
    }
    else {
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
      do {
        piVar1 = *(int **)(*(int *)(puVar4 + 2) + 8);
        iVar3 = (**(code **)(*piVar1 + 0x74))(&ppuStack_38);
        pcStack_8._0_1_ = 0xb;
        iVar3 = FUN_0040aa90(&stack0xffffffb8,&ppuStack_30,iVar3);
        param_1[5] = *(int *)(iVar3 + 4);
        ppuStack_30 = &PTR_FUN_004ab4e0;
        ppuStack_3c = &PTR_FUN_004ab4e0;
        param_1[6] = *(int *)(iVar3 + 8);
        param_1[8] = (int)ppuStack_20;
        param_1[9] = iStack_1c;
        param_1[0xb] = iStack_14;
        param_1[10] = iStack_18;
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,10);
        (**(code **)(*piVar1 + 0x90))(param_1 + 7);
        cVar2 = (**(code **)(*piVar1 + 0x54))(param_1);
        if (cVar2 != '\0') break;
        FUN_0046f470((int *)puVar4);
        iVar3 = *(int *)(puVar4 + 4);
        *(int *)(puVar4 + 2) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar3 + 4);
        }
      } while (*(int *)(puVar4 + 2) != 0);
    }
  }
  if (puVar4 != (ushort *)0x0) {
    FUN_0046f330((int *)puVar4);
    FUN_00470210(puVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  ExceptionList = pvStack_c;
  return;
}

