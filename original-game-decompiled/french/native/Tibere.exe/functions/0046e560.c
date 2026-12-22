/* Tibere.exe 0046e560 FUN_0046e560 | reconstructed */

void __thiscall FUN_0046e560(void *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *unaff_EDI;
  undefined4 *unaff_retaddr;
  undefined4 *in_stack_00000014;
  undefined **ppuStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  pcStack_8 = FUN_004a8a70;
  ppuStack_c = ExceptionList;
  local_4 = (undefined4 *)0x0;
  ExceptionList = &ppuStack_c;
  iVar2 = (**(code **)(*(int *)*in_stack_00000014 + 4))();
  iVar3 = (**(code **)(*(int *)this + 0x10))();
  puVar1 = local_4;
  *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
  *(void **)(iVar2 + 4) = this;
  ppuStack_c = &PTR_FUN_004b4940;
  if (local_4 != (undefined4 *)0x0) {
    *local_4 = &PTR_FUN_004b48e8;
    if ((void *)local_4[1] != (void *)0x0) {
      FUN_0046f6d0((void *)local_4[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    local_4 = (undefined4 *)0x0;
  }
  if (unaff_retaddr != (undefined4 *)0x0) {
    *unaff_retaddr = &PTR_FUN_004b4914;
    if ((void *)unaff_retaddr[1] != (void *)0x0) {
      FUN_0046f720((void *)unaff_retaddr[1],1);
      unaff_retaddr[1] = 0;
    }
    unaff_retaddr[1] = 0;
    if (unaff_retaddr != (undefined4 *)0x0) {
      FUN_00470210(unaff_retaddr,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
  }
  FUN_004762f0(&ppuStack_c);
  ExceptionList = unaff_EDI;
  return;
}

