/* BEAR.EXE 00407560 FUN_00407560 | reconstructed */

void __thiscall FUN_00407560(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)((int)DAT_004cf698 + 0xdc);
  iVar3 = FUN_004071d0();
  pvVar2 = DAT_004cf698;
  if (param_1 == iVar3) {
    iVar5 = param_1 * 0x10;
    iVar3 = *(int *)((int)DAT_004cf698 + iVar5 + 0x4c);
    if (-1 < iVar3 + -1) {
      iVar6 = (iVar3 + -1) * 0xc;
      do {
        FUN_004074c0(this,*(byte **)(*(int *)((int)DAT_004cf698 + iVar5 + 0x54) + 4 + iVar6));
        iVar6 = iVar6 + -0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = *(int *)((int)DAT_004cf698 + iVar5 + 0xac);
    if (-1 < iVar3 + -1) {
      iVar6 = (iVar3 + -1) * 0xc;
      do {
        FUN_004074e0(this,*(byte **)(*(int *)((int)DAT_004cf698 + iVar5 + 0xb4) + 4 + iVar6));
        iVar6 = iVar6 + -0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else {
    iVar3 = param_1 * 0x10;
    puVar1 = *(undefined4 **)((int)DAT_004cf698 + iVar3 + 0x54);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(3);
      *(undefined4 *)((int)pvVar2 + iVar3 + 0x54) = 0;
    }
    *(undefined4 *)((int)pvVar2 + iVar3 + 0x50) = 0;
    *(undefined4 *)((int)pvVar2 + iVar3 + 0x4c) = 0;
    pvVar2 = DAT_004cf698;
    puVar1 = *(undefined4 **)((int)DAT_004cf698 + iVar3 + 0xb4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(3);
      *(undefined4 *)((int)pvVar2 + iVar3 + 0xb4) = 0;
    }
    *(undefined4 *)((int)pvVar2 + iVar3 + 0xb0) = 0;
    *(undefined4 *)((int)pvVar2 + iVar3 + 0xac) = 0;
  }
  if ((*(int *)((int)DAT_004cf698 + param_1 * 4 + 0x18) == 2) || ((param_1 == 3 && (iVar4 == 3)))) {
    iVar4 = FUN_004044e0(DAT_004cf698,0,9);
    FUN_00404510(DAT_004cf698,0,9,iVar4 + -1);
  }
  *(undefined4 *)((int)DAT_004cf698 + param_1 * 4 + 0x18) = 0;
  switch(param_1) {
  case 1:
    FUN_00407440(this,(byte *)s_PieDough_004c5864);
    FUN_00404510(DAT_004cf698,7,0,0);
    FUN_00404510(DAT_004cf698,3,0,0);
    return;
  case 2:
    FUN_00407440(this,(byte *)s_PieCutter_004c584c);
    FUN_00404510(DAT_004cf698,5,1,0);
    FUN_00404510(DAT_004cf698,6,1,0);
    FUN_00404510(DAT_004cf698,5,1,0);
    return;
  case 3:
    FUN_00404510(DAT_004cf698,0xd,4,0);
    return;
  case 4:
    FUN_00407440(this,(byte *)s_MixingBowl_004c5858);
    FUN_00404510(DAT_004cf698,0xb,3,0);
    FUN_00404510(DAT_004cf698,7,3,0);
    FUN_00404510(DAT_004cf698,0xc,3,0);
    return;
  case 5:
    FUN_00407440(this,(byte *)s_RollingPin_004c5870);
    FUN_00404510(DAT_004cf698,9,2,0);
    FUN_00404510(DAT_004cf698,10,2,0);
  }
  return;
}

