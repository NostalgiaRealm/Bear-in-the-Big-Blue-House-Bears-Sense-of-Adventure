/* BEAR.EXE 00461c40 FUN_00461c40 | reconstructed */

void __thiscall FUN_00461c40(void *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  
  *(undefined4 *)((int)param_1 + 0x100) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  FUN_004690f0(param_1,param_2);
  if (*(int *)((int)param_1 + 0xdc) != 0) {
    piVar2 = *(int **)((int)param_1 + 0xe4);
    if (piVar2 != (int *)0x0) {
      FUN_0047ac70(piVar2);
      FUN_004738ac(piVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      *(undefined4 *)((int)param_1 + 0xe4) = 0;
    }
    piVar2 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),*(int *)((int)param_1 + 0xdc),0);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x1c))(DAT_004d1c68);
      if (cVar1 != '\0') {
        if (*(char *)((int)param_1 + 0x10c) != '\0') {
          piVar2 = FUN_0047aa00((int)piVar2);
          *(int **)((int)param_1 + 0xe4) = piVar2;
          return;
        }
        piVar2 = FUN_0047a890((int)piVar2);
        *(int **)((int)param_1 + 0xe4) = piVar2;
      }
    }
  }
  return;
}

