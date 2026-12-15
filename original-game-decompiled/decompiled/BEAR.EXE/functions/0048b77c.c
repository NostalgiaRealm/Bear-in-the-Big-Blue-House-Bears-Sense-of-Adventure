/* BEAR.EXE 0048b77c FUN_0048b77c | reconstructed */

uint __fastcall FUN_0048b77c(int param_1,uint param_2,ushort *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x114) + 8);
  if (param_2 < uVar2) {
    uVar2 = uVar2 - param_2;
    uVar5 = param_4;
    if (uVar2 <= param_4) {
      uVar5 = uVar2;
    }
    local_c = 0;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
    local_8 = param_2;
    if ((uVar2 - 1 & param_2) != 0) {
      uVar3 = FUN_0048bdc0(param_1,param_2 & ~(uVar2 - 1));
      iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x120);
      uVar4 = iVar1 - 1U & param_2;
      uVar2 = iVar1 - uVar4;
      local_c = uVar5;
      if (uVar2 <= uVar5) {
        local_c = uVar2;
      }
      FUN_004968b6((undefined4 *)param_3,
                   (undefined4 *)(*(int *)(*(int *)(param_1 + 0x110) + 0x124) + uVar4),local_c);
      param_3 = (ushort *)((int)param_3 + local_c);
      uVar5 = uVar5 - local_c;
      uVar2 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
      if ((uVar3 != uVar2) || (uVar5 == 0)) {
        uVar2 = uVar2 - 1 & param_2;
        if (uVar2 <= uVar3) {
          uVar3 = uVar3 - uVar2;
          if (uVar3 <= local_c) {
            return uVar3;
          }
          return local_c;
        }
        goto LAB_0048b8a1;
      }
      local_8 = param_2 + local_c;
    }
    param_4 = 0;
    if (uVar5 != 0) {
      uVar2 = ~(uVar2 - 1) & uVar5;
      param_4 = FUN_0048b8af(param_1,local_8,param_3,uVar2);
      param_3 = (ushort *)((int)param_3 + uVar2);
      local_8 = local_8 + uVar2;
      uVar5 = uVar5 - uVar2;
      if ((uVar2 != param_4) || (uVar5 == 0)) {
        return local_c + param_4;
      }
    }
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar3 = FUN_0048bdc0(param_1,local_8);
      FUN_004968b6((undefined4 *)param_3,*(undefined4 **)(*(int *)(param_1 + 0x110) + 0x124),uVar5);
      uVar2 = uVar5;
      if (uVar3 <= uVar5) {
        uVar2 = uVar3;
      }
    }
    local_c = uVar2 + param_4 + local_c;
  }
  else {
LAB_0048b8a1:
    local_c = 0;
  }
  return local_c;
}

