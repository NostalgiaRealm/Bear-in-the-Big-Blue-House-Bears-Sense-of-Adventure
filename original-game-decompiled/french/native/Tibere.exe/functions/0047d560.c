/* Tibere.exe 0047d560 FUN_0047d560 | reconstructed */

char __thiscall FUN_0047d560(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint *puVar8;
  void *this_00;
  void *this_01;
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [4];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9ac0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar3 = (**(code **)(*(int *)this + 0xe0))();
  if (((DAT_004ca888 != '\0') && (cVar3 == '\0')) && (*(char *)((int)this + 0x70) != '\0')) {
    cVar4 = (**(code **)(*(int *)this + 0x30))();
    if (cVar4 != '\0') {
      piVar1 = *(int **)((int)this + 8);
      iVar5 = *(int *)(param_1 + 0x3c);
      pcStack_8 = (code *)0x0;
      if (((iVar5 == 0x26) || (iVar5 == 0x28)) || ((iVar5 == 0x25 || (iVar5 == 0x27)))) {
        this_00 = (void *)(**(code **)(*(int *)this + 0x7c))();
        FUN_00401440(this_00,auStack_20,(int)&stack0xffffffc8);
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,3);
        (**(code **)(*(int *)this + 0x78))();
        pvStack_10 = (void *)((uint)pvStack_10 & 0xffffff00);
        (**(code **)(*piVar1 + 0x148))(*(undefined4 *)((int)this + 0x80));
      }
      else {
        if (iVar5 == 0x2d) {
          (**(code **)(*piVar1 + 0x140))();
        }
        else if (iVar5 == 0x2e) {
          (**(code **)(*piVar1 + 0x144))();
        }
        else {
          if (iVar5 == 0xd) {
            if ((piVar1 != (int *)0x0) && (cVar3 = (**(code **)(*piVar1 + 0x1c))(), cVar3 != '\0'))
            {
              iVar5 = FUN_0045f660(auStack_28,5,5);
              pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
              FUN_0040aa90((void *)(param_1 + 0x10),(undefined4 *)&stack0xffffffac,iVar5);
              (**(code **)(**(int **)((int)this + 8) + 0x154))();
            }
            ExceptionList = pvStack_10;
            return '\x01';
          }
          uVar6 = FUN_0049959d(piVar1,(int)*(char *)(param_1 + 0x38));
          if ((uVar6 == 0x13) && (*(char *)(param_1 + 0x40) != '\0')) {
            if ((*(int **)((int)this + 8) != (int *)0x0) &&
               (cVar3 = (**(code **)(**(int **)((int)this + 8) + 0x1c))(), cVar3 != '\0')) {
              iVar5 = *(int *)((int)this + 8);
              piVar1 = *(int **)(iVar5 + 0x40);
              if ((piVar1 != (int *)0x0) && (cVar3 = (**(code **)(*piVar1 + 0x1c))(), cVar3 != '\0')
                 ) {
                piVar1 = *(int **)(iVar5 + 0x40);
                puVar7 = FUN_00491540(s_Save_Polygon_File_004c5fc8,s_Polygon_File____ply__004c5fdc,
                                      &DAT_004c5ff8,(char *)0x0);
                (**(code **)(*piVar1 + 0x70))();
                if (puVar7 != (ushort *)0x0) {
                  FUN_00470210(puVar7,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
                }
              }
            }
          }
          else {
            uVar6 = FUN_0049959d(this_01,(int)*(char *)(param_1 + 0x38));
            if (uVar6 != 0xc) {
              ExceptionList = pvStack_10;
              return '\0';
            }
            if (*(char *)(param_1 + 0x40) == '\0') {
              ExceptionList = pvStack_10;
              return '\0';
            }
            if ((*(int **)((int)this + 8) != (int *)0x0) &&
               (cVar3 = (**(code **)(**(int **)((int)this + 8) + 0x1c))(), cVar3 != '\0')) {
              piVar1 = *(int **)((int)this + 8);
              piVar2 = (int *)piVar1[0x10];
              if ((piVar2 != (int *)0x0) && (cVar3 = (**(code **)(*piVar2 + 0x1c))(), cVar3 != '\0')
                 ) {
                piVar2 = *(int **)(*(int *)((int)this + 8) + 0x40);
                puVar8 = (uint *)FUN_00491480(s_Load_Polygon_File_004c5fb4,
                                              s_Polygon_File____ply__004c5fdc,&DAT_004c5ff8,
                                              (char *)0x0);
                if ((void *)piVar2[8] != (void *)0x0) {
                  FUN_00470210((void *)piVar2[8],(uint *)s_C__bear1_code_grizzly_stucco_cod_004c5f7c
                               ,0x1ee);
                }
                puVar7 = FUN_0048f367(puVar8);
                piVar2[8] = (int)puVar7;
                (**(code **)(*piVar2 + 0x38))();
                (**(code **)(*piVar2 + 0x34))();
                (**(code **)(*piVar1 + 0xe8))();
                if (puVar8 != (uint *)0x0) {
                  FUN_00470210(puVar8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
                }
              }
            }
          }
        }
        cVar3 = '\x01';
      }
    }
  }
  ExceptionList = pvStack_10;
  return cVar3;
}

