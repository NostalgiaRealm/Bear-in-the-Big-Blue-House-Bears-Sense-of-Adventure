/* BEAR.EXE 00472e50 FUN_00472e50 | reconstructed */

void __fastcall FUN_00472e50(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    bVar2 = true;
    for (iVar3 = *(int *)(*param_1 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      if (!bVar2) goto LAB_00472ec1;
      if ((param_1 != *(int **)(iVar3 + 8)) && ((*(int **)(iVar3 + 8))[1] == param_1[1])) {
        bVar2 = false;
      }
    }
    if ((bVar2) && (puVar1 = (undefined4 *)param_1[1], puVar1 != (undefined4 *)0x0)) {
      *puVar1 = &PTR_FUN_004ba868;
      if ((void *)puVar1[1] != (void *)0x0) {
        FUN_0046df20((void *)puVar1[1],1);
        puVar1[1] = 0;
      }
      puVar1[1] = 0;
      FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      param_1[1] = 0;
    }
  }
LAB_00472ec1:
  if ((int *)*param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)*param_1;
  }
  param_1[1] = iVar3;
  if (iVar3 == 0) {
    param_1[2] = 0;
    return;
  }
  param_1[2] = *(int *)(iVar3 + 4);
  return;
}

