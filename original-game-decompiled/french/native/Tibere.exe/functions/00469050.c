/* Tibere.exe 00469050 FUN_00469050 | reconstructed */

void __thiscall FUN_00469050(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a849b;
  local_c = ExceptionList;
  puVar8 = (ushort *)0x0;
  if ((param_1 != 0) && (iVar3 = *(int *)((int)this + 4), param_2 < iVar3)) {
    if (param_1 < iVar3) {
      iVar3 = iVar3 - param_1;
      iVar5 = *(int *)((int)this + 8) >> 1;
      ExceptionList = &local_c;
      *(int *)((int)this + 4) = iVar3;
      if (iVar3 < iVar5) {
        puVar1 = *(undefined4 **)((int)this + 0xc);
        *(int *)((int)this + 8) = iVar5;
        puVar4 = FUN_0046f980(iVar5 * 0x18 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0)
        ;
        local_4 = 0;
        if (puVar4 != (ushort *)0x0) {
          puVar8 = puVar4 + 2;
          *(int *)puVar4 = iVar5;
          FUN_004991e0(puVar8,0x18,iVar5,FUN_00468f00);
        }
        local_4 = 0xffffffff;
        *(ushort **)((int)this + 0xc) = puVar8;
        if (param_2 < 0) {
          iVar3 = 0;
          if (0 < *(int *)((int)this + 4)) {
            piVar6 = puVar1 + 4;
            do {
              piVar9 = (int *)((int)piVar6 + *(int *)((int)this + 0xc) + (-0x10 - (int)puVar1));
              (**(code **)(*piVar9 + 8))();
              (**(code **)(*piVar9 + 0x10))(piVar6 + -4);
              iVar3 = iVar3 + 1;
              piVar9[2] = piVar6[-2];
              piVar9[3] = piVar6[-1];
              piVar9[4] = *piVar6;
              piVar9[5] = piVar6[1];
              piVar6 = piVar6 + 6;
            } while (iVar3 < *(int *)((int)this + 4));
          }
        }
        else {
          if (0 < param_2) {
            local_10 = param_2;
            piVar6 = puVar1 + 4;
            do {
              piVar9 = (int *)((int)piVar6 + *(int *)((int)this + 0xc) + (-0x10 - (int)puVar1));
              (**(code **)(*piVar9 + 8))();
              (**(code **)(*piVar9 + 0x10))(piVar6 + -4);
              piVar9[2] = piVar6[-2];
              piVar9[3] = piVar6[-1];
              piVar9[4] = *piVar6;
              local_10 = local_10 + -1;
              piVar9[5] = piVar6[1];
              piVar6 = piVar6 + 6;
            } while (local_10 != 0);
          }
          if (param_2 < *(int *)((int)this + 4)) {
            iVar3 = param_2 * 0x18;
            piVar6 = puVar1 + (param_2 + param_1) * 6 + 4;
            do {
              piVar9 = (int *)(iVar3 + *(int *)((int)this + 0xc));
              (**(code **)(*piVar9 + 8))();
              (**(code **)(*piVar9 + 0x10))(piVar6 + -4);
              iVar3 = iVar3 + 0x18;
              piVar9[2] = piVar6[-2];
              piVar9[3] = piVar6[-1];
              piVar9[4] = *piVar6;
              piVar9[5] = piVar6[1];
              param_2 = param_2 + 1;
              piVar6 = piVar6 + 6;
            } while (param_2 < *(int *)((int)this + 4));
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(3);
        }
      }
      else if ((-1 < param_2) && (param_2 < iVar3)) {
        iVar5 = param_2 * 0x18;
        iVar3 = (param_1 + param_2) * 0x18;
        do {
          iVar2 = *(int *)((int)this + 0xc);
          iVar7 = iVar3 + iVar2;
          piVar6 = (int *)(iVar2 + iVar5);
          (**(code **)(*(int *)(iVar2 + iVar5) + 8))();
          (**(code **)(*piVar6 + 0x10))(iVar7);
          iVar5 = iVar5 + 0x18;
          piVar6[2] = *(int *)(iVar7 + 8);
          piVar6[3] = *(int *)(iVar7 + 0xc);
          piVar6[4] = *(int *)(iVar7 + 0x10);
          piVar6[5] = *(int *)(iVar7 + 0x14);
          param_2 = param_2 + 1;
          iVar3 = iVar3 + 0x18;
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

