/* Tibere.exe 00406e00 FUN_00406e00 | reconstructed */

void __thiscall FUN_00406e00(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)((int)DAT_004ca728 + 0xdc);
  iVar3 = FUN_00406a70();
  pvVar2 = DAT_004ca728;
  if (param_1 == iVar3) {
    iVar5 = param_1 * 0x10;
    iVar3 = *(int *)(iVar5 + 0x4c + (int)DAT_004ca728);
    if (-1 < iVar3 + -1) {
      iVar6 = (iVar3 + -1) * 0xc;
      do {
        FUN_00406d60(this,*(byte **)(*(int *)(iVar5 + 0x54 + (int)DAT_004ca728) + 4 + iVar6));
        iVar6 = iVar6 + -0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = *(int *)(iVar5 + 0xac + (int)DAT_004ca728);
    if (-1 < iVar3 + -1) {
      iVar6 = (iVar3 + -1) * 0xc;
      do {
        FUN_00406d80(this,*(byte **)(*(int *)(iVar5 + 0xb4 + (int)DAT_004ca728) + 4 + iVar6));
        iVar6 = iVar6 + -0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else {
    iVar3 = param_1 * 0x10;
    puVar1 = *(undefined4 **)(iVar3 + 0x54 + (int)DAT_004ca728);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(3);
      *(undefined4 *)((int)pvVar2 + iVar3 + 0x54) = 0;
    }
    *(undefined4 *)((int)pvVar2 + iVar3 + 0x50) = 0;
    *(undefined4 *)((int)pvVar2 + iVar3 + 0x4c) = 0;
    pvVar2 = DAT_004ca728;
    puVar1 = *(undefined4 **)(iVar3 + 0xb4 + (int)DAT_004ca728);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(3);
      *(undefined4 *)((int)pvVar2 + iVar3 + 0xb4) = 0;
    }
    *(undefined4 *)((int)pvVar2 + iVar3 + 0xb0) = 0;
    *(undefined4 *)((int)pvVar2 + iVar3 + 0xac) = 0;
  }
  if ((*(int *)((int)DAT_004ca728 + param_1 * 4 + 0x18) == 2) || ((param_1 == 3 && (iVar4 == 3)))) {
    iVar4 = FUN_00403e20(DAT_004ca728,0,9);
    FUN_00403e50(DAT_004ca728,0,9,iVar4 + -1);
  }
  *(undefined4 *)((int)DAT_004ca728 + (param_1 + -1) * 4 + 0x1c) = 0;
  switch(param_1 + -1) {
  case 0:
    FUN_00406ce0(this,(byte *)s_PieDough_004c085c);
    FUN_00403e50(DAT_004ca728,7,0,0);
    FUN_00403e50(DAT_004ca728,3,0,0);
    return;
  case 1:
    FUN_00406ce0(this,(byte *)s_PieCutter_004c0844);
    FUN_00403e50(DAT_004ca728,5,1,0);
    FUN_00403e50(DAT_004ca728,6,1,0);
    FUN_00403e50(DAT_004ca728,5,1,0);
    return;
  case 2:
    FUN_00403e50(DAT_004ca728,0xd,4,0);
    return;
  case 3:
    FUN_00406ce0(this,(byte *)s_MixingBowl_004c0850);
    FUN_00403e50(DAT_004ca728,0xb,3,0);
    FUN_00403e50(DAT_004ca728,7,3,0);
    FUN_00403e50(DAT_004ca728,0xc,3,0);
    return;
  case 4:
    FUN_00406ce0(this,(byte *)s_RollingPin_004c0868);
    FUN_00403e50(DAT_004ca728,9,2,0);
    FUN_00403e50(DAT_004ca728,10,2,0);
  }
  return;
}

