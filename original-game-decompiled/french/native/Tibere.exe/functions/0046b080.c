/* Tibere.exe 0046b080 FUN_0046b080 | reconstructed */

void __thiscall FUN_0046b080(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  undefined **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  char local_1c;
  int local_14;
  int local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a87e0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((*(int *)((int)this + 0x1fa8) != 0) &&
     (ExceptionList = &pvStack_c, *(int *)((int)this + 0x183c) != param_1)) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_34 = &PTR_FUN_004b4864;
    local_20 = (undefined4 *)0x0;
    local_1c = '\0';
    local_24 = *(undefined4 *)((int)this + 0x1fac);
    local_4 = 0;
    local_10 = param_1;
    ExceptionList = &pvStack_c;
    local_14 = *(int *)((int)this + 0x183c);
    FUN_0046daa0(this,(int *)&local_34,*(int *)((int)this + 0x1fa8));
    local_34 = &PTR_FUN_004abd5c;
    local_4 = 1;
    if ((local_1c != '\0') && (local_20 != (undefined4 *)0x0)) {
      (**(code **)*local_20)(1);
      local_20 = (undefined4 *)0x0;
    }
    local_4 = 0xffffffff;
    FUN_004762f0(&local_34);
  }
  if (param_1 == 0) {
    FUN_0048ea20(*(void **)((int)this + 0x1838),(int *)0x0);
    *(undefined4 *)((int)this + 0x183c) = 0;
  }
  else {
    piVar2 = FUN_00477c90((void *)((int)this + 0x820),param_1,0);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x1c))(DAT_004cdce0);
      if (cVar1 != '\0') {
        FUN_0048ea20(*(void **)((int)this + 0x1838),piVar2);
        *(int *)((int)this + 0x183c) = param_1;
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

