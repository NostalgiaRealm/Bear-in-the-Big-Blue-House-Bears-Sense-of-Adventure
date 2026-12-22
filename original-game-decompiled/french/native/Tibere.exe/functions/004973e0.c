/* Tibere.exe 004973e0 FUN_004973e0 | reconstructed */

void __thiscall FUN_004973e0(void *this,undefined4 *param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aa748;
  local_c = ExceptionList;
  if ((*(undefined1 **)((int)this + 0x10) != (undefined1 *)0x0) && (param_1 != (undefined4 *)0x0)) {
    uVar1 = *(uint *)(param_3 + 4);
    puVar2 = *(undefined4 **)(param_3 + 8);
    local_4 = 0;
    if (((int)uVar1 < (int)param_4[2]) && ((int)puVar2 < (int)param_4[3])) {
      iVar3 = *(int *)((int)this + 8);
      uVar4 = *param_4;
      if ((int)uVar4 < (int)(iVar3 + uVar1)) {
        puVar5 = (undefined4 *)param_4[1];
        if ((int)puVar5 < (int)puVar2 + *(int *)((int)this + 0xc)) {
          local_18 = puVar5;
          if ((int)puVar5 <= (int)puVar2) {
            local_18 = puVar2;
          }
          local_1c = uVar4;
          if ((int)uVar4 <= (int)uVar1) {
            local_1c = uVar1;
          }
          local_28 = ((int)puVar5 - (int)puVar2 < 0) - 1 & (int)puVar5 - (int)puVar2;
          local_2c = ((int)(uVar4 - uVar1) < 0) - 1 & uVar4 - uVar1;
          iVar6 = param_4[3] - (int)puVar2;
          local_20 = *(int *)((int)this + 0xc) + -1;
          if (iVar6 <= local_20) {
            local_20 = iVar6;
          }
          iVar6 = param_4[2] - uVar1;
          local_24 = iVar3 + -1;
          if (iVar6 <= iVar3 + -1) {
            local_24 = iVar6;
          }
          ExceptionList = &local_c;
          FUN_00492020(param_1,*(undefined1 **)((int)this + 0x10),local_1c,local_18,param_2,iVar3,
                       (int *)&local_2c,*(byte **)((int)this + 0x14));
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}

