/* Tibere.exe 0049e832 FUN_0049e832 | reconstructed */

int * __thiscall FUN_0049e832(void *this,int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  void *local_8;
  
  local_8 = this;
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_0049ef19((undefined *)param_1);
    }
    else {
      puVar6 = param_2;
      if (DAT_004ce4cc == 3) {
        do {
          if (puVar6 < (uint *)0xffffffe1) {
            puVar2 = (uint *)FUN_004a149b((int)param_1);
            if (puVar2 == (uint *)0x0) {
LAB_0049e929:
              if (puVar6 == (uint *)0x0) {
                puVar6 = (uint *)0x1;
              }
              puVar6 = (uint *)((int)puVar6 + 0xfU & 0xfffffff0);
              piVar1 = HeapReAlloc(DAT_004ce4c8,0,param_1,(SIZE_T)puVar6);
            }
            else {
              if (DAT_004ce294 < puVar6) {
LAB_0049e8e2:
                if (puVar6 == (uint *)0x0) {
                  puVar6 = (uint *)0x1;
                }
                puVar6 = (uint *)((int)puVar6 + 0xfU & 0xfffffff0);
                piVar1 = HeapAlloc(DAT_004ce4c8,0,(SIZE_T)puVar6);
                if (piVar1 != (int *)0x0) {
                  puVar4 = (uint *)(param_1[-1] - 1U);
                  if (puVar6 <= (uint *)(param_1[-1] - 1U)) {
                    puVar4 = puVar6;
                  }
                  FUN_0049b240(piVar1,param_1,(uint)puVar4);
                  FUN_004a14c6(puVar2,(int)param_1);
                }
              }
              else {
                iVar3 = FUN_004a1ca4(puVar2,(int)param_1,(int)puVar6);
                piVar1 = param_1;
                if (iVar3 == 0) {
                  piVar1 = FUN_004a17ef(puVar6);
                  if (piVar1 == (int *)0x0) goto LAB_0049e8e2;
                  puVar2 = (uint *)(param_1[-1] - 1U);
                  if (puVar6 <= (uint *)(param_1[-1] - 1U)) {
                    puVar2 = puVar6;
                  }
                  FUN_0049b240(piVar1,param_1,(uint)puVar2);
                  puVar2 = (uint *)FUN_004a149b((int)param_1);
                  FUN_004a14c6(puVar2,(int)param_1);
                }
                if (piVar1 == (int *)0x0) goto LAB_0049e8e2;
              }
              if (puVar2 == (uint *)0x0) goto LAB_0049e929;
            }
            if (piVar1 != (int *)0x0) {
              return piVar1;
            }
          }
          if (DAT_004ce254 == 0) {
            return (int *)0x0;
          }
          iVar3 = FUN_004a28d9(puVar6);
        } while (iVar3 != 0);
      }
      else if (DAT_004ce4cc == 2) {
        if (param_2 < (uint *)0xffffffe1) {
          if (param_2 == (uint *)0x0) {
            puVar6 = (uint *)0x10;
          }
          else {
            puVar6 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
          }
        }
        do {
          if (puVar6 < (uint *)0xffffffe1) {
            pbVar5 = (byte *)FUN_004a21f6((undefined *)param_1,&local_8,(uint *)&param_2);
            if (pbVar5 == (byte *)0x0) {
              piVar1 = HeapReAlloc(DAT_004ce4c8,0,param_1,(SIZE_T)puVar6);
            }
            else {
              if (puVar6 < DAT_004ca26c) {
                iVar3 = FUN_004a25be((int)local_8,(int *)param_2,pbVar5,(uint)puVar6 >> 4);
                piVar1 = param_1;
                if (iVar3 == 0) {
                  piVar1 = FUN_004a2292((uint)puVar6 >> 4);
                  if (piVar1 == (int *)0x0) goto LAB_0049ea17;
                  puVar2 = (uint *)((uint)*pbVar5 << 4);
                  if (puVar6 <= (uint *)((uint)*pbVar5 << 4)) {
                    puVar2 = puVar6;
                  }
                  FUN_0049b240(piVar1,param_1,(uint)puVar2);
                  FUN_004a224d((int)local_8,(int)param_2,pbVar5);
                }
                if (piVar1 != (int *)0x0) {
                  return piVar1;
                }
              }
LAB_0049ea17:
              piVar1 = HeapAlloc(DAT_004ce4c8,0,(SIZE_T)puVar6);
              if (piVar1 == (int *)0x0) goto LAB_0049ea6f;
              puVar2 = (uint *)((uint)*pbVar5 << 4);
              if (puVar6 <= (uint *)((uint)*pbVar5 << 4)) {
                puVar2 = puVar6;
              }
              FUN_0049b240(piVar1,param_1,(uint)puVar2);
              FUN_004a224d((int)local_8,(int)param_2,pbVar5);
            }
            if (piVar1 != (int *)0x0) {
              return piVar1;
            }
          }
LAB_0049ea6f:
          if (DAT_004ce254 == 0) {
            return (int *)0x0;
          }
          iVar3 = FUN_004a28d9(puVar6);
        } while (iVar3 != 0);
      }
      else {
        do {
          if (puVar6 < (uint *)0xffffffe1) {
            if (puVar6 == (uint *)0x0) {
              puVar6 = (uint *)0x1;
            }
            puVar6 = (uint *)((int)puVar6 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_004ce4c8,0,param_1,(SIZE_T)puVar6);
            if (piVar1 != (int *)0x0) {
              return piVar1;
            }
          }
          if (DAT_004ce254 == 0) {
            return (int *)0x0;
          }
          iVar3 = FUN_004a28d9(puVar6);
        } while (iVar3 != 0);
      }
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

