/* Tibere.exe 0047b190 FUN_0047b190 | reconstructed */

void __thiscall FUN_0047b190(void *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *this;
  undefined1 auStack_30 [8];
  undefined4 auStack_28 [3];
  undefined4 auStack_1c [3];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9780;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(int *)((int)param_1 + 0xa8) = param_2;
  uVar1 = DAT_004ca8b0;
  if (*(char *)((int)param_1 + 0xac) == '\0') {
    *(undefined4 *)((int)param_1 + 0xb4) = 0;
    *(undefined4 *)((int)param_1 + 0xb8) = 0;
  }
  else {
    piVar3 = (int *)FUN_0046a000((void *)(DAT_004caacc + 0x1944),param_2);
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
      if (cVar2 != '\0') {
        iVar4 = (**(code **)(*piVar3 + 0x7c))(auStack_30);
        pcStack_8 = (code *)0x0;
        this = FUN_0047a7f0(param_1,auStack_28,0.0);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
        iVar4 = FUN_0040aa90(this,auStack_1c,iVar4);
        *(undefined4 *)((int)param_1 + 0xb4) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)((int)param_1 + 0xb8) = *(undefined4 *)(iVar4 + 8);
        ExceptionList = pvStack_10;
        return;
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

