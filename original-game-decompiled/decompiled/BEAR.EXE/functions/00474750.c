/* BEAR.EXE 00474750 FUN_00474750 | reconstructed */

void __cdecl FUN_00474750(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  
  uStack_18 = 0x474762;
  iVar3 = FUN_004745a0(*(char **)(param_1 + 8),'\x01');
  if ((((iVar3 < *(int *)((int)DAT_004d1abc + 4)) &&
       (iVar1 = *(int *)((int)DAT_004d1abc + 0xc) + iVar3 * 0x18,
       *(int *)(param_1 + 0x10) == *(int *)(*(int *)((int)DAT_004d1abc + 0xc) + 0x10 + iVar3 * 0x18)
       )) && (bVar2 = FUN_0047a2b0((void *)(param_1 + 4),iVar1 + 4), bVar2)) &&
     (*(int *)(param_1 + 0x14) == *(int *)(iVar1 + 0x14))) {
    return;
  }
  FUN_00474a20(auStack_28,param_1);
  FUN_004747c0(DAT_004d1abc);
  return;
}

