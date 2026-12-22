/* Tibere.exe 00487abb FUN_00487abb | reconstructed */

void __fastcall FUN_00487abb(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  CHAR local_108;
  undefined4 local_107;
  
  if (DAT_004cce28 == '\0') {
    FUN_004874a1();
  }
  local_108 = DAT_004ca7c4;
  puVar2 = &local_107;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  wsprintfA(&local_108,"%s%s",&DAT_004cce28,param_1);
  FUN_0049aae0(param_2,&local_108,0x104);
  return;
}

