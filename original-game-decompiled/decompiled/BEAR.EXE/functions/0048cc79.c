/* BEAR.EXE 0048cc79 FUN_0048cc79 | reconstructed */

void __fastcall FUN_0048cc79(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  CHAR local_108;
  undefined4 local_107;
  
  if (DAT_004d1dc8 == '\0') {
    FUN_0048c65f();
  }
  local_108 = DAT_004cf734;
  puVar2 = &local_107;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  wsprintfA(&local_108,"%s%s",&DAT_004d1dc8,param_1);
  FUN_0049f4c0(param_2,&local_108,(LPSTR)0x104);
  return;
}

