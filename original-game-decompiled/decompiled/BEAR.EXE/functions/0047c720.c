/* BEAR.EXE 0047c720 FUN_0047c720 | reconstructed */

char __fastcall FUN_0047c720(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *unaff_ESI;
  int *local_4;
  
  iVar1 = *param_1;
  local_4 = param_1;
  cVar2 = (**(code **)(iVar1 + 0x144))(&local_4,4);
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(iVar1 + 0x150))(unaff_ESI,0);
    *unaff_ESI = uVar3;
  }
  return cVar2;
}

