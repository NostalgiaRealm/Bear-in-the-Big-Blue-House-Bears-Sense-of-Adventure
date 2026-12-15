/* BEAR.EXE 00473000 FUN_00473000 | reconstructed */

ushort * FUN_00473000(uint param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  uint local_8;
  
  if ((DAT_004d1a74 == 0) && (FUN_004739db(), DAT_004d1a74 == 0)) {
    FUN_00473083(0x8510007d,(uint *)"SMemAlloc()",0xffffffff);
    return (ushort *)0x0;
  }
  uVar1 = FUN_0047309f((byte *)param_2,param_3);
  puVar2 = FUN_00473110(uVar1,&local_8,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = FUN_00473161(param_2,param_3,uVar1,uVar1 & 0xff,0x1000,0x1000,0x10000);
  }
  puVar3 = FUN_0047325f(local_8,puVar2,param_4,param_1);
  return puVar3;
}

