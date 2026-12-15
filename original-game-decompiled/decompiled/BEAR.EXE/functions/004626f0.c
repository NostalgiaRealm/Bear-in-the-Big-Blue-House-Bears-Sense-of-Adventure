/* BEAR.EXE 004626f0 FUN_004626f0 | reconstructed */

void __thiscall FUN_004626f0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  int local_14;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ad62b;
  *unaff_FS_OFFSET = &local_c;
  if ((param_1 != 0) && (iVar2 = *(int *)((int)this + 4), param_2 < iVar2)) {
    if (param_1 < iVar2) {
      iVar2 = iVar2 - param_1;
      iVar5 = *(int *)((int)this + 8) >> 1;
      *(int *)((int)this + 4) = iVar2;
      if (iVar2 < iVar5) {
        puVar1 = *(undefined4 **)((int)this + 0xc);
        *(int *)((int)this + 8) = iVar5;
        puVar3 = FUN_00473000(iVar5 * 0x44 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        local_4 = 0;
        if (puVar3 == (ushort *)0x0) {
          puVar4 = (ushort *)0x0;
        }
        else {
          puVar4 = puVar3 + 2;
          *(int *)puVar3 = iVar5;
          FUN_0049d440(puVar4,0x44,iVar5,FUN_00462380);
        }
        local_4 = 0xffffffff;
        *(ushort **)((int)this + 0xc) = puVar4;
        if (param_2 < 0) {
          iVar2 = 0;
          if (0 < *(int *)((int)this + 4)) {
            puVar9 = puVar1 + 2;
            do {
              pvVar7 = (void *)((int)puVar9 + *(int *)((int)this + 0xc) + (-8 - (int)puVar1));
              FUN_00401240(pvVar7,puVar9 + -2);
              *(undefined4 *)((int)pvVar7 + 4) = puVar9[-1];
              *(undefined4 *)((int)pvVar7 + 8) = *puVar9;
              *(undefined4 *)((int)pvVar7 + 0xc) = puVar9[1];
              *(undefined4 *)((int)pvVar7 + 0x10) = puVar9[2];
              FUN_00462360((void *)((int)pvVar7 + 0x14),(int)(puVar9 + 3));
              FUN_0047a310((void *)((int)pvVar7 + 0x20),(int)(puVar9 + 6));
              *(undefined4 *)((int)pvVar7 + 0x2c) = puVar9[9];
              *(undefined1 *)((int)pvVar7 + 0x30) = *(undefined1 *)(puVar9 + 10);
              *(undefined1 *)((int)pvVar7 + 0x31) = *(undefined1 *)((int)puVar9 + 0x29);
              FUN_00462670((void *)((int)pvVar7 + 0x34),(int)(puVar9 + 0xb));
              iVar2 = iVar2 + 1;
              puVar9 = puVar9 + 0x11;
            } while (iVar2 < *(int *)((int)this + 4));
          }
        }
        else {
          if (0 < param_2) {
            piVar8 = puVar1 + 7;
            local_14 = param_2;
            do {
              piVar6 = (int *)((int)piVar8 + *(int *)((int)this + 0xc) + (-0x1c - (int)puVar1));
              iVar2 = *piVar6;
              (**(code **)(iVar2 + 8))();
              (**(code **)(iVar2 + 0x10))(piVar8 + -7);
              piVar6[1] = piVar8[-6];
              piVar6[2] = piVar8[-5];
              piVar6[3] = piVar8[-4];
              piVar6[4] = piVar8[-3];
              piVar6[6] = piVar8[-1];
              piVar6[7] = *piVar8;
              FUN_0047a310(piVar6 + 8,(int)(piVar8 + 1));
              piVar6[0xb] = piVar8[4];
              *(char *)(piVar6 + 0xc) = (char)piVar8[5];
              *(undefined1 *)((int)piVar6 + 0x31) = *(undefined1 *)((int)piVar8 + 0x15);
              FUN_00462a10(piVar6 + 0xd,(int)(piVar8 + 6));
              piVar8 = piVar8 + 0x11;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          if (param_2 < *(int *)((int)this + 4)) {
            iVar2 = param_2 * 0x44;
            puVar9 = puVar1 + (param_1 + param_2) * 0x11 + 7;
            do {
              pvVar7 = (void *)(iVar2 + *(int *)((int)this + 0xc));
              FUN_00401240(pvVar7,puVar9 + -7);
              *(undefined4 *)((int)pvVar7 + 4) = puVar9[-6];
              *(undefined4 *)((int)pvVar7 + 8) = puVar9[-5];
              *(undefined4 *)((int)pvVar7 + 0xc) = puVar9[-4];
              *(undefined4 *)((int)pvVar7 + 0x10) = puVar9[-3];
              *(undefined4 *)((int)pvVar7 + 0x18) = puVar9[-1];
              *(undefined4 *)((int)pvVar7 + 0x1c) = *puVar9;
              FUN_0047a310((void *)((int)pvVar7 + 0x20),(int)(puVar9 + 1));
              *(undefined4 *)((int)pvVar7 + 0x2c) = puVar9[4];
              *(undefined1 *)((int)pvVar7 + 0x30) = *(undefined1 *)(puVar9 + 5);
              *(undefined1 *)((int)pvVar7 + 0x31) = *(undefined1 *)((int)puVar9 + 0x15);
              FUN_00462a10((void *)((int)pvVar7 + 0x34),(int)(puVar9 + 6));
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
        iVar5 = param_2 * 0x44;
        iVar2 = (param_2 + param_1) * 0x44;
        do {
          FUN_00462410((void *)(iVar5 + *(int *)((int)this + 0xc)),iVar2 + *(int *)((int)this + 0xc)
                      );
          param_2 = param_2 + 1;
          iVar5 = iVar5 + 0x44;
          iVar2 = iVar2 + 0x44;
        } while (param_2 < *(int *)((int)this + 4));
      }
    }
    else {
      if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0xc))(3);
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

