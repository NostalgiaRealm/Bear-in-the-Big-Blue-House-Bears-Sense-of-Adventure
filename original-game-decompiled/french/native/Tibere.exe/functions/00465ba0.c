/* Tibere.exe 00465ba0 FUN_00465ba0 | reconstructed */

void __thiscall FUN_00465ba0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  void *unaff_ESI;
  undefined4 *puVar1;
  int *piStack_4;
  
  if ((int *)param_1[0x10] == (int *)0x0) {
    piStack_4 = param_1;
    FUN_004648b0(param_1);
  }
  else {
    piStack_4 = (int *)0x0;
    puVar1 = &param_3;
    (**(code **)(*(int *)param_1[0x10] + 0x68))(&piStack_4,puVar1,param_2,param_3);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)(*param_1 + 300))(puVar1);
      if (unaff_ESI != (void *)0x0) {
        FUN_00470210(unaff_ESI,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        return;
      }
    }
  }
  return;
}

