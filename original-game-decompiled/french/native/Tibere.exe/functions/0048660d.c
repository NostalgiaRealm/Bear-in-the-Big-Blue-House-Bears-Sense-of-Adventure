/* Tibere.exe 0048660d FUN_0048660d | reconstructed */

uint __fastcall FUN_0048660d(int param_1,uint param_2,ushort *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x114) + 8);
  if (param_2 < uVar2) {
    uVar2 = uVar2 - param_2;
    if (uVar2 <= param_4) {
      param_4 = uVar2;
    }
    local_8 = 0;
    uVar2 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
    if ((param_2 & uVar2 - 1) != 0) {
      uVar3 = FUN_00486c51(param_1,~(uVar2 - 1) & param_2);
      iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x120);
      local_8 = iVar1 - (iVar1 - 1U & param_2);
      if (param_4 < local_8) {
        local_8 = param_4;
      }
      FUN_0049142f((undefined4 *)param_3,
                   (undefined4 *)
                   ((iVar1 - 1U & param_2) + *(int *)(*(int *)(param_1 + 0x110) + 0x124)),local_8);
      param_3 = (ushort *)((int)param_3 + local_8);
      param_4 = param_4 - local_8;
      uVar2 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
      if ((uVar3 != uVar2) || (param_4 == 0)) {
        uVar2 = uVar2 - 1 & param_2;
        if (uVar2 <= uVar3) {
          uVar3 = uVar3 - uVar2;
          if (local_8 < uVar3) {
            return local_8;
          }
          return uVar3;
        }
        goto LAB_004866ef;
      }
      param_2 = param_2 + local_8;
    }
    uVar3 = 0;
    if (param_4 != 0) {
      uVar2 = ~(uVar2 - 1) & param_4;
      uVar3 = FUN_00486740(param_1,param_2,param_3,uVar2);
      param_3 = (ushort *)((int)param_3 + uVar2);
      param_4 = param_4 - uVar2;
      param_2 = param_2 + uVar2;
      if ((uVar2 != uVar3) || (param_4 == 0)) {
        return local_8 + uVar3;
      }
    }
    uVar2 = 0;
    if (param_4 != 0) {
      uVar4 = FUN_00486c51(param_1,param_2);
      FUN_0049142f((undefined4 *)param_3,*(undefined4 **)(*(int *)(param_1 + 0x110) + 0x124),param_4
                  );
      uVar2 = param_4;
      if (uVar4 <= param_4) {
        uVar2 = uVar4;
      }
    }
    local_8 = uVar2 + uVar3 + local_8;
  }
  else {
LAB_004866ef:
    local_8 = 0;
  }
  return local_8;
}

