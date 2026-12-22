/* Tibere.exe 0047be90 FUN_0047be90 | reconstructed */

void __thiscall FUN_0047be90(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  void *this_00;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar5;
  int iVar6;
  undefined **appuStack_24 [3];
  undefined4 auStack_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined1 *puStack_4;
  
  puStack_4 = (undefined1 *)0xffffffff;
  pcStack_8 = FUN_004a98ab;
  local_c = ExceptionList;
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    ExceptionList = &local_c;
    cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))();
    if (cVar2 != '\0') {
      iVar1 = *(int *)((int)this + 0x40);
      iVar6 = param_1 + 1;
      this_00 = (void *)FUN_00401440((void *)(*(int *)(iVar1 + 100) + param_1 * 0xc),appuStack_24,
                                     *(int *)(iVar1 + 100) + (iVar6 % *(int *)(iVar1 + 0x5c)) * 0xc)
      ;
      puVar4 = auStack_18;
      puStack_4 = (undefined1 *)0x0;
      uVar5 = 0x47bf16;
      FUN_0040ec30(this_00,puVar4,2);
      puStack_4._0_1_ = 2;
      appuStack_24[0] = &PTR_FUN_004ab4e0;
      FUN_0040aa70(&stack0xffffffb8,(int)auStack_18);
      FUN_0047d8e0((void *)(iVar1 + 0x58),in_stack_ffffffb8,uVar5,puVar4,iVar6);
      puVar3 = FUN_0046f980(0x88,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      puStack_4._0_1_ = 3;
      if (puVar3 == (ushort *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_0047d300((undefined4 *)puVar3);
      }
      puVar4[0x20] = *(int *)(iVar1 + 0x5c) + -1;
      puStack_4 = (undefined1 *)CONCAT31(puStack_4._1_3_,2);
      (**(code **)(*(int *)this + 0xac))();
      puStack_4 = &stack0xffffffb4;
      (**(code **)(*(int *)this + 0x148))(0xfffffffe);
      (**(code **)(*(int *)this + 0xa8))();
    }
  }
  ExceptionList = local_c;
  return;
}

