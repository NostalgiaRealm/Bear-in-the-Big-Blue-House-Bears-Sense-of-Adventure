/* BEAR.EXE 004811f0 FUN_004811f0 | reconstructed */

char __thiscall FUN_004811f0(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  uint *puVar9;
  void *this_00;
  uint *unaff_FS_OFFSET;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [4];
  uint uStack_10;
  uint uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af9d0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)&uStack_c;
  iVar6 = *(int *)this;
  cVar4 = (**(code **)(iVar6 + 0xe0))();
  if (((DAT_004cf7fc == '\0') || (cVar4 != '\0')) || (*(char *)((int)this + 0x70) == '\0'))
  goto LAB_0048154f;
  cVar5 = (**(code **)(iVar6 + 0x30))();
  if (cVar5 == '\0') goto LAB_0048154f;
  iStack_30 = 0;
  iStack_2c = 0;
  piVar1 = *(int **)((int)this + 8);
  iVar6 = *(int *)(param_1 + 0x3c);
  pcStack_8 = (code *)0x0;
  if (iVar6 == 0x26) {
    iStack_2c = -1;
  }
  else if (iVar6 == 0x28) {
    iStack_2c = 1;
  }
  else if (iVar6 == 0x25) {
    iStack_30 = -1;
  }
  else if (iVar6 == 0x27) {
    iStack_30 = 1;
  }
  else {
    if (iVar6 == 0x2d) {
      (**(code **)(*piVar1 + 0x140))();
    }
    else if (iVar6 == 0x2e) {
      (**(code **)(*piVar1 + 0x144))();
    }
    else {
      if (iVar6 == 0xd) {
        if ((piVar1 != (int *)0x0) && (cVar4 = (**(code **)(*piVar1 + 0x1c))(), cVar4 != '\0')) {
          iVar6 = FUN_00463050(auStack_28,5,5);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
          FUN_0040b430((void *)(param_1 + 0x10),(undefined4 *)&stack0xffffffac,iVar6);
          (**(code **)(**(int **)((int)this + 8) + 0x154))();
        }
        cVar4 = '\x01';
        goto LAB_0048154f;
      }
      uVar7 = FUN_0049d920((int)*(char *)(param_1 + 0x38));
      if ((uVar7 == 0x13) && (*(char *)(param_1 + 0x40) != '\0')) {
        if ((*(int **)((int)this + 8) != (int *)0x0) &&
           (cVar4 = (**(code **)(**(int **)((int)this + 8) + 0x1c))(), cVar4 != '\0')) {
          iVar6 = *(int *)((int)this + 8);
          piVar2 = *(int **)(iVar6 + 0x40);
          if ((piVar2 != (int *)0x0) && (cVar4 = (**(code **)(*piVar2 + 0x1c))(), cVar4 != '\0')) {
            piVar2 = *(int **)(iVar6 + 0x40);
            puVar8 = FUN_004969c0(s_Save_Polygon_File_004cafac,s_Polygon_File____ply__004cafc0,
                                  &DAT_004cafdc,(char *)0x0);
            (**(code **)(*piVar2 + 0x70))();
            if (puVar8 != (ushort *)0x0) {
              FUN_004738ac(puVar8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
            }
          }
        }
      }
      else {
        uVar7 = FUN_0049d920((int)*(char *)(param_1 + 0x38));
        if ((uVar7 != 0xc) || (*(char *)(param_1 + 0x40) == '\0')) goto LAB_004814db;
        if ((*(int **)((int)this + 8) != (int *)0x0) &&
           (cVar4 = (**(code **)(**(int **)((int)this + 8) + 0x1c))(), cVar4 != '\0')) {
          piVar2 = *(int **)((int)this + 8);
          piVar3 = (int *)piVar2[0x10];
          if ((piVar3 != (int *)0x0) && (cVar4 = (**(code **)(*piVar3 + 0x1c))(), cVar4 != '\0')) {
            piVar3 = *(int **)(*(int *)((int)this + 8) + 0x40);
            puVar9 = (uint *)FUN_00496900(s_Load_Polygon_File_004caf98,
                                          s_Polygon_File____ply__004cafc0,&DAT_004cafdc,(char *)0x0)
            ;
            if ((void *)piVar3[8] != (void *)0x0) {
              FUN_004738ac((void *)piVar3[8],(uint *)s_D__work_stucco_code_Drawable_DPo_004caf6c,
                           0x1ee);
            }
            puVar8 = FUN_00494ab8(puVar9);
            iVar6 = *piVar3;
            piVar3[8] = (int)puVar8;
            (**(code **)(iVar6 + 0x38))();
            (**(code **)(iVar6 + 0x34))();
            (**(code **)(*piVar2 + 0xe8))();
            if (puVar9 != (uint *)0x0) {
              FUN_004738ac(puVar9,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
            }
          }
        }
      }
    }
    cVar4 = '\x01';
  }
LAB_004814db:
  if ((iStack_30 != 0) || (iStack_2c != 0)) {
    iVar6 = *(int *)this;
    this_00 = (void *)(**(code **)(iVar6 + 0x7c))();
    uStack_c._0_1_ = 2;
    FUN_004014c0(this_00,auStack_20,(int)&stack0xffffffc8);
    uStack_c = CONCAT31(uStack_c._1_3_,3);
    (**(code **)(iVar6 + 0x78))();
    uStack_10 = uStack_10 & 0xffffff00;
    (**(code **)(*piVar1 + 0x148))(*(undefined4 *)((int)this + 0x80));
  }
LAB_0048154f:
  *unaff_FS_OFFSET = uStack_10;
  return cVar4;
}

