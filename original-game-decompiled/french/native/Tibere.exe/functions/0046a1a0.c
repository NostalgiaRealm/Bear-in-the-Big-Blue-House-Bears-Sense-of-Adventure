/* Tibere.exe 0046a1a0 FUN_0046a1a0 | reconstructed */

undefined4 __thiscall FUN_0046a1a0(void *this,int param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = param_1 - 1;
  puVar4 = (undefined4 *)FUN_00469fd0(this,uVar8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  uVar7 = uVar8 >> 8 & 0xff;
  puVar2 = (undefined4 *)((int)this + uVar7 * 4 + 8);
  *(undefined4 *)(*(int *)((int)this + uVar7 * 4 + 8) + (uVar8 & 0xff) * 4) = 0;
  *(undefined4 *)(puVar4[2] + 4) = 0;
  if (param_2 == '\0') {
    puVar4[2] = 0;
  }
  (**(code **)*puVar4)(1);
  piVar3 = (int *)*puVar2;
  iVar5 = 0;
  piVar6 = piVar3;
  if (*piVar3 == 0) {
    do {
      if (0xff < iVar5) goto LAB_0046a224;
      piVar1 = piVar6 + 1;
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (*piVar1 == 0);
    if (0xff < iVar5) {
LAB_0046a224:
      if (piVar3 != (int *)0x0) {
        iVar5 = FUN_00470210(piVar3,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        *puVar2 = 0;
      }
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

