/* BEAR.EXE 0046d4c0 FUN_0046d4c0 | reconstructed */

undefined4 __thiscall FUN_0046d4c0(void *this,int param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = param_1 - 1;
  puVar5 = (undefined4 *)FUN_0046d2f0(this,uVar9);
  if (puVar5 == (undefined4 *)0x0) {
    return 0;
  }
  uVar8 = uVar9 >> 8 & 0xff;
  puVar2 = (undefined4 *)((int)this + uVar8 * 4 + 8);
  *(undefined4 *)(*(int *)((int)this + uVar8 * 4 + 8) + (uVar9 & 0xff) * 4) = 0;
  *(undefined4 *)(puVar5[2] + 4) = 0;
  if (param_2 == '\0') {
    puVar5[2] = 0;
  }
  (**(code **)*puVar5)(1);
  piVar3 = (int *)*puVar2;
  iVar6 = 0;
  iVar4 = *piVar3;
  piVar7 = piVar3;
  while (iVar4 == 0) {
    if (0xff < iVar6) goto LAB_0046d544;
    piVar1 = piVar7 + 1;
    piVar7 = piVar7 + 1;
    iVar6 = iVar6 + 1;
    iVar4 = *piVar1;
  }
  if (0xff < iVar6) {
LAB_0046d544:
    if (piVar3 != (int *)0x0) {
      iVar6 = FUN_004738ac(piVar3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      *puVar2 = 0;
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}

