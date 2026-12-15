/* BEAR.EXE 0046c7d0 FUN_0046c7d0 | reconstructed */

void __thiscall FUN_0046c7d0(void *param_1,uint param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (int)param_2 >> 0x1f;
  uVar2 = ((param_2 ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2;
  if (uVar2 != 0) {
    uVar3 = (int)uVar2 >> 0x1f;
    if (((uVar2 ^ uVar3) - uVar3 & 1 ^ uVar3) != uVar3) {
      uVar1 = *(undefined4 *)((int)param_1 + 0x10);
      *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_1 + 0xc);
      *(undefined4 *)((int)param_1 + 0xc) = uVar1;
    }
    if (param_5 != '\0') {
      FUN_0046c760(param_1,uVar2,param_3,param_4);
      if (uVar2 == 1) {
        *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0x10);
      }
      if (uVar2 == 2) {
        *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) - *(int *)((int)param_1 + 0xc);
        *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0x10);
      }
      if (uVar2 == 3) {
        *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) - *(int *)((int)param_1 + 0xc);
      }
    }
  }
  return;
}

