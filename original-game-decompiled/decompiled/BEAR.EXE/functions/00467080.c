/* BEAR.EXE 00467080 FUN_00467080 | reconstructed */

void __thiscall FUN_00467080(void *this,int param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  
  piVar1 = *(int **)((int)this + 8);
  if ((-2 < param_1) && (piVar1 != (int *)0x0)) {
    if (param_1 == -1) {
      iVar3 = *piVar1;
      (**(code **)(iVar3 + 0xb4))(this);
      (**(code **)(iVar3 + 0xac))(this,0);
      (**(code **)(*(int *)this + 0xa8))();
      return;
    }
    if (0 < param_1) {
      iVar3 = 0;
      if (0 < piVar1[4]) {
        piVar6 = (int *)piVar1[6];
        do {
          if ((void *)*piVar6 == this) goto LAB_004670f2;
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < piVar1[4]);
      }
      iVar3 = -1;
LAB_004670f2:
      if (iVar3 < 0) {
        return;
      }
      (**(code **)(*piVar1 + 0xb4))(this);
      iVar7 = iVar3 + param_1;
      if (piVar1[4] < iVar3 + param_1) {
        iVar7 = piVar1[4];
      }
      iVar3 = piVar1[5];
      iVar4 = piVar1[4] + 1;
      if (iVar3 < iVar4) {
        if (iVar3 == 0) {
          if ((void *)piVar1[6] != (void *)0x0) {
            FUN_004738ac((void *)piVar1[6],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
            piVar1[6] = 0;
          }
          piVar1[4] = 1;
          piVar1[5] = 1;
          puVar5 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          piVar1[6] = (int)puVar5;
        }
        else {
          piVar1[5] = iVar3 * 2;
          if (iVar3 * 2 < iVar4) {
            piVar1[5] = iVar4;
          }
          pvVar2 = (void *)piVar1[6];
          puVar5 = FUN_00473000(piVar1[5] << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          piVar1[6] = (int)puVar5;
          if ((0 < piVar1[4]) && (iVar3 = 0, 0 < piVar1[4])) {
            do {
              *(undefined4 *)(piVar1[6] + iVar3 * 4) = *(undefined4 *)((int)pvVar2 + iVar3 * 4);
              iVar3 = iVar3 + 1;
            } while (iVar3 < piVar1[4]);
          }
          piVar1[4] = piVar1[4] + 1;
          if (pvVar2 != (void *)0x0) {
            FUN_004738ac(pvVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          }
        }
      }
      else {
        piVar1[4] = iVar4;
      }
      iVar3 = piVar1[4];
      while (iVar3 = iVar3 + -1, iVar7 < iVar3) {
        *(undefined4 *)(piVar1[6] + iVar3 * 4) = *(undefined4 *)(piVar1[6] + -4 + iVar3 * 4);
      }
      *(void **)(piVar1[6] + iVar7 * 4) = this;
      *(int **)((int)this + 8) = piVar1;
    }
    (**(code **)(*(int *)this + 0xa8))();
  }
  return;
}

