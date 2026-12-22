/* Tibere.exe 0046a020 FUN_0046a020 | reconstructed */

undefined4 __thiscall FUN_0046a020(void *this,uint param_1,undefined4 param_2)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_1 >> 8 & 0xff;
  piVar1 = (int *)((int)this + uVar4 * 4 + 8);
  if (*(int *)((int)this + uVar4 * 4 + 8) == 0) {
    puVar2 = FUN_0046f980(0x400,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
    *piVar1 = (int)puVar2;
    for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2[0] = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 2;
    }
  }
  iVar3 = *piVar1;
  *(undefined4 *)(iVar3 + (param_1 & 0xff) * 4) = param_2;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

