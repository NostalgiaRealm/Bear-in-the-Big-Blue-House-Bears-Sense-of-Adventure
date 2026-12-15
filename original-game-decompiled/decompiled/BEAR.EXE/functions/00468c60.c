/* BEAR.EXE 00468c60 FUN_00468c60 | reconstructed */

void __thiscall FUN_00468c60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  void *unaff_ESI;
  undefined4 *puVar1;
  int *piStack_4;
  
  if ((int *)param_1[0x10] == (int *)0x0) {
    piStack_4 = param_1;
    FUN_00467880(param_1);
  }
  else {
    puVar1 = &param_3;
    piStack_4 = (int *)0x0;
    (**(code **)(*(int *)param_1[0x10] + 0x68))(&piStack_4,puVar1,param_2,param_3);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)(*param_1 + 300))(puVar1);
      if (unaff_ESI != (void *)0x0) {
        FUN_004738ac(unaff_ESI,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        return;
      }
    }
  }
  return;
}

