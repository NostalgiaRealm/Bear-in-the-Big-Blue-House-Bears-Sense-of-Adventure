/* Tibere.exe 00466940 FUN_00466940 | reconstructed */

void __thiscall FUN_00466940(void *this,int param_1)

{
  char cVar1;
  char cVar2;
  
  cVar1 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x10,1);
  cVar2 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x38,1);
  if (cVar1 == '\0') {
    if (cVar2 != '\0') {
      (**(code **)(*(int *)this + 0x13c))();
      FUN_00465200(this,param_1);
      return;
    }
    if (*(char *)((int)this + 0x65) != '\0') {
      (**(code **)(*(int *)this + 0x13c))();
      FUN_00465200(this,param_1);
      return;
    }
  }
  else {
    if (cVar2 == '\0') {
      (**(code **)(*(int *)this + 0x138))();
      FUN_00465200(this,param_1);
      return;
    }
    if (*(char *)((int)this + 0x65) == '\0') {
      (**(code **)(*(int *)this + 0x138))();
    }
  }
  FUN_00465200(this,param_1);
  return;
}

