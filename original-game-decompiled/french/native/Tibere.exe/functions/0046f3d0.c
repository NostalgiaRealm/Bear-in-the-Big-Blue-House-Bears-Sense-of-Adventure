/* Tibere.exe 0046f3d0 FUN_0046f3d0 | reconstructed */

void __fastcall FUN_0046f3d0(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    bVar2 = true;
    iVar3 = *(int *)(*param_1 + 4);
    if (iVar3 != 0) {
      do {
        if (!bVar2) goto LAB_0046f441;
        if ((param_1 != *(int **)(iVar3 + 8)) && ((*(int **)(iVar3 + 8))[1] == param_1[1])) {
          bVar2 = false;
        }
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar3 != 0);
      if (!bVar2) goto LAB_0046f441;
    }
    puVar1 = (undefined4 *)param_1[1];
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_004b48e8;
      if ((void *)puVar1[1] != (void *)0x0) {
        FUN_0046f6d0((void *)puVar1[1],1);
        puVar1[1] = 0;
      }
      puVar1[1] = 0;
      FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      param_1[1] = 0;
    }
  }
LAB_0046f441:
  if ((int *)*param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)*param_1;
  }
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    param_1[2] = *(int *)(iVar3 + 4);
    return;
  }
  param_1[2] = 0;
  return;
}

