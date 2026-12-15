/* BEAR.EXE 0041bd20 FUN_0041bd20 | reconstructed */

undefined4 __thiscall FUN_0041bd20(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if ((*(int *)(param_2 + 0x14) < 0) || (*(int *)(param_2 + 0x18) < 0)) {
    return 0;
  }
  cVar2 = (**(code **)(*param_1 + 0xdc))(param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_2 + 0x14);
    if ((((0x19c < iVar1) && (iVar1 < 0x1b9)) && (0xa2 < *(int *)(param_2 + 0x18))) &&
       (*(int *)(param_2 + 0x18) < 0xc6)) {
      (**(code **)(*(int *)param_1[0x49c] + 0x9c))();
      (**(code **)(*(int *)param_1[0x49d] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49e] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49f] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a0] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a1] + 0xa0))();
      return 1;
    }
    if (((0x19a < iVar1) && (iVar1 < 0x1b7)) &&
       ((0xf4 < *(int *)(param_2 + 0x18) && (*(int *)(param_2 + 0x18) < 0x117)))) {
      (**(code **)(*(int *)param_1[0x49c] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49d] + 0x9c))();
      (**(code **)(*(int *)param_1[0x49e] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49f] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a0] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a1] + 0xa0))();
      return 1;
    }
    if (((0x19f < iVar1) && (iVar1 < 0x1bb)) &&
       ((0x149 < *(int *)(param_2 + 0x18) && (*(int *)(param_2 + 0x18) < 0x16d)))) {
      (**(code **)(*(int *)param_1[0x49c] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49d] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49e] + 0x9c))();
      (**(code **)(*(int *)param_1[0x49f] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a0] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a1] + 0xa0))();
      return 1;
    }
    if ((((0x19d < iVar1) && (iVar1 < 0x1b9)) && (0x174 < *(int *)(param_2 + 0x18))) &&
       (*(int *)(param_2 + 0x18) < 0x197)) {
      (**(code **)(*(int *)param_1[0x49c] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49d] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49e] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49f] + 0x9c))();
      (**(code **)(*(int *)param_1[0x4a0] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a1] + 0xa0))();
      return 1;
    }
    if (((0x52 < iVar1) && (iVar1 < 0x6f)) &&
       ((0x14e < *(int *)(param_2 + 0x18) && (*(int *)(param_2 + 0x18) < 0x172)))) {
      (**(code **)(*(int *)param_1[0x49c] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49d] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49e] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49f] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a0] + 0x9c))();
      goto LAB_0041c068;
    }
    if (((0x50 < iVar1) && (iVar1 < 0x6d)) &&
       ((0x178 < *(int *)(param_2 + 0x18) && (*(int *)(param_2 + 0x18) < 0x19a)))) {
      (**(code **)(*(int *)param_1[0x49c] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49d] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49e] + 0xa0))();
      (**(code **)(*(int *)param_1[0x49f] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a0] + 0xa0))();
      (**(code **)(*(int *)param_1[0x4a1] + 0x9c))();
      return 1;
    }
  }
  (**(code **)(*(int *)param_1[0x49c] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49d] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49e] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49f] + 0xa0))();
  (**(code **)(*(int *)param_1[0x4a0] + 0xa0))();
LAB_0041c068:
  (**(code **)(*(int *)param_1[0x4a1] + 0xa0))();
  return 1;
}

