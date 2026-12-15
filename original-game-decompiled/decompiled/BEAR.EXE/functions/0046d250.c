/* BEAR.EXE 0046d250 FUN_0046d250 | reconstructed */

void __fastcall FUN_0046d250(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae388;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004ba7c0;
  local_4 = 0;
  piVar4 = param_1 + 2;
  iVar2 = 0x100;
  do {
    if (*piVar4 != 0) {
      iVar3 = 0;
      do {
        puVar1 = *(undefined4 **)(*piVar4 + iVar3);
        if ((puVar1 != (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
          (**(code **)*puVar1)(1);
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 < 0x400);
      if ((void *)*piVar4 != (void *)0x0) {
        FUN_004738ac((void *)*piVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
    piVar4 = piVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

