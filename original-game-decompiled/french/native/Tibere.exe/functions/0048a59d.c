/* Tibere.exe 0048a59d FUN_0048a59d | reconstructed */

undefined4 FUN_0048a59d(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  void *pvVar4;
  uint *puVar5;
  code *pcVar6;
  uint local_8;
  undefined4 local_4;
  
  InterlockedIncrement(&DAT_004ccfe0);
  puVar5 = (uint *)0x0;
  local_8 = 0xffffffff;
  local_4 = 0;
  do {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
    pcVar6 = (code *)0x0;
    for (pvVar4 = DAT_004ccfd8; 0 < (int)pvVar4; pvVar4 = *(void **)((int)pvVar4 + 4)) {
      if (*(int *)((int)pvVar4 + 8) == param_4) {
        FUN_0048e418(pvVar4);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
        goto LAB_0048a69f;
      }
    }
    if ((puVar5 == (uint *)0x0) || (DAT_004ccfdc != 0)) {
      puVar5 = (uint *)0x0;
      puVar3 = FUN_0048a6fe(param_1,param_2);
      if (puVar3 != (uint *)0x0) {
        iVar1 = *(int *)puVar3[3];
        if ((iVar1 != 0) && (iVar2 = ((int *)puVar3[3])[1], iVar2 != 0)) {
          for (puVar5 = *(uint **)(iVar1 + (iVar2 - 1U & param_3) * 4);
              (puVar5 != (uint *)0x0 && ((*puVar5 != param_3 || (local_8 <= puVar5[1]))));
              puVar5 = (uint *)puVar5[3]) {
          }
          if (DAT_004ccfe0 == 1) {
            DAT_004ccfdc = 0;
          }
        }
      }
    }
    if (puVar5 != (uint *)0x0) {
      local_8 = puVar5[1];
      pcVar6 = (code *)puVar5[2];
      do {
        puVar5 = (uint *)puVar5[3];
        if (puVar5 == (uint *)0x0) break;
      } while (*puVar5 != param_3);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
    if (pcVar6 != (code *)0x0) {
      local_4 = 1;
      (*pcVar6)(param_4);
    }
    if (puVar5 == (uint *)0x0) {
LAB_0048a69f:
      InterlockedDecrement(&DAT_004ccfe0);
      if (0 < (int)DAT_004ccfd8) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
        pvVar4 = DAT_004ccfd8;
        if (0 < (int)DAT_004ccfd8) goto LAB_0048a6cf;
        pvVar4 = (void *)0x0;
        while (0 < (int)pvVar4) {
LAB_0048a6cf:
          if (*(int *)((int)pvVar4 + 8) == param_4) {
            pvVar4 = (void *)FUN_0048e418(pvVar4);
          }
          else {
            pvVar4 = *(void **)((int)pvVar4 + 4);
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
      }
      return local_4;
    }
  } while( true );
}

