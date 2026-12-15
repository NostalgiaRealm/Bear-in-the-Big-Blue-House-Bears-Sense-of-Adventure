/* BEAR.EXE 0047fbe0 FUN_0047fbe0 | reconstructed */

void __thiscall FUN_0047fbe0(void *this,int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af7cb;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  if (param_1 < 0) {
    puVar1 = *(undefined4 **)this;
    (*(code *)puVar1[0x2a])();
    (**(code **)(**(int **)((int)this + 8) + 0xb4))();
    if (this != (void *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  else if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
          (cVar4 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(), cVar4 != '\0')) {
    iVar2 = *(int *)((int)this + 0x40);
    iVar5 = *(int *)(iVar2 + 0x5c);
    if ((3 < iVar5) || ((0 < iVar5 && (param_2 != '\0')))) {
      iVar8 = *(int *)((int)this + 0x10) + -1;
      if (-1 < iVar8) {
        while (piVar3 = *(int **)(*(int *)((int)this + 0x18) + iVar8 * 4), piVar3 != (int *)0x0) {
          cVar4 = (**(code **)(*piVar3 + 0x1c))();
          if ((cVar4 != '\0') && (piVar3[0x20] == iVar5 + -1)) {
            (**(code **)(*(int *)this + 0xb4))();
            if (piVar3 != (int *)0x0) {
              (**(code **)*piVar3)();
            }
            break;
          }
          iVar8 = iVar8 + -1;
          if (iVar8 < 0) break;
        }
      }
      iVar5 = *(int *)(iVar2 + 0x5c);
      if (param_1 < iVar5) {
        if (iVar5 < 2) {
          FUN_00465540(iVar2 + 0x58);
        }
        else {
          iVar5 = iVar5 + -1;
          iVar8 = *(int *)(iVar2 + 0x60) >> 1;
          *(int *)(iVar2 + 0x5c) = iVar5;
          if (iVar5 < iVar8) {
            puVar1 = *(undefined4 **)(iVar2 + 100);
            puVar7 = (ushort *)0x0;
            *(int *)(iVar2 + 0x60) = iVar8;
            puVar6 = FUN_00473000(iVar8 * 0xc + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0)
            ;
            uStack_4 = 0;
            if (puVar6 != (ushort *)0x0) {
              puVar7 = puVar6 + 2;
              *(int *)puVar6 = iVar8;
              FUN_0049d440(puVar7,0xc,iVar8,FUN_004022f0);
            }
            *(ushort **)(iVar2 + 100) = puVar7;
            uStack_4 = 0xffffffff;
            if (0 < param_1) {
              iVar8 = 0;
              iVar5 = param_1;
              do {
                FUN_00462360((void *)(iVar8 + *(int *)(iVar2 + 100)),(int)puVar1 + iVar8);
                iVar8 = iVar8 + 0xc;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            if (param_1 < *(int *)(iVar2 + 0x5c)) {
              iVar5 = param_1 * 0xc;
              puVar9 = puVar1 + (param_1 + 1) * 3;
              do {
                FUN_00462360((void *)(iVar5 + *(int *)(iVar2 + 100)),(int)puVar9);
                param_1 = param_1 + 1;
                iVar5 = iVar5 + 0xc;
                puVar9 = puVar9 + 3;
              } while (param_1 < *(int *)(iVar2 + 0x5c));
            }
            if (puVar1 != (undefined4 *)0x0) {
              (**(code **)*puVar1)();
            }
          }
          else if (param_1 < iVar5) {
            iVar5 = param_1 * 0xc;
            do {
              FUN_00462360((void *)(iVar5 + *(int *)(iVar2 + 100)),
                           iVar5 + 0xc + *(int *)(iVar2 + 100));
              param_1 = param_1 + 1;
              iVar5 = iVar5 + 0xc;
            } while (param_1 < *(int *)(iVar2 + 0x5c));
          }
        }
      }
      (**(code **)(*(int *)this + 0x148))(0xfffffffe);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

