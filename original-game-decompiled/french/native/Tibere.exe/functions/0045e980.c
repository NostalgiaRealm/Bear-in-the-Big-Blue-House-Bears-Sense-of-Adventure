/* Tibere.exe 0045e980 FUN_0045e980 | reconstructed */

void __thiscall FUN_0045e980(void *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  
  *(undefined4 *)((int)param_1 + 0x100) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  FUN_00466040(param_1,param_2);
  if (*(int *)((int)param_1 + 0xdc) != 0) {
    piVar2 = *(int **)((int)param_1 + 0xe4);
    if (piVar2 != (int *)0x0) {
      FUN_00477400(piVar2);
      FUN_00470210(piVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      *(undefined4 *)((int)param_1 + 0xe4) = 0;
    }
    piVar2 = FUN_00477c90((void *)(DAT_004caacc + 0x820),*(int *)((int)param_1 + 0xdc),0);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x1c))(DAT_004cccd8);
      if (cVar1 != '\0') {
        if (*(char *)((int)param_1 + 0x10c) != '\0') {
          piVar2 = FUN_00477190((int)piVar2);
          *(int **)((int)param_1 + 0xe4) = piVar2;
          return;
        }
        piVar2 = FUN_00477020((int)piVar2);
        *(int **)((int)param_1 + 0xe4) = piVar2;
      }
    }
  }
  return;
}

