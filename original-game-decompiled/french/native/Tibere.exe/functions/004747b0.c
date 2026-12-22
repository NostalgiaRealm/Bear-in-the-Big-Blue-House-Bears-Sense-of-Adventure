/* Tibere.exe 004747b0 FUN_004747b0 | reconstructed */

char __thiscall FUN_004747b0(void *this,int param_1)

{
  char cVar1;
  char cVar2;
  void *this_00;
  int iVar3;
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [2];
  void *pvStack_18;
  void *pvStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a92d0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar1 = (**(code **)(*(int *)this + 0xe0))();
  if ((cVar1 == '\0') && (DAT_004ca888 != '\0')) {
    cVar2 = (**(code **)(*(int *)this + 0x30))();
    if (cVar2 != '\0') {
      iVar3 = *(int *)(param_1 + 0x3c);
      pcStack_8 = (code *)0x0;
      if ((((iVar3 == 0x26) || (iVar3 == 0x28)) || (iVar3 == 0x25)) || (iVar3 == 0x27)) {
        this_00 = (void *)(**(code **)(*(int *)this + 0x7c))();
        FUN_00401440(this_00,auStack_20,(int)&stack0xffffffc8);
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
        (**(code **)(*(int *)this + 0x78))();
        ExceptionList = pvStack_18;
        return '\x01';
      }
      cVar2 = *(char *)(param_1 + 0x38);
      if (cVar2 == 'z') {
        (**(code **)(*(int *)this + 200))();
        ExceptionList = pvStack_14;
        return '\x01';
      }
      if (cVar2 == 'Z') {
        (**(code **)(*(int *)this + 0xc4))();
        ExceptionList = pvStack_14;
        return '\x01';
      }
      if ((cVar2 == '-') || (iVar3 == 0x6d)) {
        (**(code **)(*(int *)this + 200))();
        ExceptionList = pvStack_14;
        return '\x01';
      }
      if ((cVar2 == '+') || (iVar3 == 0x6b)) {
        (**(code **)(*(int *)this + 0xc4))();
        ExceptionList = pvStack_14;
        return '\x01';
      }
      if (iVar3 == 0xd) {
        iVar3 = FUN_0045f660(auStack_28,5,5);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
        FUN_0040aa90((void *)(param_1 + 0x10),(undefined4 *)&stack0xffffffb0,iVar3);
        (**(code **)(*(int *)this + 0x154))();
      }
      else if (iVar3 == 0x2e) {
        (**(code **)(*(int *)this + 0xa8))();
        (**(code **)(**(int **)((int)this + 8) + 0xb4))();
        if (this != (void *)0x0) {
          (*(code *)**(undefined4 **)this)();
        }
        cVar1 = '\x01';
      }
    }
  }
  ExceptionList = pvStack_10;
  return cVar1;
}

