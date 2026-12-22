/* Tibere.exe 00409530 FUN_00409530 | reconstructed */

void __cdecl FUN_00409530(int *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = param_1;
  if ((void *)param_1[3] != (void *)0x0) {
    FUN_00470210((void *)param_1[3],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[3] = 0;
  }
  param_1[2] = 0;
  param_1[1] = 0;
  iVar6 = 0;
  param_1 = (int *)(&DAT_004c0f38 + param_3 * 4);
  do {
    if (*param_1 == param_2) {
      iVar5 = piVar2[2];
      iVar3 = piVar2[1] + 1;
      if (iVar5 < iVar3) {
        if (iVar5 == 0) {
          if ((void *)piVar2[3] != (void *)0x0) {
            FUN_00470210((void *)piVar2[3],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
            piVar2[3] = 0;
          }
          piVar2[1] = 1;
          piVar2[2] = 1;
          puVar4 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          piVar2[3] = (int)puVar4;
        }
        else {
          piVar2[2] = iVar5 * 2;
          if (iVar5 * 2 < iVar3) {
            piVar2[2] = iVar3;
          }
          pvVar1 = (void *)piVar2[3];
          puVar4 = FUN_0046f980(piVar2[2] << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0)
          ;
          piVar2[3] = (int)puVar4;
          if ((0 < piVar2[1]) && (iVar5 = 0, 0 < piVar2[1])) {
            do {
              *(undefined4 *)(piVar2[3] + iVar5 * 4) = *(undefined4 *)((int)pvVar1 + iVar5 * 4);
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar2[1]);
          }
          piVar2[1] = piVar2[1] + 1;
          if (pvVar1 != (void *)0x0) {
            FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          }
        }
      }
      else {
        piVar2[1] = iVar3;
      }
      *(int *)(piVar2[3] + -4 + piVar2[1] * 4) = iVar6;
    }
    iVar6 = iVar6 + 1;
    param_1 = param_1 + 3;
  } while (iVar6 < 0x1e);
  return;
}

