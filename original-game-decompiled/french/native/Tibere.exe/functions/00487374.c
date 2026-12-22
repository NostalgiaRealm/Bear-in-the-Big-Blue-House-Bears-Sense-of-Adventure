/* Tibere.exe 00487374 FUN_00487374 | reconstructed */

undefined4 FUN_00487374(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  int local_8;
  
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  iVar1 = FUN_00486134(param_1,&local_8);
  if (iVar1 != 0) {
    iVar1 = DAT_004ccdd8;
    if (0 < DAT_004ccdd8) {
      do {
        if (*(int *)(iVar1 + 8) == local_8) goto LAB_004873d5;
        iVar1 = *(int *)(iVar1 + 4);
      } while (0 < iVar1);
      iVar1 = 0;
LAB_004873d5:
      if (iVar1 != 0) {
        if ((*(int *)(iVar1 + 0x18) == 2) || (uVar2 = 0, *(int *)(iVar1 + 0x18) == 3)) {
          param_1 = 0;
          local_c = 0;
          (**(code **)(**(int **)(iVar1 + 0x30) + 0x10))(*(int **)(iVar1 + 0x30),&param_1,&local_c);
          uVar4 = *(uint *)(iVar1 + 0x34);
          uVar3 = (*(int *)(*(int *)(iVar1 + 8) + 0x11c) + *(int *)(iVar1 + 0x1c)) -
                  *(int *)(iVar1 + 0x20);
          uVar2 = (uVar3 / uVar4) * uVar4 + param_1;
          if (uVar3 <= uVar2) {
            if (uVar4 < uVar2) {
              uVar2 = uVar2 - uVar4;
            }
            else {
              uVar2 = 0;
            }
          }
          uVar4 = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20);
          if (uVar4 <= uVar2) {
            uVar2 = uVar4;
          }
        }
        if (param_2 != (uint *)0x0) {
          *param_2 = uVar2;
        }
        if (param_3 != (int *)0x0) {
          *param_3 = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20);
        }
        uVar5 = 1;
        goto LAB_00487461;
      }
    }
    FUN_00491410(0x85100072);
  }
  uVar5 = 0;
LAB_00487461:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  return uVar5;
}

