/* BEAR.EXE 00414ca0 FUN_00414ca0 | reconstructed */

void __fastcall FUN_00414ca0(void *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if (*(char *)((int)param_1 + 0x234) == '\x04') {
    cVar2 = FUN_004148c0((int)param_1);
  }
  else {
    FUN_00414880(param_1,*(undefined1 *)((int)param_1 + 0x231));
    uVar3 = FUN_00414a00(param_1,*(char *)((int)param_1 + 0x234));
    cVar2 = (char)uVar3;
  }
  *(char *)((int)param_1 + 0x231) = cVar2;
  if (*(int **)((int)param_1 + 0xfc4) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xfc4) + 0xe4))
              (*(undefined4 *)((int)param_1 + cVar2 * 4 + 0xeb4));
  }
  if (*(int **)((int)param_1 + 0xfcc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xfcc) + 0x9c))();
  }
  FUN_00414e70((int)param_1);
  FUN_004154f0((int)param_1);
  *(undefined1 *)((int)param_1 + 0x23c) = 1;
  *(undefined1 *)((int)param_1 + 0x23f) = 0;
  if (*(int **)((int)param_1 + 0xfcc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xfcc) + 0x108))(0);
  }
  FUN_0046fa70(DAT_004cfa48,0);
  *(undefined1 *)((int)param_1 + 0x233) = 0xff;
  FUN_00414c60(param_1,0x29);
  if (*(char *)((int)param_1 + *(char *)((int)param_1 + 0x231) * 4 + 0x16b) ==
      *(char *)((int)param_1 + 0x164)) {
    *(undefined1 *)((int)param_1 + 0x23e) = 1;
    FUN_00415080(param_1);
    return;
  }
  *(undefined1 *)((int)param_1 + 0x23e) = 0;
  piVar1 = *(int **)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa0))();
  }
  cVar2 = *(char *)((int)param_1 + 0x166);
  iVar4 = FUN_00414980((int)param_1);
  *(char *)((int)param_1 + 0x166) = (char)iVar4;
  if ((char)iVar4 < cVar2) {
    FUN_00415010(param_1);
    return;
  }
  FUN_00414f10(param_1);
  return;
}

