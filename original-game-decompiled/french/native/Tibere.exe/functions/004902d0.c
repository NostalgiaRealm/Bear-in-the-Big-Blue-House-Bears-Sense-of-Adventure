/* Tibere.exe 004902d0 FUN_004902d0 | reconstructed */

void __cdecl
FUN_004902d0(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,uint param_7)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  iVar1 = (param_7 & 0xff) * 0x1010101;
  piVar5 = (int *)(param_2 * param_4 + param_1 + param_3);
  if (0 < param_6) {
    param_7 = param_6;
    do {
      uVar3 = param_5;
      if (3 < (int)param_5) {
        uVar6 = param_5 >> 2;
        piVar7 = piVar5;
        for (uVar3 = uVar6; uVar3 != 0; uVar3 = uVar3 - 1) {
          *piVar7 = iVar1;
          piVar7 = piVar7 + 1;
        }
        piVar5 = piVar5 + uVar6;
        uVar3 = param_5 + uVar6 * -4;
      }
      if (1 < (int)uVar3) {
        uVar2 = (undefined2)iVar1;
        uVar6 = uVar3 >> 1;
        piVar7 = piVar5;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar7 = CONCAT22(uVar2,uVar2);
          piVar7 = piVar7 + 1;
        }
        for (uVar4 = (uint)((uVar6 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined2 *)piVar7 = uVar2;
          piVar7 = (int *)((int)piVar7 + 2);
        }
        piVar5 = (int *)((int)piVar5 + uVar6 * 2);
        uVar3 = uVar3 + uVar6 * -2;
      }
      if (uVar3 != 0) {
        *(char *)piVar5 = (char)((uint)iVar1 >> 8);
        piVar5 = (int *)((int)piVar5 + 1);
      }
      piVar5 = (int *)((int)piVar5 + (param_2 - param_5));
      param_7 = param_7 - 1;
    } while (param_7 != 0);
  }
  return;
}

