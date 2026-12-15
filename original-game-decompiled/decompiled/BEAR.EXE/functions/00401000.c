/* BEAR.EXE 00401000 FUN_00401000 | reconstructed */

int * __thiscall FUN_00401000(void *this,int *param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab090;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00460fb0(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_004b1030;
  *(int *)((int)this + 0x110) = param_2;
  FUN_00469e60(this,0x6ad0f7);
  *(undefined4 *)((int)this + 0x60) = 0x6ad021;
  *(undefined1 *)((int)this + 0x59) = 1;
  local_4._0_1_ = 1;
  FUN_00467440(this);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (uint)local_4._1_3_ << 8;
  if (iVar1 == 0) {
    iVar1 = FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)this);
  }
  *(int *)((int)this + 4) = iVar1;
  FUN_00462ac0(this,iVar1,0);
  (**(code **)(*param_1 + 0xac))(this,0);
  FUN_00469190(this,0);
  *unaff_FS_OFFSET = 0;
  return this;
}

