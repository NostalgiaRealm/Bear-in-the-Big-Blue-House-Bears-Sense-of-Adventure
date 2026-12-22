/* Tibere.exe 0041d6d0 FUN_0041d6d0 | reconstructed */

void __fastcall FUN_0041d6d0(int param_1)

{
  char cVar1;
  
  (**(code **)(**(int **)(param_1 + 0x88) + 0x9c))();
  cVar1 = FUN_00406dc0(s_LavaLamp_004c07b0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406dc0(s_Chandelier_004c07bc);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_DiscoBall_004c07c8);
      if (cVar1 == '\0') {
        (**(code **)(**(int **)(param_1 + 0x9c) + 0xa0))();
        if (*(char *)(param_1 + 0xd0) == '\0') {
          FUN_0041d7f0(param_1);
          return;
        }
        (**(code **)(**(int **)(param_1 + 0x88) + 0x158))
                  (s_Enter_004c186c,*(undefined4 *)(param_1 + 4),4);
        return;
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x98) + 0x9c))();
  (**(code **)(**(int **)(param_1 + 0x98) + 0x15c))(&DAT_004c2b50);
  (**(code **)(**(int **)(param_1 + 0x9c) + 0x9c))();
  FUN_0041d7d0(param_1);
  if (*(char *)(param_1 + 0xd0) == '\0') {
    FUN_0041d7d0(param_1);
    (**(code **)(**(int **)(param_1 + 0x88) + 0x164))(&DAT_004c0a2c);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x88) + 0x158))(s_Enter_004c186c,*(undefined4 *)(param_1 + 4),1)
  ;
  return;
}

