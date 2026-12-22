/* Tibere.exe 0048eb20 FUN_0048eb20 | reconstructed */

void __thiscall FUN_0048eb20(void *this,int param_1,int param_2)

{
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *(int *)((int)this + 0x40);
  if ((-10000 < local_10) && (local_c = *(int *)((int)this + 0x44), -10000 < local_c)) {
    local_8 = 0x280;
    local_4 = 0x1e0;
    FUN_0048a263(param_1,&local_10,(int *)0x0,param_2,*(int *)((int)this + 0x14),
                 (int *)((int)this + 0x2c),(int *)((int)this + 0x1c),*(int *)((int)this + 0x18),0,
                 0xcc0020);
    *(undefined4 *)((int)this + 0x40) = 0xffffd8f0;
    *(undefined4 *)((int)this + 0x44) = 0xffffd8f0;
  }
  return;
}

