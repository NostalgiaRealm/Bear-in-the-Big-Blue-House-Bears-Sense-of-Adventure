/* BEAR.EXE 0041ee80 FUN_0041ee80 | reconstructed */

void __fastcall FUN_0041ee80(int param_1)

{
  char cVar1;
  
  (**(code **)(**(int **)(param_1 + 0x88) + 0x9c))();
  cVar1 = FUN_00407520(s_LavaLamp_004c57b8);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407520(s_Chandelier_004c57c4);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_DiscoBall_004c57d0);
      if (cVar1 == '\0') {
        (**(code **)(**(int **)(param_1 + 0x9c) + 0xa0))();
        if (*(char *)(param_1 + 0xd0) == '\0') {
          FUN_0041efa0(param_1);
          return;
        }
        (**(code **)(**(int **)(param_1 + 0x88) + 0x158))
                  (s_Enter_004c687c,*(undefined4 *)(param_1 + 4),4);
        return;
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x98) + 0x9c))();
  (**(code **)(**(int **)(param_1 + 0x98) + 0x15c))(&DAT_004c7b44);
  (**(code **)(**(int **)(param_1 + 0x9c) + 0x9c))();
  FUN_0041ef80(param_1);
  if (*(char *)(param_1 + 0xd0) == '\0') {
    FUN_0041ef80(param_1);
    (**(code **)(**(int **)(param_1 + 0x88) + 0x164))(&DAT_004c5a34);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x88) + 0x158))(s_Enter_004c687c,*(undefined4 *)(param_1 + 4),1)
  ;
  return;
}

