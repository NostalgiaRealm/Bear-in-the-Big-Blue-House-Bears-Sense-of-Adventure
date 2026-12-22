/* Tibere.exe 0048ed10 FUN_0048ed10 | reconstructed */

uint FUN_0048ed10(uint *param_1)

{
  undefined1 uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_00487b26(param_1,&param_1);
  if (iVar2 != 0) {
    puVar3 = (ushort *)FUN_00487509(param_1,(LPDWORD)0x0);
    puVar4 = FUN_0046f980((int)puVar3 + 1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
    FUN_00487ede((ushort *)param_1,puVar4,puVar3,(int *)0x0,0);
    FUN_0048604d(param_1);
    *(undefined1 *)((int)puVar4 + (int)puVar3) = 0;
    uVar5 = FUN_0048eda0((int)puVar4,(int)puVar3);
    uVar1 = (undefined1)uVar5;
    if (puVar4 != (ushort *)0x0) {
      uVar5 = FUN_00470210(puVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
  }
  return 0;
}

