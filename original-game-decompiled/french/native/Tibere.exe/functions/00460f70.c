/* Tibere.exe 00460f70 FUN_00460f70 | reconstructed */

char __thiscall FUN_00460f70(void *this,int param_1)

{
  undefined4 *this_00;
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  void *this_01;
  undefined4 *puVar10;
  undefined **ppuVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uStack_88;
  undefined4 auStack_84 [2];
  undefined4 uStack_7c;
  undefined **ppuStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  undefined1 auStack_68 [4];
  undefined **ppuStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined **appuStack_58 [3];
  char acStack_4c [64];
  void *local_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7c7a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = FUN_00465460(this,param_1);
  uVar4 = FUN_0049959d(this_01,(int)*(char *)(param_1 + 0x38));
  uStack_88._3_1_ = (char)uVar4;
  if ((char)uVar3 != '\0') {
    ExceptionList = local_c;
    return (char)uVar3;
  }
  if (DAT_004ca888 != '\0') {
    pvVar5 = (void *)(param_1 + 0x10);
    cVar2 = (**(code **)(*(int *)this + 0x30))();
    if ((cVar2 != '\0') &&
       (uVar3 = FUN_004617c0((void *)(param_1 + 0x1c),&PTR_FUN_004ab310,*(int *)(param_1 + 0x14),
                             *(int *)(param_1 + 0x18)), (char)uVar3 != '\0')) {
      puVar10 = (undefined4 *)0x0;
      ppuStack_64 = &PTR_FUN_004ab310;
      uStack_60 = 0;
      uStack_5c = 0;
      iVar6 = *(int *)(param_1 + 0x3c);
      iStack_4 = 0;
      if (iVar6 == 0x26) {
        uStack_5c = 0xffffffff;
      }
      else if (iVar6 == 0x28) {
        uStack_5c = 1;
      }
      else if (iVar6 == 0x25) {
        uStack_60 = 0xffffffff;
      }
      else {
        if (iVar6 != 0x27) {
          if (iVar6 == 0x2e) {
            (**(code **)(*(int *)this + 0xa8))();
            (**(code **)(**(int **)((int)this + 8) + 0xb4))();
            if (this != (void *)0x0) {
              (*(code *)**(undefined4 **)this)();
            }
            ExceptionList = local_c;
            return '\x01';
          }
          if (iVar6 == 0xd) {
            iVar6 = FUN_0045f660(appuStack_58,5,5);
            iStack_4 = CONCAT31(iStack_4._1_3_,3);
            iVar7 = (**(code **)(*(int *)this + 0x74))();
            pvVar5 = (void *)FUN_00401440(pvVar5,&uStack_7c,iVar7);
            pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
            FUN_0040aa90(pvVar5,(undefined4 *)&stack0xffffff4c,iVar6);
            (**(code **)(*(int *)this + 0x188))();
            ExceptionList = local_c;
            return '\x01';
          }
          if (iVar6 == 0x20) {
            iVar6 = FUN_0045f660(&ppuStack_78,5,5);
            iStack_4 = CONCAT31(iStack_4._1_3_,6);
            iVar7 = (**(code **)(*(int *)this + 0x74))();
            pvVar5 = (void *)FUN_00401440(pvVar5,&uStack_88,iVar7);
            pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,8);
            FUN_0040aa90(pvVar5,(undefined4 *)&stack0xffffff4c,iVar6);
            (**(code **)(*(int *)this + 0x18c))();
            ExceptionList = local_c;
            return '\x01';
          }
          cVar2 = *(char *)(param_1 + 0x38);
          if (cVar2 == '\t') {
            iVar6 = FUN_0045f660(&ppuStack_78,5,5);
            iStack_4 = CONCAT31(iStack_4._1_3_,9);
            iVar7 = (**(code **)(*(int *)this + 0x74))();
            pvVar5 = (void *)FUN_00401440(pvVar5,&uStack_88,iVar7);
            pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xb);
            FUN_0040aa90(pvVar5,(undefined4 *)&stack0xffffff4c,iVar6);
            (**(code **)(*(int *)this + 0x19c))();
            ExceptionList = local_c;
            return '\x01';
          }
          if (cVar2 == '\x10') {
            if (*(int **)((int)this + 0x40) != (int *)0x0) {
              (**(code **)(**(int **)((int)this + 0x40) + 0x3c))();
            }
            ExceptionList = local_c;
            return '\x01';
          }
          if (uStack_88._3_1_ == 'u') {
            puVar8 = FUN_0046f980(0x110,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
            iStack_4._0_1_ = 0xc;
            if (puVar8 == (ushort *)0x0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = FUN_0045de20((undefined4 *)puVar8);
            }
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            iVar6 = (**(code **)(*(int *)this + 0x70))();
            FUN_0040aa90(pvVar5,&uStack_5c,iVar6);
            pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xe);
            (**(code **)(*piVar9 + 0x78))();
            local_c = (void *)((uint)local_c & 0xffffff00);
            (**(code **)(*(int *)this + 0xac))();
            (**(code **)(*piVar9 + 0xe4))();
            if (piVar9[1] == 0) {
              FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)piVar9);
            }
            (**(code **)(*piVar9 + 0xa8))();
            ExceptionList = local_c;
            return '\x01';
          }
          if (uStack_88._3_1_ == 't') {
            puVar8 = FUN_0046f980(0x7c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
            iStack_4._0_1_ = 0xf;
            if (puVar8 != (ushort *)0x0) {
              puVar10 = FUN_004834b0((undefined4 *)puVar8);
            }
            *(undefined1 *)((int)puVar10 + 9) = 1;
            iStack_4._0_1_ = 0;
            uVar3 = FUN_00477b10((void *)(DAT_004caacc + 0x820),(int)puVar10);
            iVar6 = (**(code **)(*(int *)this + 0x70))();
            FUN_0040aa90(pvVar5,auStack_84,iVar6);
            iStack_4._0_1_ = 0x10;
            uVar1 = (undefined1)iStack_4;
            iStack_4._0_1_ = 0x10;
            appuStack_58[0] = &PTR_FUN_004ab4e0;
            if (uVar3 != 0) {
              uVar14 = 0xffffffec;
              uVar13 = 0xffffffec;
              this_00 = puVar10 + 0x16;
              uVar12 = 0x46137b;
              iVar6 = FUN_0045f660(&ppuStack_78,0xffffffec,0xffffffec);
              iStack_4._0_1_ = 0x11;
              FUN_00401440(auStack_84,(undefined4 *)&stack0xffffff50,iVar6);
              FUN_00462650(this_00,uVar12,uVar13,uVar14);
              uVar14 = 0x14;
              uVar13 = 0xffffffec;
              uVar12 = 0x4613ab;
              iVar6 = FUN_0045f660(&ppuStack_78,0xffffffec,0x14);
              iStack_4._0_1_ = 0x12;
              FUN_00401440(auStack_84,(undefined4 *)&stack0xffffff50,iVar6);
              FUN_00462650(this_00,uVar12,uVar13,uVar14);
              uVar14 = 0x14;
              uVar13 = 0x14;
              uVar12 = 0x4613db;
              iVar6 = FUN_0045f660(&ppuStack_78,0x14,0x14);
              iStack_4._0_1_ = 0x13;
              FUN_00401440(auStack_84,(undefined4 *)&stack0xffffff50,iVar6);
              FUN_00462650(this_00,uVar12,uVar13,uVar14);
              uVar14 = 0xffffffec;
              uVar13 = 0x14;
              uVar12 = 0x46140b;
              iVar6 = FUN_0045f660(&ppuStack_78,0x14,0xffffffec);
              iStack_4._0_1_ = 0x14;
              FUN_00401440(auStack_84,(undefined4 *)&stack0xffffff50,iVar6);
              FUN_00462650(this_00,uVar12,uVar13,uVar14);
              *(undefined1 *)(puVar10 + 2) = 1;
              puVar8 = FUN_0046f980(0xa8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
              iStack_4._0_1_ = 0x15;
              if (puVar8 == (ushort *)0x0) {
                puVar8 = (ushort *)0x0;
              }
              else {
                FUN_0047bb80((int *)puVar8);
                iStack_4._0_1_ = 0x16;
                FUN_00476970((undefined4 *)(puVar8 + 0x4c));
                *(undefined ***)puVar8 = &PTR_FUN_004b3b20;
                puVar8[0x34] = 0;
                puVar8[0x35] = 0;
              }
              iStack_4 = CONCAT31(iStack_4._1_3_,0x10);
              (**(code **)(*(int *)puVar8 + 0xe4))();
              if (*(int *)(puVar8 + 2) == 0) {
                FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)puVar8);
              }
              (**(code **)(*(int *)this + 0xb0))();
              ExceptionList = local_c;
              return '\x01';
            }
            if (puVar10 != (undefined4 *)0x0) {
              iStack_4._0_1_ = uVar1;
              (**(code **)*puVar10)();
            }
            ExceptionList = local_c;
            return '\x01';
          }
          if (cVar2 == 'z') {
            (**(code **)(*(int *)this + 200))();
            ExceptionList = local_c;
            return '\x01';
          }
          if (cVar2 != 'Z') {
            if ((cVar2 == '-') || (iVar6 == 0x6d)) {
              (**(code **)(*(int *)this + 200))();
              ExceptionList = local_c;
              return '\x01';
            }
            if ((cVar2 == '+') || (iVar6 == 0x6b)) {
              (**(code **)(*(int *)this + 0xc4))();
              ExceptionList = local_c;
              return '\x01';
            }
            if (cVar2 == 'h') {
              (**(code **)(*(int *)this + 0xa0))();
              ExceptionList = local_c;
              return '\x01';
            }
            if (iVar6 == 0x22) {
              (**(code **)(*(int *)this + 0x10c))();
              ExceptionList = local_c;
              return '\x01';
            }
            if (iVar6 == 0x23) {
              (**(code **)(*(int *)this + 0xf8))();
              ExceptionList = local_c;
              return '\x01';
            }
            if (iVar6 != 0x24) {
              if (iVar6 != 0x60) {
                ExceptionList = local_c;
                return '\0';
              }
              if (*(char *)((int)this + 0x58) == '\0') {
                ExceptionList = local_c;
                return '\0';
              }
              if (*(int **)((int)this + 0x40) == (int *)0x0) {
                ExceptionList = local_c;
                return '\0';
              }
              cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))();
              if (cVar2 == '\0') {
                ExceptionList = local_c;
                return '\0';
              }
              iVar6 = FUN_0045eba0(this,*(char **)((int)this + 0x9c),'\0');
              if (iVar6 < 0) {
                ExceptionList = local_c;
                return '\0';
              }
              FUN_0049954c(acStack_4c,0x40,&DAT_004c59f4);
              FUN_00476970(auStack_84);
              iStack_4._0_1_ = 0x17;
              FUN_00476b00(auStack_84,acStack_4c);
              uVar12 = *(undefined4 *)((int)this + 0x44);
              ppuStack_78 = &PTR_FUN_004af5cc;
              iStack_4._0_1_ = 0x18;
              FUN_00476970(auStack_70);
              iStack_4._0_1_ = 0x19;
              ppuStack_78 = &PTR_FUN_004b3794;
              uStack_74 = uVar12;
              FUN_00476b20(auStack_70,(int)auStack_84);
              iStack_4._0_1_ = 0x1b;
              FUN_00476a20(&stack0xffffff50,(int)auStack_70);
              ppuVar11 = &PTR_FUN_004b3794;
              iStack_4._0_1_ = 0x1a;
              iVar6 = FUN_00462960((void *)((int)this + 0xa4),iVar6);
              FUN_004627d0((void *)(iVar6 + 0x34),(int)ppuVar11);
              iStack_4._0_1_ = 0x1d;
              FUN_00476a80(auStack_70);
              ppuStack_78 = &PTR_FUN_004ab4e0;
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              FUN_00476a80(auStack_84);
              ExceptionList = local_c;
              return '\x01';
            }
            (**(code **)(*(int *)this + 0xf8))();
            ExceptionList = local_c;
            return '\x01';
          }
          (**(code **)(*(int *)this + 0xc4))();
          ExceptionList = local_c;
          return '\x01';
        }
        uStack_60 = 1;
      }
      pvVar5 = (void *)(**(code **)(*(int *)this + 0x7c))();
      FUN_00401440(pvVar5,&uStack_5c,(int)auStack_68);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
      (**(code **)(*(int *)this + 0x78))();
      ExceptionList = local_c;
      return '\x01';
    }
    if (DAT_004ca888 != '\0') {
      ExceptionList = local_c;
      return '\0';
    }
  }
  cVar2 = (**(code **)(*(int *)this + 0x30))();
  if (((cVar2 != '\0') &&
      (uVar3 = FUN_004617c0((void *)(param_1 + 0x1c),&PTR_FUN_004ab310,*(int *)(param_1 + 0x14),
                            *(int *)(param_1 + 0x18)), (char)uVar3 != '\0')) &&
     (*(int *)(param_1 + 0x3c) == 0xd)) {
    FUN_004780d0((byte *)s_Info_on_Ubersprite___s__Entry____004c59fc);
  }
  ExceptionList = local_c;
  return '\0';
}

