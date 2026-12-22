/* Tibere.exe 004139c0 FUN_004139c0 | reconstructed */

void __fastcall FUN_004139c0(void *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (*(char *)((int)param_1 + 0x234) == '\x04') {
    cVar2 = FUN_00413620((int)param_1);
  }
  else {
    FUN_004135e0(param_1,*(undefined1 *)((int)param_1 + 0x231));
    uVar3 = FUN_00413740(param_1,*(char *)((int)param_1 + 0x234));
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
  FUN_00413ba0((int)param_1);
  FUN_00414220((int)param_1);
  *(undefined1 *)((int)param_1 + 0x23c) = 1;
  *(undefined1 *)((int)param_1 + 0x23f) = 0;
  if (*(int **)((int)param_1 + 0xfcc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xfcc) + 0x108))(0);
  }
  FUN_0046b3d0(DAT_004caacc,0);
  *(undefined1 *)((int)param_1 + 0x233) = 0xff;
  FUN_00413980(param_1,0x29);
  if (*(char *)((int)param_1 + *(char *)((int)param_1 + 0x231) * 4 + 0x16b) ==
      *(char *)((int)param_1 + 0x164)) {
    *(undefined1 *)((int)param_1 + 0x23e) = 1;
    FUN_00413db0(param_1);
    return;
  }
  *(undefined1 *)((int)param_1 + 0x23e) = 0;
  piVar1 = *(int **)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa0))();
  }
  cVar2 = *(char *)((int)param_1 + 0x166);
  uVar4 = FUN_004136d0((int)param_1);
  *(char *)((int)param_1 + 0x166) = (char)uVar4;
  if ((char)uVar4 < cVar2) {
    FUN_00413d40(param_1);
    return;
  }
  FUN_00413c40(param_1);
  return;
}

