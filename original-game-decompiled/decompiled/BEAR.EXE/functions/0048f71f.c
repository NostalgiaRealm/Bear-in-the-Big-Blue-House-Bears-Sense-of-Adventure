/* BEAR.EXE 0048f71f FUN_0048f71f | reconstructed */

void __fastcall FUN_0048f71f(int *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[1] != 0) {
    do {
      while( true ) {
        pvVar1 = *(void **)(*param_1 + uVar2 * 4);
        if (pvVar1 == (void *)0x0) break;
        *(undefined4 *)(*param_1 + uVar2 * 4) = *(undefined4 *)((int)pvVar1 + 0xc);
        if (pvVar1 != (void *)0x0) {
          FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[1]);
  }
  FUN_004738ac((void *)*param_1,(uint *)"sevt.cpp",0x58);
  if (param_1 != (int *)0x0) {
    FUN_004738ac(param_1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
  }
  return;
}

