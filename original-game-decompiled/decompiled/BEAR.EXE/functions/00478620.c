/* BEAR.EXE 00478620 FUN_00478620 | reconstructed */

char __thiscall FUN_00478620(void *this,int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [4];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af220;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = *(undefined4 **)this;
  cVar2 = (*(code *)puVar1[0x38])();
  if ((cVar2 == '\0') && (DAT_004cf7fc != '\0')) {
    cVar3 = (*(code *)puVar1[0xc])();
    if (cVar3 != '\0') {
      iVar6 = 0;
      iVar5 = 0;
      iVar4 = *(int *)(param_1 + 0x3c);
      pcStack_8 = (code *)0x0;
      if (iVar4 == 0x26) {
        iVar6 = -1;
      }
      else if (iVar4 == 0x28) {
        iVar6 = 1;
      }
      else if (iVar4 == 0x25) {
        iVar5 = -1;
      }
      else if (iVar4 == 0x27) {
        iVar5 = 1;
      }
      if ((iVar5 == 0) && (iVar6 == 0)) {
        cVar3 = *(char *)(param_1 + 0x38);
        if (cVar3 == 'z') {
          (*(code *)puVar1[0x32])();
          cVar2 = '\x01';
        }
        else if (cVar3 == 'Z') {
          (*(code *)puVar1[0x31])();
          cVar2 = '\x01';
        }
        else if ((cVar3 == '-') || (iVar4 == 0x6d)) {
          (*(code *)puVar1[0x32])();
          cVar2 = '\x01';
        }
        else if ((cVar3 == '+') || (iVar4 == 0x6b)) {
          (*(code *)puVar1[0x31])();
          cVar2 = '\x01';
        }
        else if (iVar4 == 0xd) {
          iVar4 = FUN_00463050(auStack_28,5,5);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
          FUN_0040b430((void *)(param_1 + 0x10),(undefined4 *)&stack0xffffffac,iVar4);
          (*(code *)puVar1[0x55])();
        }
        else if (iVar4 == 0x2e) {
          (*(code *)puVar1[0x2a])();
          (**(code **)(**(int **)((int)this + 8) + 0xb4))();
          if (this != (void *)0x0) {
            (*(code *)*puVar1)();
          }
          cVar2 = '\x01';
        }
      }
      else {
        this_00 = (void *)(*(code *)puVar1[0x1f])();
        uStack_c._0_1_ = 1;
        FUN_004014c0(this_00,auStack_20,(int)&stack0xffffffc8);
        uStack_c = CONCAT31(uStack_c._1_3_,2);
        (*(code *)puVar1[0x1e])();
        cVar2 = '\x01';
      }
    }
  }
  *unaff_FS_OFFSET = uStack_10;
  return cVar2;
}

