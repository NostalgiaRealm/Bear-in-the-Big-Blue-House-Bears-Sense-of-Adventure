/* BEAR.EXE 00480b60 FUN_00480b60 | reconstructed */

char __thiscall FUN_00480b60(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af960;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = *(int *)this;
  cVar2 = (**(code **)(iVar1 + 0xe0))();
  if ((DAT_004cf7fc != '\0') && (cVar2 == '\0')) {
    cVar3 = (**(code **)(iVar1 + 0x30))();
    if ((cVar3 != '\0') &&
       (uVar4 = FUN_00465390((void *)(param_1 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_1 + 0x14),
                             *(int *)(param_1 + 0x18)), (char)uVar4 != '\0')) {
      iVar7 = 0;
      iVar6 = 0;
      iVar5 = *(int *)(param_1 + 0x3c);
      pcStack_8 = (code *)0x0;
      if (iVar5 == 0x26) {
        iVar7 = -1;
      }
      else if (iVar5 == 0x28) {
        iVar7 = 1;
      }
      else if (iVar5 == 0x25) {
        iVar6 = -1;
      }
      else if (iVar5 == 0x27) {
        iVar6 = 1;
      }
      if ((iVar6 == 0) && (iVar7 == 0)) {
        cVar3 = *(char *)(param_1 + 0x38);
        if (cVar3 == 'z') {
          (**(code **)(iVar1 + 200))();
          cVar2 = '\x01';
        }
        else if (cVar3 == 'Z') {
          (**(code **)(iVar1 + 0xc4))();
          cVar2 = '\x01';
        }
        else if ((cVar3 == '-') || (iVar5 == 0x6d)) {
          (**(code **)(iVar1 + 200))();
          cVar2 = '\x01';
        }
        else if ((cVar3 == '+') || (iVar5 == 0x6b)) {
          (**(code **)(iVar1 + 0xc4))();
          cVar2 = '\x01';
        }
        else if (iVar5 == 0xd) {
          iVar5 = FUN_00463050(auStack_1c,5,5);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
          FUN_0040b430((void *)(param_1 + 0x10),(undefined4 *)&stack0xffffffb8,iVar5);
          (**(code **)(iVar1 + 0x154))();
        }
      }
      else {
        (**(code **)(iVar1 + 0x148))(0xffffffff);
        cVar2 = '\x01';
      }
    }
  }
  *unaff_FS_OFFSET = uStack_10;
  return cVar2;
}

