/* Tibere.exe 00413470 FUN_00413470 | reconstructed */

void __fastcall FUN_00413470(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  *(undefined1 *)(param_1 + 0x244) = 0;
  *(undefined1 *)(param_1 + 0x243) = 0;
  *(undefined1 *)(param_1 + 0x237) = 0;
  *(undefined1 *)(param_1 + 0x23a) = 0;
  *(undefined1 *)(param_1 + 0x23b) = 0;
  *(undefined1 *)(param_1 + 0x23c) = 0;
  *(undefined1 *)(param_1 + 0x239) = 1;
  *(undefined1 *)(param_1 + 0x236) = 1;
  *(undefined1 *)(param_1 + 0x233) = 0;
  *(undefined1 *)(param_1 + 0x231) = 0;
  *(undefined1 *)(param_1 + 0x230) = 0;
  *(undefined1 *)(param_1 + 0x232) = 0xff;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0xf80) = 0;
  *(undefined4 *)(param_1 + 0xf84) = 0;
  if (*(int **)(param_1 + 0xfc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xfc4) + 0x78))(param_1 + 0xf7c);
  }
  if (*(int **)(param_1 + 0xfc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xfc4) + 0xe4))
              (*(undefined4 *)(param_1 + 0xeb4 + *(char *)(param_1 + 0x231) * 4));
  }
  iVar1 = FUN_00478230((void *)(DAT_004caacc + 0x190c),4);
  *(char *)(param_1 + 0x164) = (char)iVar1;
  if ((char)iVar1 == '\x05') {
    *(undefined1 *)(param_1 + 0x164) = 3;
  }
  iVar1 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
  cVar3 = (char)iVar1;
  *(char *)(param_1 + 0x165) = cVar3;
  iVar1 = FUN_004135b0();
  if (iVar1 + -1 == (int)cVar3) {
    *(char *)(param_1 + 0x165) = cVar3 + '\x01';
    cVar3 = (char)(cVar3 + '\x01') % '\x11';
  }
  *(char *)(param_1 + 0x165) = cVar3;
  uVar2 = FUN_004136d0(param_1);
  *(char *)(param_1 + 0x166) = (char)uVar2;
  *(undefined1 *)(param_1 + 0x236) = 0;
  *(undefined1 *)(param_1 + 0x23d) = 0;
  *(undefined1 *)(param_1 + 0x23e) = 0;
  return;
}

