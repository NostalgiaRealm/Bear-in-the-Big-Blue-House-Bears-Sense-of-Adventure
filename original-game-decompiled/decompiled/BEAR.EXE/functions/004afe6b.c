/* BEAR.EXE 004afe6b FUN_004afe6b | reconstructed */

void FUN_004afe6b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x10);
  iVar1 = *(int *)(iVar2 + 0x20);
  *(undefined ***)(iVar2 + 0x14) = &PTR_FUN_004bbb64;
  if (iVar1 != 0) {
    if (iVar1 != 0) {
      FUN_0049d300(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_0047a240);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  return;
}

