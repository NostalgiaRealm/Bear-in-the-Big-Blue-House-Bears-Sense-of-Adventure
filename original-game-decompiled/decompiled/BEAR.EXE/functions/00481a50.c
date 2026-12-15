/* BEAR.EXE 00481a50 FUN_00481a50 | reconstructed */

void __thiscall FUN_00481a50(void *this,undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004afa78;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 0;
  pcVar1 = *(code **)(*(int *)this + 0xa8);
  (*pcVar1)();
  FUN_00481a20(this,param_2);
  *(int *)((int)this + 0x38) = param_2;
  *(int *)((int)this + 0x3c) = param_3;
  (*pcVar1)();
  *unaff_FS_OFFSET = uStack_c;
  return;
}

