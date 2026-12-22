/* Tibere.exe 00463440 FUN_00463440 | reconstructed */

void __thiscall FUN_00463440(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a7e6b;
  local_c = ExceptionList;
  puVar4 = (ushort *)0x0;
  if ((param_1 != 0) && (iVar2 = *(int *)((int)this + 4), param_2 < iVar2)) {
    if (param_1 < iVar2) {
      iVar2 = iVar2 - param_1;
      iVar7 = *(int *)((int)this + 8) >> 1;
      ExceptionList = &local_c;
      *(int *)((int)this + 4) = iVar2;
      if (iVar2 < iVar7) {
        puVar1 = *(undefined4 **)((int)this + 0xc);
        *(int *)((int)this + 8) = iVar7;
        puVar3 = FUN_0046f980(iVar7 * 0x44 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0)
        ;
        local_4 = 0;
        if (puVar3 != (ushort *)0x0) {
          puVar4 = puVar3 + 2;
          *(int *)puVar3 = iVar7;
          FUN_004991e0(puVar4,0x44,iVar7,FUN_00462b80);
        }
        local_4 = 0xffffffff;
        *(ushort **)((int)this + 0xc) = puVar4;
        if (param_2 < 0) {
          iVar2 = 0;
          if (0 < *(int *)((int)this + 4)) {
            puVar9 = puVar1 + 2;
            do {
              pvVar6 = (void *)((int)puVar9 + *(int *)((int)this + 0xc) + (-8 - (int)puVar1));
              FUN_00463240(pvVar6,puVar9 + -2);
              *(undefined4 *)((int)pvVar6 + 4) = puVar9[-1];
              *(undefined4 *)((int)pvVar6 + 8) = *puVar9;
              *(undefined4 *)((int)pvVar6 + 0xc) = puVar9[1];
              *(undefined4 *)((int)pvVar6 + 0x10) = puVar9[2];
              FUN_00462e70((void *)((int)pvVar6 + 0x14),(int)(puVar9 + 3));
              FUN_00476b20((void *)((int)pvVar6 + 0x20),(int)(puVar9 + 6));
              *(undefined4 *)((int)pvVar6 + 0x2c) = puVar9[9];
              *(undefined1 *)((int)pvVar6 + 0x30) = *(undefined1 *)(puVar9 + 10);
              *(undefined1 *)((int)pvVar6 + 0x31) = *(undefined1 *)((int)puVar9 + 0x29);
              FUN_00462e90((void *)((int)pvVar6 + 0x34),(int)(puVar9 + 0xb));
              iVar2 = iVar2 + 1;
              puVar9 = puVar9 + 0x11;
            } while (iVar2 < *(int *)((int)this + 4));
          }
        }
        else {
          if (0 < param_2) {
            local_10 = param_2;
            piVar8 = puVar1 + 7;
            do {
              piVar5 = (int *)((int)piVar8 + *(int *)((int)this + 0xc) + (-0x1c - (int)puVar1));
              (**(code **)(*piVar5 + 8))();
              (**(code **)(*piVar5 + 0x10))(piVar8 + -7);
              piVar5[1] = piVar8[-6];
              piVar5[2] = piVar8[-5];
              piVar5[3] = piVar8[-4];
              piVar5[4] = piVar8[-3];
              piVar5[6] = piVar8[-1];
              piVar5[7] = *piVar8;
              FUN_00476b20(piVar5 + 8,(int)(piVar8 + 1));
              piVar5[0xb] = piVar8[4];
              *(char *)(piVar5 + 0xc) = (char)piVar8[5];
              *(undefined1 *)((int)piVar5 + 0x31) = *(undefined1 *)((int)piVar8 + 0x15);
              FUN_00463300(piVar5 + 0xd,(int)(piVar8 + 6));
              piVar8 = piVar8 + 0x11;
              local_10 = local_10 + -1;
            } while (local_10 != 0);
          }
          if (param_2 < *(int *)((int)this + 4)) {
            iVar2 = param_2 * 0x44;
            puVar9 = puVar1 + (param_1 + param_2) * 0x11 + 7;
            do {
              pvVar6 = (void *)(iVar2 + *(int *)((int)this + 0xc));
              FUN_00463240(pvVar6,puVar9 + -7);
              *(undefined4 *)((int)pvVar6 + 4) = puVar9[-6];
              *(undefined4 *)((int)pvVar6 + 8) = puVar9[-5];
              *(undefined4 *)((int)pvVar6 + 0xc) = puVar9[-4];
              *(undefined4 *)((int)pvVar6 + 0x10) = puVar9[-3];
              *(undefined4 *)((int)pvVar6 + 0x18) = puVar9[-1];
              *(undefined4 *)((int)pvVar6 + 0x1c) = *puVar9;
              FUN_00476b20((void *)((int)pvVar6 + 0x20),(int)(puVar9 + 1));
              *(undefined4 *)((int)pvVar6 + 0x2c) = puVar9[4];
              *(undefined1 *)((int)pvVar6 + 0x30) = *(undefined1 *)(puVar9 + 5);
              *(undefined1 *)((int)pvVar6 + 0x31) = *(undefined1 *)((int)puVar9 + 0x15);
              FUN_00463300((void *)((int)pvVar6 + 0x34),(int)(puVar9 + 6));
              param_2 = param_2 + 1;
              iVar2 = iVar2 + 0x44;
              puVar9 = puVar9 + 0x11;
            } while (param_2 < *(int *)((int)this + 4));
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(3);
        }
      }
      else if ((-1 < param_2) && (param_2 < iVar2)) {
        iVar2 = param_2 * 0x44;
        iVar7 = (param_1 + param_2) * 0x44;
        do {
          FUN_00463080((void *)(*(int *)((int)this + 0xc) + iVar2),iVar7 + *(int *)((int)this + 0xc)
                      );
          param_2 = param_2 + 1;
          iVar2 = iVar2 + 0x44;
          iVar7 = iVar7 + 0x44;
        } while (param_2 < *(int *)((int)this + 4));
      }
    }
    else {
      if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
        ExceptionList = &local_c;
        (**(code **)**(undefined4 **)((int)this + 0xc))(3);
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}

