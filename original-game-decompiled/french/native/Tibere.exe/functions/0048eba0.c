/* Tibere.exe 0048eba0 FUN_0048eba0 | reconstructed */

void __thiscall FUN_0048eba0(void *this,int param_1,int param_2)

{
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((-10000 < *(int *)((int)this + 0x40)) && (-10000 < *(int *)((int)this + 0x44))) {
    FUN_0048eb20(this,param_1,param_2);
  }
  if ((*(int *)((int)this + 0x24) != 0) || (*(int *)((int)this + 0x28) != 0)) {
    FUN_0048e9a0((int)this);
  }
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  if ((*(char *)((int)this + 0x12) == '\0') && (*(int *)this != 0)) {
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x4c);
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x50);
    *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) - *(int *)(*(int *)this + 0x34);
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) - *(int *)(*(int *)this + 0x38);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(*(int *)this + 0x28);
    local_20 = *(int *)((int)this + 0x40);
    local_1c = *(undefined4 *)((int)this + 0x44);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(*(int *)this + 0x2c);
    local_18 = 0x280;
    local_14 = 0x1e0;
    FUN_0048a263(*(int *)((int)this + 0x14),(int *)0x0,(int *)((int)this + 0x1c),
                 *(int *)((int)this + 0x18),param_1,&local_20,(int *)0x0,param_2,0,0xcc0020);
    local_10 = 0;
    local_c = 0;
    local_8 = 0x280;
    local_4 = 0x1e0;
    (**(code **)(**(int **)this + 0x54))
              (param_1,param_2,&local_10,(int)this + 0x3c,*(undefined4 *)((int)this + 4));
  }
  return;
}

