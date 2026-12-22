/* Tibere.exe 0046f980 FUN_0046f980 | reconstructed */

ushort * FUN_0046f980(uint param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  uint local_8;
  
  if ((DAT_004ccaec == 0) && (FUN_0047033f(), DAT_004ccaec == 0)) {
    FUN_0046fa03(0x8510007d,(uint *)"SMemAlloc()",0xffffffff);
    return (ushort *)0x0;
  }
  uVar1 = FUN_0046fa1f((byte *)param_2,param_3);
  puVar2 = FUN_0046fa90(uVar1,&local_8,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = FUN_0046fae1(param_2,param_3,uVar1,uVar1 & 0xff,0x1000,0x1000,0x10000);
  }
  puVar3 = FUN_0046fbdf(local_8,puVar2,param_4,param_1);
  return puVar3;
}

