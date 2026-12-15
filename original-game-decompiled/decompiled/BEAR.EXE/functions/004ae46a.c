/* BEAR.EXE 004ae46a FUN_004ae46a | reconstructed */

void FUN_004ae46a(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar3 = *(int *)(unaff_EBP + -0x10);
  puVar2 = (undefined4 *)(iVar3 + 0x1944);
  pcStack_8 = FUN_004ae388;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar2 = &PTR_FUN_004ba7c0;
  uStack_4 = 0;
  piVar5 = (int *)(iVar3 + 0x194c);
  iVar3 = 0x100;
  do {
    if (*piVar5 != 0) {
      iVar4 = 0;
      do {
        puVar1 = *(undefined4 **)(*piVar5 + iVar4);
        if ((puVar1 != (undefined4 *)0x0) && (puVar1 != (undefined4 *)0x0)) {
          (**(code **)*puVar1)(1);
        }
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x400);
      if ((void *)*piVar5 != (void *)0x0) {
        FUN_004738ac((void *)*piVar5,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uStack_4 = 0xffffffff;
  FUN_00479bb0(puVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

