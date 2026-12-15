/* BEAR.EXE 00414710 FUN_00414710 | reconstructed */

void __fastcall FUN_00414710(int param_1)

{
  int iVar1;
  char cVar2;
  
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
  iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),4);
  *(char *)(param_1 + 0x164) = (char)iVar1;
  if ((char)iVar1 == '\x05') {
    *(undefined1 *)(param_1 + 0x164) = 3;
  }
  iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
  cVar2 = (char)iVar1;
  *(char *)(param_1 + 0x165) = cVar2;
  iVar1 = FUN_00414850();
  if (iVar1 + -1 == (int)cVar2) {
    *(char *)(param_1 + 0x165) = cVar2 + '\x01';
    cVar2 = (char)(cVar2 + '\x01') % '\x11';
  }
  *(char *)(param_1 + 0x165) = cVar2;
  iVar1 = FUN_00414980(param_1);
  *(char *)(param_1 + 0x166) = (char)iVar1;
  *(undefined1 *)(param_1 + 0x236) = 0;
  *(undefined1 *)(param_1 + 0x23d) = 0;
  *(undefined1 *)(param_1 + 0x23e) = 0;
  return;
}

