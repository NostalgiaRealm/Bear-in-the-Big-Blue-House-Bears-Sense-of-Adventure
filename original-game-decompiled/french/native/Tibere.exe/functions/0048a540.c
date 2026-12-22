/* Tibere.exe 0048a540 FUN_0048a540 | reconstructed */

void __fastcall FUN_0048a540(int *param_1)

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
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[1]);
  }
  FUN_00470210((void *)*param_1,(uint *)"sevt.cpp",0x58);
  if (param_1 != (int *)0x0) {
    FUN_00470210(param_1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  return;
}

