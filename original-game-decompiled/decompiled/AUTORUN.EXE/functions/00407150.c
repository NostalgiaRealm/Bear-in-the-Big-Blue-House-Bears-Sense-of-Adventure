/* AUTORUN.EXE 00407150 FUN_00407150 | reconstructed */

void __thiscall FUN_00407150(void *this,char *param_1,char *param_2)

{
  void *this_00;
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040fc7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this_00 = operator_new(0xc);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00406f40(this_00,param_1,param_2);
  }
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 **)((int)this + 4) = puVar1;
  }
  else {
    FUN_00407010(*(void **)((int)this + 0xc),puVar1);
  }
  *(short *)this = *(short *)this + 1;
  *(undefined4 **)((int)this + 0xc) = puVar1;
  ExceptionList = local_c;
  return;
}

