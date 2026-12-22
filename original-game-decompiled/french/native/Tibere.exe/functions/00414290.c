/* Tibere.exe 00414290 FUN_00414290 | reconstructed */

void __fastcall FUN_00414290(void *param_1)

{
  uint uVar1;
  char cVar2;
  
  cVar2 = *(char *)((int)param_1 + 0x167) + '\x01';
  uVar1 = (int)cVar2 & 0x80000001;
  *(char *)((int)param_1 + 0x167) = cVar2;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  if (uVar1 == 0) {
    FUN_00414b80(param_1,0xc,0x15);
  }
  else if (uVar1 == 1) {
    FUN_00414b80(param_1,0xd,0x15);
    *(undefined1 *)((int)param_1 + 0x236) = 1;
    return;
  }
  *(undefined1 *)((int)param_1 + 0x236) = 1;
  return;
}

