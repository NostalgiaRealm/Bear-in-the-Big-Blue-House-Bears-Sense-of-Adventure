/* Tibere.exe 00473f10 FUN_00473f10 | reconstructed */

undefined4 __thiscall FUN_00473f10(void *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  cVar1 = FUN_0047d1a0(param_1,param_2);
  bVar3 = cVar1 == '\0';
  iVar2 = (**(code **)(*param_2 + 0x154))(DAT_004ccb38);
  if (iVar2 < 1) {
    if (bVar3) {
      return 0;
    }
    cVar1 = (**(code **)(*param_2 + 0x80))((int)param_1 + 100);
    if (cVar1 == '\0') {
      return 0;
    }
    cVar1 = (**(code **)(*param_2 + 0x54))((int)param_1 + 0x60);
    bVar3 = cVar1 == '\0';
  }
  if ((!bVar3) &&
     (cVar1 = (**(code **)(*(int *)((int)param_1 + 0x98) + 0x28))(param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

