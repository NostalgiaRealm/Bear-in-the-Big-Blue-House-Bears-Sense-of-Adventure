/* Tibere.exe 0048613a FUN_0048613a | reconstructed */

undefined4
FUN_0048613a(ushort *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HANDLE pvVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  ushort *puVar5;
  uint uVar6;
  DWORD DVar7;
  int local_50 [2];
  int local_48;
  ushort local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  short local_2e;
  undefined2 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  if (param_2 == 0) {
    DVar7 = 0x57;
  }
  else {
    if (DAT_004cce1c != (int *)0x0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      iVar2 = FUN_00486134(param_1,&local_8);
      if (iVar2 != 0) {
        if (*(int *)(local_8 + 0x130) != 0) {
          FUN_004872f8(param_1);
        }
        if ((*(int *)(local_8 + 0x10c) == -1) && (*(int *)(local_8 + 0x110) != 0)) {
          if (DAT_004cce14 == (ushort *)0x0) {
            DAT_004cce14 = FUN_0046f980(0x4000,(uint *)"sfile.cpp",0x64c,0);
          }
          piVar3 = (int *)(*(int *)(local_8 + 0x110) + 0x110);
          if ((*piVar3 == 0) && (*piVar3 = 1, DAT_004ccda8 == 0)) {
            FUN_0048644a();
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
          if ((param_2 & 0x3fff) != 0) {
            param_2 = param_2 + (0x4000 - (param_2 & 0x3fff));
          }
          if (param_2 < 0x8000) {
            param_2 = 0x8000;
          }
          FUN_004882c9(param_1,0,(int *)0x0,0);
          pvVar4 = FUN_00487ede(param_1,(ushort *)local_50,(ushort *)0xc,(int *)0x0,0);
          if (pvVar4 == (HANDLE)0x0) {
            return 0;
          }
          if ((((local_50[0] == 0x46464952) && (local_48 == 0x45564157)) &&
              (bVar1 = FUN_00487296(param_1,(ushort *)0x20746d66,&local_14),
              CONCAT31(extraout_var,bVar1) != 0)) && (0xf < local_14)) {
            pvVar4 = FUN_00487ede(param_1,(ushort *)&local_24,(ushort *)0x10,(int *)0x0,0);
            if (pvVar4 == (HANDLE)0x0) {
              return 0;
            }
            DVar7 = FUN_004882c9(param_1,local_14 - 0x10,(int *)0x0,1);
            if (DVar7 == 0xffffffff) {
              return 0;
            }
            local_3c = (ushort)local_24;
            local_3a = local_24._2_2_;
            local_38 = local_20;
            local_34 = local_1c;
            local_30 = (undefined2)local_18;
            local_2e = local_18._2_2_;
            local_2c = 0;
            bVar1 = FUN_00487296(param_1,(ushort *)0x61746164,&local_14);
            if (CONCAT31(extraout_var_00,bVar1) != 0) {
              local_c = (int *)0x0;
              FUN_0049145f(&local_28,0x14);
              local_28 = 0x14;
              local_24 = 0x80;
              if ((param_3 & 0x20) != 0) {
                local_24 = 0xa0;
              }
              if ((param_3 & 0x40) != 0) {
                local_24 = local_24 | 0x40;
              }
              local_20 = param_2;
              local_18 = &local_3c;
              (**(code **)(*DAT_004cce1c + 0xc))(DAT_004cce1c,&local_28,&local_c,0);
              if (local_c == (int *)0x0) {
                return 0;
              }
              if ((param_5 != 0) && (param_5 != 0x7fffffff)) {
                (**(code **)(*local_c + 0x3c))(local_c,param_5);
              }
              if ((param_6 != 0) && (param_6 != 0x7fffffff)) {
                (**(code **)(*local_c + 0x40))(local_c,param_6);
              }
              EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
              puVar5 = FUN_00488498(&DAT_004ccdd0,2,0,0);
              *(int *)(puVar5 + 4) = local_8;
              *(uint *)(puVar5 + 0x1a) = param_2;
              *(undefined4 *)(puVar5 + 8) = local_34;
              puVar5[0xc] = 0;
              puVar5[0xd] = 0;
              *(uint *)(puVar5 + 10) = param_3 >> 0x12 & 1;
              uVar6 = local_14 - local_10;
              if (param_4 < local_14 - local_10) {
                uVar6 = param_4;
              }
              *(uint *)(puVar5 + 0x12) = local_14;
              *(int *)(puVar5 + 0x14) = param_5;
              *(uint *)(puVar5 + 0x10) = uVar6 + local_10;
              *(int *)(puVar5 + 0x16) = param_6;
              *(int **)(puVar5 + 0x18) = local_c;
              puVar5[0x1e] = 1;
              puVar5[0x1f] = 0;
              *(byte *)(puVar5 + 0x1c) = (local_2e != 8) - 1U & 0x80;
              if (local_8 != 0) {
                *(int *)(local_8 + 0x140) = *(int *)(local_8 + 0x140) + 1;
              }
              *(undefined4 *)(local_8 + 0x130) = 1;
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
              SetEvent(DAT_004cce18);
              return 1;
            }
          }
          DVar7 = 0xd;
          goto LAB_00486429;
        }
        FUN_00491410(0x8510006f);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
      return 0;
    }
    DVar7 = 0x85100071;
  }
LAB_00486429:
  FUN_00491410(DVar7);
  return 0;
}

