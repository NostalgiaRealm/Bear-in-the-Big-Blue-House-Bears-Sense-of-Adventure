/* BEAR.EXE 0043a0a0 FUN_0043a0a0 | reconstructed */

void __fastcall FUN_0043a0a0(void *param_1)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x573) == '\0') {
    cVar1 = *(char *)((int)param_1 + 0x548);
    *(undefined1 *)((int)param_1 + 0x573) = 1;
    *(char *)((int)param_1 + 0x548) = cVar1 + '\x01';
    FUN_0043ac80(param_1,(int)cVar1 % 3,1);
  }
  return;
}

