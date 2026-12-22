/* Tibere.exe 00485e71 FUN_00485e71 | reconstructed */

uint __fastcall FUN_00485e71(int param_1,char *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint local_8;
  
  uVar2 = FUN_00485f0a(param_2,0);
  uVar3 = FUN_00485f0a(param_2,1);
  uVar4 = FUN_00485f0a(param_2,2);
  uVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x18) - 1;
  uVar2 = uVar1 & uVar2;
  local_8 = 0xffffffff;
  uVar5 = uVar2;
  do {
    puVar6 = (uint *)(uVar5 * 0x10 + *(int *)(param_1 + 0x138));
    if (puVar6[3] == 0xffffffff) {
      return local_8;
    }
    if (((*puVar6 == uVar3) && (puVar6[1] == uVar4)) && (puVar6[3] != 0xfffffffe)) {
      if (puVar6[2] == param_3) {
        return uVar5;
      }
      if (puVar6[2] == 0) {
        local_8 = uVar5;
      }
    }
    uVar5 = uVar5 + 1 & uVar1;
  } while (uVar5 != uVar2);
  return local_8;
}

