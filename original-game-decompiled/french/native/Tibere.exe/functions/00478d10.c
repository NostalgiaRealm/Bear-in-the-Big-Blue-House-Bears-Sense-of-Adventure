/* Tibere.exe 00478d10 FUN_00478d10 | reconstructed */

char __fastcall FUN_00478d10(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x144))(&local_4,4);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0x150))(unaff_ESI,0);
    *unaff_ESI = uVar2;
  }
  return cVar1;
}

