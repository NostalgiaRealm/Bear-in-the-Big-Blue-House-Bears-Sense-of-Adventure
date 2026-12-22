/* Tibere.exe 0046e680 FUN_0046e680 | reconstructed */

void __thiscall FUN_0046e680(int *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *in_stack_00000014;
  undefined1 auStack_2c [12];
  void *pvStack_20;
  undefined4 uStack_1c;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *puStack_4;
  
  pcStack_8 = FUN_004a8a90;
  pvStack_c = ExceptionList;
  uStack_1c = in_stack_00000014;
  in_stack_00000014 = auStack_2c;
  puStack_4 = (undefined4 *)0x0;
  ExceptionList = &pvStack_c;
  FUN_0046ed40(auStack_2c,(int)&stack0x00000004);
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
  iVar3 = (**(code **)(*param_1 + 0x10))();
  pcVar1 = pcStack_8;
  *(undefined4 *)(iVar3 + 4) = *puVar2;
  *puVar2 = param_1;
  if (pcStack_8 != (code *)0x0) {
    *(undefined ***)pcStack_8 = &PTR_FUN_004b48e8;
    if (*(void **)(pcStack_8 + 4) != (void *)0x0) {
      FUN_0046f6d0(*(void **)(pcStack_8 + 4),1);
      *(undefined4 *)(pcVar1 + 4) = 0;
    }
    *(undefined4 *)(pcVar1 + 4) = 0;
    if (pcVar1 != (code *)0x0) {
      FUN_00470210(pcVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    pcStack_8 = (code *)0x0;
  }
  puVar2 = puStack_4;
  if (puStack_4 != (undefined4 *)0x0) {
    *puStack_4 = &PTR_FUN_004b4914;
    if ((void *)puStack_4[1] != (void *)0x0) {
      FUN_0046f720((void *)puStack_4[1],1);
      puVar2[1] = 0;
    }
    puVar2[1] = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00470210(puVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    puStack_4 = (undefined4 *)0x0;
  }
  FUN_004762f0((undefined4 *)&stack0xfffffff0);
  ExceptionList = pvStack_20;
  return;
}

