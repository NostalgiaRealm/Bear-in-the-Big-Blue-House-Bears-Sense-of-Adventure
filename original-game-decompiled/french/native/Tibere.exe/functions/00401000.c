/* Tibere.exe 00401000 FUN_00401000 | reconstructed */

int * __thiscall FUN_00401000(void *this,int *param_1,int param_2)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a53e0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0045de20(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_004ab340;
  *(int *)((int)this + 0x110) = param_2;
  FUN_00466d40(this,0x6ad0f7);
  *(undefined4 *)((int)this + 0x60) = 0x6ad021;
  *(undefined1 *)((int)this + 0x59) = 1;
  local_4._0_1_ = 1;
  FUN_004644e0(this);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (uint)local_4._1_3_ << 8;
  if (iVar1 == 0) {
    iVar1 = FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)this);
  }
  *(int *)((int)this + 4) = iVar1;
  FUN_0045f100(this,iVar1,0);
  (**(code **)(*param_1 + 0xac))(this,0);
  FUN_004660e0(this,0);
  ExceptionList = (void *)0x0;
  return this;
}

