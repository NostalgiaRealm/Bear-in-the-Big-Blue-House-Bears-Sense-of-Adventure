/* BEAR.EXE 0048c535 FUN_0048c535 | reconstructed */

undefined4 FUN_0048c535(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_c;
  int local_8;
  
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  iVar1 = FUN_0048b252(param_1,&local_8);
  iVar5 = DAT_004d1d78;
  if (iVar1 != 0) {
    for (; 0 < iVar5; iVar5 = *(int *)(iVar5 + 4)) {
      if (*(int *)(iVar5 + 8) == local_8) {
        if (iVar5 != 0) {
          if ((*(int *)(iVar5 + 0x18) == 2) || (uVar2 = 0, *(int *)(iVar5 + 0x18) == 3)) {
            param_1 = 0;
            local_c = 0;
            (**(code **)(**(int **)(iVar5 + 0x30) + 0x10))
                      (*(int **)(iVar5 + 0x30),&param_1,&local_c);
            uVar4 = *(uint *)(iVar5 + 0x34);
            uVar3 = (*(int *)(*(int *)(iVar5 + 8) + 0x11c) + *(int *)(iVar5 + 0x1c)) -
                    *(int *)(iVar5 + 0x20);
            uVar2 = (uVar3 / uVar4) * uVar4 + param_1;
            if (uVar3 <= uVar2) {
              if (uVar4 < uVar2) {
                uVar2 = uVar2 - uVar4;
              }
              else {
                uVar2 = 0;
              }
            }
            uVar4 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20);
            if (uVar4 <= uVar2) {
              uVar2 = uVar4;
            }
          }
          if (param_2 != (uint *)0x0) {
            *param_2 = uVar2;
          }
          if (param_3 != (int *)0x0) {
            *param_3 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20);
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
          return 1;
        }
        break;
      }
    }
    FUN_00496897(0x85100072);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  return 0;
}

