/* BEAR.EXE 0048af89 FUN_0048af89 | reconstructed */

uint __fastcall FUN_0048af89(int param_1,char *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_8;
  
  uVar4 = FUN_0048b022(param_2,0);
  uVar5 = FUN_0048b022(param_2,1);
  uVar6 = FUN_0048b022(param_2,2);
  uVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x18) - 1;
  uVar4 = uVar4 & uVar1;
  local_8 = 0xffffffff;
  uVar7 = uVar4;
  do {
    iVar3 = *(int *)(uVar7 * 0x10 + 0xc + *(int *)(param_1 + 0x138));
    puVar2 = (uint *)(uVar7 * 0x10 + *(int *)(param_1 + 0x138));
    if (iVar3 == -1) {
      return local_8;
    }
    if (((*puVar2 == uVar5) && (puVar2[1] == uVar6)) && (iVar3 != -2)) {
      if (puVar2[2] == param_3) {
        return uVar7;
      }
      if (puVar2[2] == 0) {
        local_8 = uVar7;
      }
    }
    uVar7 = uVar7 + 1 & uVar1;
  } while (uVar7 != uVar4);
  return local_8;
}

