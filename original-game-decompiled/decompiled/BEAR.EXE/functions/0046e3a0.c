/* BEAR.EXE 0046e3a0 FUN_0046e3a0 | reconstructed */

void __thiscall FUN_0046e3a0(void *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *unaff_retaddr;
  undefined4 *in_stack_00000014;
  undefined **ppuStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  pcStack_8 = FUN_004ae570;
  ppuStack_c = (undefined **)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &ppuStack_c;
  local_4 = (undefined4 *)0x0;
  iVar2 = (**(code **)(*(int *)*in_stack_00000014 + 4))();
  iVar3 = (**(code **)(*(int *)this + 0x10))();
  puVar1 = local_4;
  *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
  *(void **)(iVar2 + 4) = this;
  ppuStack_c = &PTR_FUN_004ba898;
  if (local_4 != (undefined4 *)0x0) {
    *local_4 = &PTR_FUN_004ba868;
    if ((void *)local_4[1] != (void *)0x0) {
      FUN_0046df20((void *)local_4[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    local_4 = (undefined4 *)0x0;
  }
  if (unaff_retaddr != (undefined4 *)0x0) {
    *unaff_retaddr = &PTR_FUN_004ba838;
    if ((void *)unaff_retaddr[1] != (void *)0x0) {
      FUN_0046df70((void *)unaff_retaddr[1],1);
      unaff_retaddr[1] = 0;
    }
    unaff_retaddr[1] = 0;
    if (unaff_retaddr != (undefined4 *)0x0) {
      FUN_004738ac(unaff_retaddr,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
  }
  FUN_00479bb0(&ppuStack_c);
  *unaff_FS_OFFSET = unaff_EDI;
  return;
}

