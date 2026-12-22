/* Tibere.exe 00467220 FUN_00467220 | reconstructed */

void __thiscall FUN_00467220(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_2 + 0x48) == -1) {
    uVar1 = param_1[0x1a];
    if ((param_1[0x1b] != 0) || (uVar1 != 0)) {
      uVar2 = param_1[0x1b] + (uint)(0xffffff05 < uVar1);
      if ((uVar2 <= *(uint *)(param_2 + 0xc)) &&
         ((uVar2 < *(uint *)(param_2 + 0xc) || (uVar1 + 0xfa < *(uint *)(param_2 + 8))))) {
        param_1[0x1a] = 0;
        param_1[0x1b] = 0;
        (**(code **)(*param_1 + 0x138))();
      }
    }
  }
  FUN_00465c10(param_1,param_2);
  return;
}

