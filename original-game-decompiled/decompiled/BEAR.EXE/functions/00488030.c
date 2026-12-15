/* BEAR.EXE 00488030 FUN_00488030 | reconstructed */

uint __thiscall FUN_00488030(void *this,void *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  iVar9 = param_2;
  pcStack_8 = FUN_004b0208;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  param_2 = 0;
  iVar8 = *(int *)(*(int *)((int)this + 100) + 0x10);
  iVar2 = *(int *)(iVar8 + 0xc + iVar9 * 0x18);
  uVar1 = iVar8 + iVar9 * 0x18;
  uVar7 = uVar1;
  if (0 < iVar2) {
    iVar8 = 0;
    do {
      iVar9 = iVar8 + *(int *)(uVar1 + 0x14);
      local_24 = &PTR_FUN_004b1000;
      local_20 = *(undefined4 *)(iVar9 + 8);
      local_1c = *(undefined4 *)(iVar9 + 0xc);
      local_4._0_1_ = 1;
      FUN_0040b430(param_1,local_18,(int)&local_24);
      uVar3 = local_4._1_3_;
      local_4 = (uint)local_4._1_3_ << 8;
      local_18[0] = &PTR_FUN_004b11d0;
      local_24 = &PTR_FUN_004b11d0;
      if (*(int *)(*(int *)((int)this + 100) + 0x40) == 0) {
        uVar6 = (**(code **)(**(int **)(*(int *)((int)this + 0x6c) + -4 + *(short *)(iVar9 + 2) * 4)
                            + 0x60))();
        cVar4 = (char)uVar6;
      }
      else {
        local_4._0_1_ = 2;
        local_4._1_3_ = uVar3;
        puVar5 = (undefined4 *)
                 FUN_00488190((void *)(*(int *)((int)this + 100) + 0x3c),*(short *)(iVar9 + 2) + -1)
        ;
        local_4 = (uint)local_4._1_3_ << 8;
        uVar6 = (**(code **)(*(int *)*puVar5 + 0x44))();
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        uVar7 = CONCAT31((int3)((uint)uVar6 >> 8),1);
        goto LAB_0048816a;
      }
      uVar7 = param_2 + 1;
      iVar8 = iVar8 + 0x18;
      param_2 = uVar7;
    } while ((int)uVar7 < iVar2);
  }
  uVar7 = uVar7 & 0xffffff00;
LAB_0048816a:
  *unaff_FS_OFFSET = local_c;
  return uVar7;
}

