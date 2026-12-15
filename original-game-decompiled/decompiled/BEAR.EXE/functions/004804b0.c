/* BEAR.EXE 004804b0 FUN_004804b0 | reconstructed */

char __thiscall FUN_004804b0(void *this,undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af898;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  cVar1 = FUN_00467620(this,&PTR_FUN_004b1000,param_2,param_3);
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x60))();
      if (cVar1 != '\0') {
        *unaff_FS_OFFSET = local_c;
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  *unaff_FS_OFFSET = local_c;
  return cVar1;
}

