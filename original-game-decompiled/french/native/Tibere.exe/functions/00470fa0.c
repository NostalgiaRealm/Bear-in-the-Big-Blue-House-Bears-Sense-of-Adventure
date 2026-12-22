/* Tibere.exe 00470fa0 FUN_00470fa0 | reconstructed */

void __cdecl FUN_00470fa0(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  
  uStack_18 = 0x470fb2;
  iVar3 = FUN_00470de0(*(char **)(param_1 + 8),'\x01');
  if ((((iVar3 < *(int *)((int)DAT_004ccb34 + 4)) &&
       (iVar1 = *(int *)((int)DAT_004ccb34 + 0xc) + iVar3 * 0x18,
       *(int *)(param_1 + 0x10) == *(int *)(*(int *)((int)DAT_004ccb34 + 0xc) + 0x10 + iVar3 * 0x18)
       )) && (bVar2 = FUN_00476ac0((void *)(param_1 + 4),iVar1 + 4), bVar2)) &&
     (*(int *)(param_1 + 0x14) == *(int *)(iVar1 + 0x14))) {
    return;
  }
  FUN_00471010(auStack_28,param_1);
  FUN_00474d60(DAT_004ccb34);
  return;
}

