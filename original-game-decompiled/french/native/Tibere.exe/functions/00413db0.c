/* Tibere.exe 00413db0 FUN_00413db0 | reconstructed */

void __fastcall FUN_00413db0(void *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a6028;
  pvStack_c = ExceptionList;
  local_4 = 0;
  piVar1 = *(int **)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0);
  ExceptionList = &pvStack_c;
  if (piVar1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*piVar1 + 0x154))(s_Overlay_004c2124);
  }
  piVar1 = *(int **)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x9c))();
  }
  *(undefined4 *)(*(int *)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0) + 0x60) =
       0x6ad49f;
  cVar3 = *(char *)((int)param_1 + 0x167) + '\x01';
  uVar2 = (int)cVar3 & 0x80000001;
  *(char *)((int)param_1 + 0x167) = cVar3;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
  }
  if (uVar2 == 0) {
    uVar4 = 9;
  }
  else {
    if (uVar2 != 1) goto LAB_00413e6f;
    uVar4 = 10;
  }
  FUN_00414b80(param_1,uVar4,0xc);
LAB_00413e6f:
  piVar1 = *(int **)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x9c))();
  }
  *(undefined4 *)(*(int *)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0) + 0x60) =
       0x6ad49f;
  *(undefined1 *)((int)param_1 + 0x236) = 1;
  ExceptionList = pvStack_c;
  return;
}

