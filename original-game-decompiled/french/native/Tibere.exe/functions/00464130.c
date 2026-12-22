/* Tibere.exe 00464130 FUN_00464130 | reconstructed */

void __thiscall FUN_00464130(void *this,int param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = *(int **)((int)this + 8);
  if (param_1 < -1) {
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (param_1 == -1) {
    (**(code **)(*piVar1 + 0xb4))(this);
    (**(code **)(*piVar1 + 0xac))(this,0);
    (**(code **)(*(int *)this + 0xa8))();
    return;
  }
  if (0 < param_1) {
    iVar7 = 0;
    if (piVar1[4] < 1) {
      return;
    }
    piVar3 = (int *)piVar1[6];
    while ((void *)*piVar3 != this) {
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 1;
      if (piVar1[4] <= iVar7) {
        return;
      }
    }
    if (iVar7 < 0) {
      return;
    }
    (**(code **)(*piVar1 + 0xb4))(this);
    iVar6 = param_1 + iVar7;
    if (piVar1[4] < param_1 + iVar7) {
      iVar6 = piVar1[4];
    }
    iVar7 = piVar1[5];
    iVar4 = piVar1[4] + 1;
    if (iVar7 < iVar4) {
      if (iVar7 == 0) {
        if ((void *)piVar1[6] != (void *)0x0) {
          FUN_00470210((void *)piVar1[6],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          piVar1[6] = 0;
        }
        piVar1[4] = 1;
        piVar1[5] = 1;
        puVar5 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
        piVar1[6] = (int)puVar5;
      }
      else {
        piVar1[5] = iVar7 * 2;
        if (iVar7 * 2 < iVar4) {
          piVar1[5] = iVar4;
        }
        pvVar2 = (void *)piVar1[6];
        puVar5 = FUN_0046f980(piVar1[5] << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
        piVar1[6] = (int)puVar5;
        if ((0 < piVar1[4]) && (iVar7 = 0, 0 < piVar1[4])) {
          do {
            *(undefined4 *)(piVar1[6] + iVar7 * 4) = *(undefined4 *)((int)pvVar2 + iVar7 * 4);
            iVar7 = iVar7 + 1;
          } while (iVar7 < piVar1[4]);
        }
        piVar1[4] = piVar1[4] + 1;
        if (pvVar2 != (void *)0x0) {
          FUN_00470210(pvVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        }
      }
    }
    else {
      piVar1[4] = iVar4;
    }
    iVar7 = piVar1[4];
    while (iVar7 = iVar7 + -1, iVar6 < iVar7) {
      *(undefined4 *)(piVar1[6] + iVar7 * 4) = *(undefined4 *)(piVar1[6] + -4 + iVar7 * 4);
    }
    *(void **)(piVar1[6] + iVar6 * 4) = this;
    *(int **)((int)this + 8) = piVar1;
  }
  (**(code **)(*(int *)this + 0xa8))();
  return;
}

