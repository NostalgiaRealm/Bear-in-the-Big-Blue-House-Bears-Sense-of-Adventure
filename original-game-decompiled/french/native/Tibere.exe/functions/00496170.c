/* Tibere.exe 00496170 FUN_00496170 | reconstructed */

int __fastcall FUN_00496170(int *param_1)

{
  int iVar1;
  char *pcVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  int iStack_414;
  ushort auStack_410 [2];
  int iStack_40c;
  int iStack_408;
  int iStack_404;
  undefined1 auStack_400 [1024];
  
  if ((char)param_1[2] == '\0') {
    puVar3 = FUN_0046f980(param_1[10] * param_1[0xb] * param_1[0x16],
                          (uint *)s_C__bear1_code_grizzly_stucco_cod_004c6c20,0x74,0);
    iVar4 = FUN_004939a3((uint *)param_1[8],(int)auStack_400,(byte *)puVar3,
                         param_1[10] * param_1[0xb] * param_1[0x16],(ushort *)0x0,(int *)0x0,
                         (uint *)0x0);
    if (iVar4 != 0) {
      puVar5 = FUN_0046f980(param_1[0x16] << 2,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6c20,
                            0x7e,8);
      param_1[0x19] = (int)puVar5;
      if (param_1[0x14] == 0) {
        iVar4 = 0;
        if (0 < param_1[0x16]) {
          do {
            *(ushort **)(param_1[0x19] + iVar4 * 4) =
                 (ushort *)(param_1[10] * param_1[0xb] * iVar4 + (int)puVar3);
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_1[0x16]);
        }
      }
      else {
        iVar4 = 0;
        if (0 < param_1[0x16]) {
          do {
            pcVar2 = (char *)param_1[0xb];
            iStack_408 = param_1[10];
            auStack_410[0] = 0;
            auStack_410[1] = 0;
            iStack_40c = (int)pcVar2 * iVar4;
            iVar1 = iVar4 + 1;
            iStack_404 = iVar1 * (int)pcVar2;
            if (param_1[0x14] < 0) {
              uVar6 = (uint)(byte)*puVar3;
            }
            else {
              uVar6 = (uint)(ushort)((short)param_1[0x14] - 1);
            }
            iVar7 = FUN_00485888((int)puVar3,iStack_408,pcVar2,8,auStack_410,uVar6 | 0x1000000,
                                 &iStack_414);
            if (iVar7 == 0) {
              (**(code **)(*param_1 + 0x38))();
              FUN_00470210(puVar3,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6c20,0x88);
              return 0;
            }
            *(int *)(param_1[0x19] + iVar4 * 4) = iStack_414;
            iVar4 = iVar1;
          } while (iVar1 < param_1[0x16]);
        }
        FUN_00470210(puVar3,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6c20,0x8d);
      }
      *(undefined1 *)(param_1 + 2) = 1;
      iVar4 = param_1[10] * param_1[0xb] * param_1[0x16];
      param_1[4] = iVar4;
      return iVar4;
    }
    FUN_00478120(1,(byte *)s_unable_to_load_image___s_004c6448);
    FUN_00470210(puVar3,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6c20,0x78);
    param_1[0x19] = 0;
  }
  return 0;
}

