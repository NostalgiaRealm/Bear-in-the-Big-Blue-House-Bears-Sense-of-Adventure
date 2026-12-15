/* BEAR.EXE 00495ae0 FUN_00495ae0 | reconstructed */

void __cdecl
FUN_00495ae0(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,uint param_7)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  piVar4 = (int *)(param_4 * param_2 + param_3 + param_1);
  iVar1 = (param_7 & 0xff) * 0x1010101;
  if (0 < param_6) {
    param_7 = param_6;
    do {
      uVar5 = param_5;
      if (3 < (int)param_5) {
        uVar6 = param_5 >> 2;
        piVar7 = piVar4;
        for (uVar3 = uVar6; uVar3 != 0; uVar3 = uVar3 - 1) {
          *piVar7 = iVar1;
          piVar7 = piVar7 + 1;
        }
        piVar4 = piVar4 + uVar6;
        do {
          uVar5 = uVar5 - 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if (1 < (int)uVar5) {
        uVar2 = (undefined2)iVar1;
        uVar6 = uVar5 >> 1;
        piVar7 = piVar4;
        for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *piVar7 = CONCAT22(uVar2,uVar2);
          piVar7 = piVar7 + 1;
        }
        piVar4 = (int *)((int)piVar4 + uVar6 * 2);
        for (uVar3 = (uint)((uVar6 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined2 *)piVar7 = uVar2;
          piVar7 = (int *)((int)piVar7 + 2);
        }
        do {
          uVar5 = uVar5 - 2;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if (uVar5 != 0) {
        *(char *)piVar4 = (char)((uint)iVar1 >> 8);
        piVar4 = (int *)((int)piVar4 + 1);
      }
      piVar4 = (int *)((int)piVar4 + (param_2 - param_5));
      param_7 = param_7 - 1;
    } while (param_7 != 0);
  }
  return;
}

