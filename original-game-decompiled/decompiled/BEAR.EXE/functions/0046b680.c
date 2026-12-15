/* BEAR.EXE 0046b680 FUN_0046b680 | reconstructed */

void __thiscall FUN_0046b680(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae1eb;
  *unaff_FS_OFFSET = &local_c;
  if ((param_1 != 0) && (iVar3 = *(int *)((int)this + 4), param_2 < iVar3)) {
    if (param_1 < iVar3) {
      iVar3 = iVar3 - param_1;
      iVar6 = *(int *)((int)this + 8) >> 1;
      *(int *)((int)this + 4) = iVar3;
      if (iVar3 < iVar6) {
        puVar1 = *(undefined4 **)((int)this + 0xc);
        *(int *)((int)this + 8) = iVar6;
        puVar4 = FUN_00473000(iVar6 * 0x18 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        local_4 = 0;
        if (puVar4 == (ushort *)0x0) {
          puVar5 = (ushort *)0x0;
        }
        else {
          puVar5 = puVar4 + 2;
          *(int *)puVar4 = iVar6;
          FUN_0049d440(puVar5,0x18,iVar6,FUN_0046b290);
        }
        local_4 = 0xffffffff;
        *(ushort **)((int)this + 0xc) = puVar5;
        if (param_2 < 0) {
          param_1 = 0;
          if (0 < *(int *)((int)this + 4)) {
            piVar9 = puVar1 + 4;
            do {
              piVar8 = (int *)((int)piVar9 + *(int *)((int)this + 0xc) + (-0x10 - (int)puVar1));
              iVar3 = *piVar8;
              (**(code **)(iVar3 + 8))();
              (**(code **)(iVar3 + 0x10))(piVar9 + -4);
              piVar8[2] = piVar9[-2];
              piVar8[3] = piVar9[-1];
              piVar8[4] = *piVar9;
              param_1 = param_1 + 1;
              piVar8[5] = piVar9[1];
              piVar9 = piVar9 + 6;
            } while (param_1 < *(int *)((int)this + 4));
          }
        }
        else {
          if (0 < param_2) {
            local_10 = param_2;
            piVar9 = puVar1 + 4;
            do {
              piVar8 = (int *)((int)piVar9 + *(int *)((int)this + 0xc) + (-0x10 - (int)puVar1));
              iVar3 = *piVar8;
              (**(code **)(iVar3 + 8))();
              (**(code **)(iVar3 + 0x10))(piVar9 + -4);
              piVar8[2] = piVar9[-2];
              piVar8[3] = piVar9[-1];
              piVar8[4] = *piVar9;
              piVar8[5] = piVar9[1];
              local_10 = local_10 + -1;
              piVar9 = piVar9 + 6;
            } while (local_10 != 0);
          }
          local_10 = param_2;
          if (param_2 < *(int *)((int)this + 4)) {
            iVar3 = param_2 * 0x18;
            piVar9 = puVar1 + (param_2 + param_1) * 6 + 4;
            do {
              piVar8 = (int *)(iVar3 + *(int *)((int)this + 0xc));
              iVar6 = *piVar8;
              (**(code **)(iVar6 + 8))();
              (**(code **)(iVar6 + 0x10))(piVar9 + -4);
              piVar8[2] = piVar9[-2];
              piVar8[3] = piVar9[-1];
              piVar8[4] = *piVar9;
              piVar8[5] = piVar9[1];
              local_10 = local_10 + 1;
              iVar3 = iVar3 + 0x18;
              piVar9 = piVar9 + 6;
            } while (local_10 < *(int *)((int)this + 4));
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(3);
        }
      }
      else if ((-1 < param_2) && (local_10 = param_2, param_2 < iVar3)) {
        iVar6 = param_2 * 0x18;
        iVar3 = (param_2 + param_1) * 0x18;
        do {
          piVar9 = (int *)(iVar6 + *(int *)((int)this + 0xc));
          iVar7 = iVar3 + *(int *)((int)this + 0xc);
          iVar2 = *piVar9;
          (**(code **)(iVar2 + 8))();
          (**(code **)(iVar2 + 0x10))(iVar7);
          piVar9[2] = *(int *)(iVar7 + 8);
          piVar9[3] = *(int *)(iVar7 + 0xc);
          piVar9[4] = *(int *)(iVar7 + 0x10);
          piVar9[5] = *(int *)(iVar7 + 0x14);
          iVar6 = iVar6 + 0x18;
          iVar3 = iVar3 + 0x18;
          local_10 = local_10 + 1;
        } while (local_10 < *(int *)((int)this + 4));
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

