/* BEAR.EXE 0047f920 FUN_0047f920 | reconstructed */

void __thiscall FUN_0047f920(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  void *this_00;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_ffffffbc;
  undefined4 uVar5;
  int iVar6;
  undefined **appuStack_24 [3];
  undefined4 auStack_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  undefined1 *puStack_4;
  
  local_c = *unaff_FS_OFFSET;
  puStack_4 = (undefined1 *)0xffffffff;
  pcStack_8 = FUN_004af77b;
  *unaff_FS_OFFSET = &local_c;
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))();
    if (cVar2 != '\0') {
      iVar1 = *(int *)((int)this + 0x40);
      iVar6 = param_1 + 1;
      this_00 = (void *)FUN_004014c0((void *)(*(int *)(iVar1 + 100) + param_1 * 0xc),appuStack_24,
                                     *(int *)(iVar1 + 100) + (iVar6 % *(int *)(iVar1 + 0x5c)) * 0xc)
      ;
      puVar4 = auStack_18;
      puStack_4 = (undefined1 *)0x0;
      uVar5 = 0x47f99e;
      FUN_0040f8d0(this_00,puVar4,2);
      puStack_4._0_1_ = 2;
      appuStack_24[0] = &PTR_FUN_004b11d0;
      FUN_0040b410(&stack0xffffffbc,(int)auStack_18);
      FUN_0047fa50((void *)(iVar1 + 0x58),in_stack_ffffffbc,uVar5,puVar4,iVar6);
      puVar3 = FUN_00473000(0x88,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
      puStack_4._0_1_ = 3;
      if (puVar3 == (ushort *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_00480f10((undefined4 *)puVar3);
      }
      iVar6 = *(int *)this;
      puVar4[0x20] = *(int *)(iVar1 + 0x5c) + -1;
      puStack_4 = (undefined1 *)CONCAT31(puStack_4._1_3_,2);
      (**(code **)(iVar6 + 0xac))();
      puStack_4 = &stack0xffffffb8;
      (**(code **)(iVar6 + 0x148))(0xfffffffe);
      (**(code **)(iVar6 + 0xa8))();
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

