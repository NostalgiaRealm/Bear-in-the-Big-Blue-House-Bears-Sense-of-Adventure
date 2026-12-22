/* Tibere.exe 00478d50 FUN_00478d50 | reconstructed */

char __fastcall FUN_00478d50(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  int *piStack_4;
  
  piStack_4 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x144))(&piStack_4,4);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0x14c))(unaff_ESI);
    *unaff_EBX = uVar2;
  }
  return cVar1;
}

