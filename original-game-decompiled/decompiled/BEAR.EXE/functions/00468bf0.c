/* BEAR.EXE 00468bf0 FUN_00468bf0 | reconstructed */

void __fastcall FUN_00468bf0(int *param_1)

{
  void *pvVar1;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  if ((int *)param_1[0x10] == (int *)0x0) {
    FUN_00467880(param_1);
  }
  else {
    pvVar1 = (void *)param_1[0x11];
    local_8 = 0;
    (**(code **)(*(int *)param_1[0x10] + 100))(&local_8);
    if (local_4 != (undefined1 *)0x0) {
      (**(code **)(*param_1 + 300))(local_4);
      if (pvVar1 != (void *)0x0) {
        FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        return;
      }
    }
  }
  return;
}

