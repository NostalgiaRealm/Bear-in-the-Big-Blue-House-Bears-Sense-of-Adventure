/* BEAR.EXE 00415560 FUN_00415560 | reconstructed */

void __fastcall FUN_00415560(void *param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = *(char *)((int)param_1 + 0x167) + '\x01';
  *(char *)((int)param_1 + 0x167) = cVar2;
  uVar3 = (int)cVar2 >> 0x1f;
  uVar1 = ((int)cVar2 ^ uVar3) - uVar3 & 1 ^ uVar3;
  if (uVar1 == uVar3) {
    FUN_00415ce0(param_1,0xc,0x15);
  }
  else if (uVar1 - uVar3 == 1) {
    FUN_00415ce0(param_1,0xd,0x15);
    *(undefined1 *)((int)param_1 + 0x236) = 1;
    return;
  }
  *(undefined1 *)((int)param_1 + 0x236) = 1;
  return;
}

