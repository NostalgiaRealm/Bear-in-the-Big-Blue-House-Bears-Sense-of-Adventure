/* Tibere.exe 004965f0 FUN_004965f0 | reconstructed */

ushort * __fastcall FUN_004965f0(ushort *param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puStack_4;
  
  if (((char)param_1[4] == '\0') && (*(int *)(param_1 + 0x10) == 0)) {
    puStack_4 = param_1;
    iVar1 = FUN_00487b26(*(uint **)(param_1 + 0x12),&puStack_4);
    if (iVar1 != 0) {
      puVar2 = (ushort *)FUN_00487509(puStack_4,(LPDWORD)0x0);
      puVar3 = FUN_0046f980((int)puVar2 + 1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)(param_1 + 0x10) = puVar3;
      FUN_00487ede(puStack_4,puVar3,puVar2,(int *)0x0,0);
      FUN_0048604d(puStack_4);
      *(undefined1 *)((int)puVar2 + *(int *)(param_1 + 0x10)) = 0;
      puVar3 = (ushort *)0x1;
      if (puVar2 != (ushort *)0x0) {
        do {
          uVar4 = FUN_00499e04((void *)((int)puVar2 - (int)puVar3),
                               (int)*(char *)(((int)puVar2 - (int)puVar3) + *(int *)(param_1 + 0x10)
                                             ));
          if (uVar4 == 0) break;
          puVar5 = (ushort *)((int)puVar3 + 1);
          *(undefined1 *)((int)puVar2 + (*(int *)(param_1 + 0x10) - (int)puVar3)) = 0;
          puVar3 = puVar5;
        } while (puVar5 <= puVar2);
      }
      *(undefined1 *)(param_1 + 4) = 1;
      return puVar2;
    }
  }
  return (ushort *)0x0;
}

