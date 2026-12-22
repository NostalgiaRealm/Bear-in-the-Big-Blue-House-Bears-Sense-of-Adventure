/* Tibere.exe 0047b280 FUN_0047b280 | reconstructed */

void __thiscall FUN_0047b280(void *param_1,float param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *this;
  undefined4 uVar3;
  undefined4 auStack_24 [3];
  undefined4 auStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uVar3 = DAT_004ca8b0;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a97a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0046a000((void *)(DAT_004caacc + 0x1944),*(int *)((int)param_1 + 0xa8));
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar3);
    if (cVar1 != '\0') {
      this = FUN_0047a8c0(param_1,auStack_24,param_2);
      uStack_4 = 0;
      uVar3 = FUN_00401440(this,auStack_18,(int)param_1 + 0xb0);
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      (**(code **)(*piVar2 + 0x78))(uVar3);
    }
  }
  ExceptionList = pvStack_c;
  return;
}

