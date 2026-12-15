/* BEAR.EXE 0046e4c0 FUN_0046e4c0 | reconstructed */

void __thiscall FUN_0046e4c0(int *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *in_stack_00000014;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 *puStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ae590;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_20 = in_stack_00000014;
  in_stack_00000014 = auStack_30;
  puStack_4 = (undefined4 *)0x0;
  FUN_0046e620(auStack_30,(int)&stack0x00000004);
  iVar3 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar3 + 8))();
  iVar3 = (**(code **)(iVar3 + 0x10))();
  pcVar1 = pcStack_8;
  *(undefined4 *)(iVar3 + 4) = *puVar2;
  *puVar2 = param_1;
  if (pcStack_8 != (code *)0x0) {
    *(undefined ***)pcStack_8 = &PTR_FUN_004ba868;
    if (*(void **)(pcStack_8 + 4) != (void *)0x0) {
      FUN_0046df20(*(void **)(pcStack_8 + 4),1);
      *(undefined4 *)(pcVar1 + 4) = 0;
    }
    *(undefined4 *)(pcVar1 + 4) = 0;
    if (pcVar1 != (code *)0x0) {
      FUN_004738ac(pcVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    pcStack_8 = (code *)0x0;
  }
  puVar2 = puStack_4;
  if (puStack_4 != (undefined4 *)0x0) {
    *puStack_4 = &PTR_FUN_004ba838;
    if ((void *)puStack_4[1] != (void *)0x0) {
      FUN_0046df70((void *)puStack_4[1],1);
      puVar2[1] = 0;
    }
    puVar2[1] = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    puStack_4 = (undefined4 *)0x0;
  }
  FUN_00479bb0((undefined4 *)&stack0xfffffff0);
  *unaff_FS_OFFSET = uStack_20;
  return;
}

