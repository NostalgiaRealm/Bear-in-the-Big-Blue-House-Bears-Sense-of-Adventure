/* BEAR.EXE 004851f0 FUN_004851f0 | reconstructed */

void __thiscall FUN_004851f0(void *this,int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar9 = param_3 * 0x18;
  iVar6 = *(int *)(*(int *)((int)this + 0x10) + 0xc + iVar9);
  *param_2 = iVar6;
  if (iVar6 != 0) {
    puVar5 = FUN_00473000(iVar6 << 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
    *param_1 = (int)puVar5;
    param_3 = *param_2;
    iVar6 = param_3 + -1;
    if (-1 < iVar6) {
      iVar7 = iVar6 * 0x10;
      iVar6 = iVar6 * 0x18;
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x14 + iVar9);
        iVar2 = *(int *)(iVar1 + 8 + iVar6);
        iVar3 = *(int *)(iVar1 + 0xc + iVar6);
        iVar4 = *(int *)(iVar1 + 0x10 + iVar6);
        piVar8 = (int *)(*param_1 + iVar7);
        iVar1 = *(int *)(iVar1 + iVar6 + 0x14);
        iVar6 = iVar6 + -0x18;
        *piVar8 = iVar2;
        iVar7 = iVar7 + -0x10;
        piVar8[1] = iVar3;
        piVar8[2] = iVar4 + iVar2;
        piVar8[3] = iVar1 + iVar3;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  return;
}

