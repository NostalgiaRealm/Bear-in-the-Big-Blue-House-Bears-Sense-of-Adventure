/* Tibere.exe 00473ca0 FUN_00473ca0 | reconstructed */

char __thiscall FUN_00473ca0(int *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined **ppuStack_44;
  undefined1 auStack_1c [12];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a91a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar1 = (**(code **)(*param_1 + 0xe0))();
  if ((cVar1 == '\0') && (DAT_004ca888 != '\0')) {
    ppuStack_44 = &PTR_FUN_004ab310;
    cVar2 = (**(code **)(*param_1 + 0x30))();
    if (cVar2 != '\0') {
      iVar3 = *(int *)(param_2 + 0x3c);
      pcStack_8 = (code *)0x0;
      if ((((iVar3 == 0x26) || (iVar3 == 0x28)) || (iVar3 == 0x25)) || (iVar3 == 0x27)) {
        ppuStack_44 = &PTR_FUN_004ab310;
        (**(code **)(*param_1 + 0x148))(0xffffffff);
        cVar1 = '\x01';
      }
      else {
        cVar2 = *(char *)(param_2 + 0x38);
        if (cVar2 == 'z') {
          (**(code **)(*param_1 + 200))();
          cVar1 = '\x01';
        }
        else if (cVar2 == 'Z') {
          (**(code **)(*param_1 + 0xc4))();
          cVar1 = '\x01';
        }
        else if ((cVar2 == '-') || (iVar3 == 0x6d)) {
          (**(code **)(*param_1 + 200))();
          cVar1 = '\x01';
        }
        else if ((cVar2 == '+') || (iVar3 == 0x6b)) {
          (**(code **)(*param_1 + 0xc4))();
          cVar1 = '\x01';
        }
        else if (iVar3 == 0xd) {
          ppuStack_44 = (undefined **)0x473ddb;
          iVar3 = FUN_0045f660(auStack_1c,5,5);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
          FUN_0040aa90((void *)(param_2 + 0x10),&ppuStack_44,iVar3);
          (**(code **)(*param_1 + 0x154))();
        }
      }
    }
  }
  ExceptionList = pvStack_10;
  return cVar1;
}

