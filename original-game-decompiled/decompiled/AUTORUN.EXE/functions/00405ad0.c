/* AUTORUN.EXE 00405ad0 FUN_00405ad0 | reconstructed */

void __thiscall FUN_00405ad0(void *this,undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined2 *)this = param_1;
  switch(param_1) {
  case 1:
    uVar2 = FUN_00405c30((int)this);
    *(undefined4 *)((int)this + 0x2c) = uVar2;
    return;
  case 2:
    iVar1 = FUN_00405c20((int)this);
    *(int *)((int)this + 0x2c) = iVar1;
    return;
  case 3:
    uVar2 = FUN_00405c40((int)this);
    *(undefined4 *)((int)this + 0x2c) = uVar2;
    return;
  case 4:
    uVar2 = FUN_00405c50((int)this);
    *(undefined4 *)((int)this + 0x2c) = uVar2;
  }
  return;
}

