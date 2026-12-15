/* AUTORUN.EXE 00401a50 FUN_00401a50 | reconstructed */

uint __fastcall FUN_00401a50(void *param_1)

{
  short sVar1;
  undefined4 in_EAX;
  uint uVar2;
  
  sVar1 = *(short *)((int)param_1 + 0xe4);
  uVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar1);
  if (-1 < sVar1) {
    sVar1 = sVar1 + 1;
    *(short *)((int)param_1 + 0xe4) = sVar1;
    uVar2 = (int)sVar1 / 3;
    if ((int)sVar1 % 3 == 0) {
      *(undefined2 *)((int)param_1 + 0xe4) = 0xffff;
    }
  }
  if (*(char *)((int)param_1 + 0xe6) == '\x01') {
    uVar2 = FUN_00402ba0(param_1);
  }
  return uVar2;
}

