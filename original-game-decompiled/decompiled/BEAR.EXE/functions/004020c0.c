/* BEAR.EXE 004020c0 FUN_004020c0 | reconstructed */

void __fastcall FUN_004020c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab1b8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004b1240;
  local_4 = 0;
  FUN_0046fe40(DAT_004cfa48);
  FUN_00402190((int)param_1);
  piVar1 = param_1 + 0x14;
  iVar2 = 6;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x30))();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_4 = 0xffffffff;
  FUN_00466b90(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

