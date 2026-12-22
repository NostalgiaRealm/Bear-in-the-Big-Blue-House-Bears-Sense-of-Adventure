/* Tibere.exe 00469540 FUN_00469540 | reconstructed */

void __thiscall FUN_00469540(void *param_1,uint param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  param_2 = param_2 & 0x80000003;
  if ((int)param_2 < 0) {
    param_2 = (param_2 - 1 | 0xfffffffc) + 1;
  }
  if (param_2 != 0) {
    uVar2 = param_2 & 0x80000001;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar3) {
      uVar1 = *(undefined4 *)((int)param_1 + 0x10);
      *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_1 + 0xc);
      *(undefined4 *)((int)param_1 + 0xc) = uVar1;
    }
    if (param_5 != '\0') {
      FUN_004694d0(param_1,param_2,param_3,param_4);
      if (param_2 == 1) {
        *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0x10);
        return;
      }
      if (param_2 == 2) {
        *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) - *(int *)((int)param_1 + 0xc);
        *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0x10);
        return;
      }
      if (param_2 == 3) {
        *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) - *(int *)((int)param_1 + 0xc);
      }
    }
  }
  return;
}

