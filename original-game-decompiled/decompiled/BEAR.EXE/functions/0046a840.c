/* BEAR.EXE 0046a840 FUN_0046a840 | reconstructed */

undefined4 __thiscall FUN_0046a840(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae068;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0040b430(param_1,local_18,(int)this + 0x74);
  local_4 = 0;
  uVar1 = FUN_00467440(this);
  *unaff_FS_OFFSET = local_c;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

