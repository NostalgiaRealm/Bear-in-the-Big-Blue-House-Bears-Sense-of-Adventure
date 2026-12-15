/* SMACKW32.DLL 10003700 FUN_10003700 | reconstructed */

void __cdecl FUN_10003700(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x3c);
  puVar3 = (undefined4 *)&DAT_100159d8;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  _CopyData_20(*(HWND *)(param_1 + 0x470),0,
               ((-(uint)(*(int *)(param_1 + 8) == 1) & 4) + 1 | 0xffff8ac0) * 0x10000 + 0x400,0x428,
               &DAT_100159b0);
  iVar1 = 0;
  do {
    (&DAT_100159d8)[iVar1] = (short)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return;
}

