/* Tibere.exe 0047bfd0 FUN_0047bfd0 | reconstructed */

void __thiscall FUN_0047bfd0(void *this,int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  undefined4 *puVar9;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a98cb;
  local_c = ExceptionList;
  if (param_1 < 0) {
    ExceptionList = &local_c;
    (**(code **)(*(int *)this + 0xa8))();
    (**(code **)(**(int **)((int)this + 8) + 0xb4))();
    if (this != (void *)0x0) {
      (*(code *)**(undefined4 **)this)();
    }
  }
  else if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
          (ExceptionList = &local_c, cVar4 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(),
          cVar4 != '\0')) {
    iVar1 = *(int *)((int)this + 0x40);
    iVar5 = *(int *)(iVar1 + 0x5c);
    if ((3 < iVar5) || ((0 < iVar5 && (param_2 != '\0')))) {
      iVar8 = *(int *)((int)this + 0x10) + -1;
      if (-1 < iVar8) {
        while (piVar2 = *(int **)(*(int *)((int)this + 0x18) + iVar8 * 4), piVar2 != (int *)0x0) {
          cVar4 = (**(code **)(*piVar2 + 0x1c))();
          if ((cVar4 != '\0') && (piVar2[0x20] == iVar5 + -1)) {
            (**(code **)(*(int *)this + 0xb4))();
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)();
            }
            break;
          }
          iVar8 = iVar8 + -1;
          if (iVar8 < 0) break;
        }
      }
      iVar5 = *(int *)(iVar1 + 0x5c);
      if (param_1 < iVar5) {
        if (iVar5 < 2) {
          FUN_00463380(iVar1 + 0x58);
        }
        else {
          iVar5 = iVar5 + -1;
          iVar8 = *(int *)(iVar1 + 0x60) >> 1;
          *(int *)(iVar1 + 0x5c) = iVar5;
          if (iVar5 < iVar8) {
            puVar3 = *(undefined4 **)(iVar1 + 100);
            puVar7 = (ushort *)0x0;
            *(int *)(iVar1 + 0x60) = iVar8;
            puVar6 = FUN_0046f980(iVar8 * 0xc + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3
                                  ,0);
            uStack_4 = 0;
            if (puVar6 != (ushort *)0x0) {
              puVar7 = puVar6 + 2;
              *(int *)puVar6 = iVar8;
              FUN_004991e0(puVar7,0xc,iVar8,FUN_00401ed0);
            }
            *(ushort **)(iVar1 + 100) = puVar7;
            uStack_4 = 0xffffffff;
            if (0 < param_1) {
              iVar8 = 0;
              iVar5 = param_1;
              do {
                FUN_00462e70((void *)(*(int *)(iVar1 + 100) + iVar8),iVar8 + (int)puVar3);
                iVar8 = iVar8 + 0xc;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            if (param_1 < *(int *)(iVar1 + 0x5c)) {
              iVar5 = param_1 * 0xc;
              puVar9 = puVar3 + param_1 * 3 + 3;
              do {
                FUN_00462e70((void *)(*(int *)(iVar1 + 100) + iVar5),(int)puVar9);
                param_1 = param_1 + 1;
                iVar5 = iVar5 + 0xc;
                puVar9 = puVar9 + 3;
              } while (param_1 < *(int *)(iVar1 + 0x5c));
            }
            if (puVar3 != (undefined4 *)0x0) {
              (**(code **)*puVar3)();
            }
          }
          else if (param_1 < iVar5) {
            iVar5 = param_1 * 0xc;
            do {
              FUN_00462e70((void *)(iVar5 + *(int *)(iVar1 + 100)),
                           iVar5 + 0xc + *(int *)(iVar1 + 100));
              param_1 = param_1 + 1;
              iVar5 = iVar5 + 0xc;
            } while (param_1 < *(int *)(iVar1 + 0x5c));
          }
        }
      }
      (**(code **)(*(int *)this + 0x148))(0xfffffffe);
    }
  }
  ExceptionList = local_c;
  return;
}

