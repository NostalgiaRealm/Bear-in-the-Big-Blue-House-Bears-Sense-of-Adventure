/* Tibere.exe 0048d38d FUN_0048d38d | reconstructed */

undefined4 __fastcall FUN_0048d38d(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 4);
  local_c = param_2;
  iVar2 = FUN_0048cf98(param_1,&local_8,&local_18);
  local_10 = 0;
  if (iVar2 != 0) {
    (**(code **)(DAT_004cdc68 + 0x24))(iVar1,0,0,local_18,local_14,local_8,0);
    local_10 = (**(code **)(DAT_004cdc68 + 0x10))(iVar1);
    while( true ) {
      iVar2 = (**(code **)(DAT_004cdc68 + 0x28))(iVar1,0);
      if (iVar2 == 0) break;
      local_28 = *(int *)(iVar1 + 0x380);
      local_24 = *(int *)(iVar1 + 900);
      local_20 = *(int *)(iVar1 + 0x388) + local_28;
      local_1c = *(int *)(iVar1 + 0x38c) + local_24;
      FUN_00483e7a(local_c,&local_28,0,2);
    }
    FUN_0048d03f(param_1);
  }
  return local_10;
}

