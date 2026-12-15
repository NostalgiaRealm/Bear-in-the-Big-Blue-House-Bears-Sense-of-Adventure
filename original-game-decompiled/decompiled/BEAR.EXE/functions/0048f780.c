/* BEAR.EXE 0048f780 FUN_0048f780 | reconstructed */

undefined4 FUN_0048f780(uint param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  void *pvVar4;
  uint *puVar5;
  uint *puVar6;
  void *pvVar7;
  code *pcVar8;
  uint local_8;
  undefined4 local_4;
  
  InterlockedIncrement(&DAT_004d1f80);
  puVar6 = (uint *)0x0;
  local_8 = 0xffffffff;
  local_4 = 0;
  do {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
    bVar3 = false;
    pvVar4 = DAT_004d1f78;
    pvVar7 = DAT_004d1f78;
LAB_0048f7b1:
    if ((int)pvVar7 < 1) {
      pvVar4 = (void *)0x0;
    }
    pvVar7 = (void *)0x0;
    for (; 0 < (int)pvVar4; pvVar4 = *(void **)((int)pvVar4 + 4)) {
      if (*(int *)((int)pvVar4 + 8) == param_4) {
        bVar3 = true;
        pvVar7 = (void *)0xfffffff4;
      }
      if (pvVar7 != (void *)0x0) goto code_r0x0048f7ce;
    }
    if (bVar3) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
      goto LAB_0048f893;
    }
    if ((puVar6 == (uint *)0x0) || (DAT_004d1f7c != 0)) {
      puVar6 = (uint *)0x0;
      puVar5 = FUN_0048f920(param_1,param_2);
      if (puVar5 != (uint *)0x0) {
        iVar1 = *(int *)puVar5[3];
        if ((iVar1 != 0) && (iVar2 = ((int *)puVar5[3])[1], iVar2 != 0)) {
          for (puVar6 = *(uint **)(iVar1 + (iVar2 - 1U & param_3) * 4);
              (puVar6 != (uint *)0x0 && ((*puVar6 != param_3 || (local_8 <= puVar6[1]))));
              puVar6 = (uint *)puVar6[3]) {
          }
          if (DAT_004d1f80 == 1) {
            DAT_004d1f7c = 0;
          }
        }
      }
    }
    pcVar8 = (code *)0x0;
    if (puVar6 != (uint *)0x0) {
      local_8 = puVar6[1];
      pcVar8 = (code *)puVar6[2];
      do {
        puVar6 = (uint *)puVar6[3];
        if (puVar6 == (uint *)0x0) break;
      } while (*puVar6 != param_3);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
    if (pcVar8 != (code *)0x0) {
      local_4 = 1;
      (*pcVar8)(param_4);
    }
    if (puVar6 == (uint *)0x0) {
LAB_0048f893:
      InterlockedDecrement(&DAT_004d1f80);
      if ((int)DAT_004d1f78 < 1) {
        return local_4;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
      pvVar4 = DAT_004d1f78;
      pvVar7 = DAT_004d1f78;
      do {
        if ((int)pvVar7 < 1) {
          pvVar4 = (void *)0x0;
        }
        pvVar7 = (void *)0x0;
        while( true ) {
          if ((int)pvVar4 < 1) {
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1f58);
            return local_4;
          }
          if (*(int *)((int)pvVar4 + 8) == param_4) {
            pvVar7 = (void *)0xc;
          }
          if (pvVar7 != (void *)0x0) break;
          pvVar4 = *(void **)((int)pvVar4 + 4);
        }
        pvVar4 = (void *)FUN_0048f8fd(pvVar4);
      } while( true );
    }
  } while( true );
code_r0x0048f7ce:
  pvVar4 = (void *)FUN_0048f8fd(pvVar4);
  goto LAB_0048f7b1;
}

