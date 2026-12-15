/* BEAR.EXE 00402f80 FUN_00402f80 | reconstructed */

void __thiscall FUN_00402f80(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < param_2 * 4) {
    iVar3 = param_2 * 4 - param_1;
    do {
      iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),param_1);
      iVar2 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),param_1);
      FUN_00403020(this,iVar1,iVar2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

