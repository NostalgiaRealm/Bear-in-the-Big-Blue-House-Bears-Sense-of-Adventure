/* BEAR.EXE 00472db0 FUN_00472db0 | reconstructed */

void __fastcall FUN_00472db0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    bVar3 = true;
    for (iVar1 = *(int *)(*param_1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (!bVar3) goto LAB_00472e21;
      if ((param_1 != *(int **)(iVar1 + 8)) && ((*(int **)(iVar1 + 8))[1] == param_1[1])) {
        bVar3 = false;
      }
    }
    if ((bVar3) && (puVar2 = (undefined4 *)param_1[1], puVar2 != (undefined4 *)0x0)) {
      *puVar2 = &PTR_FUN_004ba868;
      if ((void *)puVar2[1] != (void *)0x0) {
        FUN_0046df20((void *)puVar2[1],1);
        puVar2[1] = 0;
      }
      puVar2[1] = 0;
      FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      param_1[1] = 0;
    }
  }
LAB_00472e21:
  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 4) + 4))(param_1);
    if (*(int *)(iVar1 + 4) != 0) {
      (**(code **)(*piVar4 + 0x14))((int *)(iVar1 + 4),1);
    }
  }
  return;
}

