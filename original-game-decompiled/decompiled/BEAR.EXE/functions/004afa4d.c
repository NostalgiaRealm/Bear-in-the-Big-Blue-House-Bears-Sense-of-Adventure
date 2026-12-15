/* BEAR.EXE 004afa4d FUN_004afa4d | reconstructed */

void FUN_004afa4d(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x10);
  iVar1 = *(int *)(iVar2 + 0xb0);
  *(undefined ***)(iVar2 + 0xa4) = &PTR_FUN_004bb7fc;
  if (iVar1 != 0) {
    if (iVar1 != 0) {
      FUN_0049d300(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00473d00);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
    *(undefined4 *)(iVar2 + 0xb0) = 0;
  }
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  return;
}

