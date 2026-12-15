/* BEAR.EXE 00477ab0 FUN_00477ab0 | reconstructed */

char __thiscall FUN_00477ab0(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_48;
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af0f0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = *(int *)this;
  cVar2 = (**(code **)(iVar1 + 0xe0))();
  if ((cVar2 == '\0') && (DAT_004cf7fc != '\0')) {
    ppuStack_48 = &PTR_FUN_004b1000;
    cVar3 = (**(code **)(iVar1 + 0x30))();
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
          (**(code **)(iVar1 + 200))();
          cVar2 = '\x01';
        }
        else if (cVar3 == 'Z') {
          (**(code **)(iVar1 + 0xc4))();
          cVar2 = '\x01';
        }
        else if ((cVar3 == '-') || (iVar4 == 0x6d)) {
          (**(code **)(iVar1 + 200))();
          cVar2 = '\x01';
        }
        else if ((cVar3 == '+') || (iVar4 == 0x6b)) {
          (**(code **)(iVar1 + 0xc4))();
          cVar2 = '\x01';
        }
        else if (iVar4 == 0xd) {
          ppuStack_48 = (undefined **)0x477bcf;
          iVar4 = FUN_00463050(auStack_1c,5,5);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
          FUN_0040b430((void *)(param_1 + 0x10),&ppuStack_48,iVar4);
          (**(code **)(iVar1 + 0x154))();
        }
      }
      else {
        ppuStack_48 = &PTR_FUN_004b1000;
        (**(code **)(iVar1 + 0x148))(0xffffffff);
        cVar2 = '\x01';
      }
    }
  }
  *unaff_FS_OFFSET = uStack_10;
  return cVar2;
}

