/* BEAR.EXE 00494450 FUN_00494450 | reconstructed */

uint FUN_00494450(uint *param_1)

{
  undefined1 uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0048cce7(param_1,&param_1);
  if (iVar2 != 0) {
    puVar3 = (ushort *)FUN_0048c6be(param_1,(LPDWORD)0x0);
    puVar4 = FUN_00473000((int)puVar3 + 1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
    FUN_0048d0eb((ushort *)param_1,puVar4,puVar3,(int *)0x0,0);
    FUN_0048b168(param_1);
    *(undefined1 *)((int)puVar4 + (int)puVar3) = 0;
    uVar5 = FUN_004944e0((int)puVar4,(int)puVar3);
    uVar1 = (undefined1)uVar5;
    if (puVar4 != (ushort *)0x0) {
      uVar5 = FUN_004738ac(puVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
  }
  return 0;
}

