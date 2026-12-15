/* BEAR.EXE 0047c760 FUN_0047c760 | reconstructed */

char __fastcall FUN_0047c760(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  int *piStack_4;
  
  iVar1 = *param_1;
  piStack_4 = param_1;
  cVar2 = (**(code **)(iVar1 + 0x144))(&piStack_4,4);
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(iVar1 + 0x14c))(unaff_ESI);
    *unaff_EBX = uVar3;
  }
  return cVar2;
}

