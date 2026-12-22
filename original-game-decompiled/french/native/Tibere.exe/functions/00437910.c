/* Tibere.exe 00437910 FUN_00437910 | reconstructed */

void __fastcall FUN_00437910(void *param_1)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x573) == '\0') {
    cVar1 = *(char *)((int)param_1 + 0x548);
    *(undefined1 *)((int)param_1 + 0x573) = 1;
    *(char *)((int)param_1 + 0x548) = cVar1 + '\x01';
    FUN_00438500(param_1,(int)cVar1 % 3,1);
  }
  return;
}

