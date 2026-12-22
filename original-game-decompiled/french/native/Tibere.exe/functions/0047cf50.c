/* Tibere.exe 0047cf50 FUN_0047cf50 | reconstructed */

char __thiscall FUN_0047cf50(void *this,int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_1c [12];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9a50;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar1 = (**(code **)(*(int *)this + 0xe0))();
  if ((DAT_004ca888 != '\0') && (cVar1 == '\0')) {
    cVar2 = (**(code **)(*(int *)this + 0x30))();
    if ((cVar2 != '\0') &&
       (uVar3 = FUN_004617c0((void *)(param_1 + 0x1c),&PTR_FUN_004ab310,*(int *)(param_1 + 0x14),
                             *(int *)(param_1 + 0x18)), (char)uVar3 != '\0')) {
      iVar4 = *(int *)(param_1 + 0x3c);
      pcStack_8 = (code *)0x0;
      if ((((iVar4 == 0x26) || (iVar4 == 0x28)) || (iVar4 == 0x25)) || (iVar4 == 0x27)) {
        (**(code **)(*(int *)this + 0x148))(0xffffffff);
        cVar1 = '\x01';
      }
      else {
        cVar2 = *(char *)(param_1 + 0x38);
        if (cVar2 == 'z') {
          (**(code **)(*(int *)this + 200))();
          cVar1 = '\x01';
        }
        else if (cVar2 == 'Z') {
          (**(code **)(*(int *)this + 0xc4))();
          cVar1 = '\x01';
        }
        else if ((cVar2 == '-') || (iVar4 == 0x6d)) {
          (**(code **)(*(int *)this + 200))();
          cVar1 = '\x01';
        }
        else if ((cVar2 == '+') || (iVar4 == 0x6b)) {
          (**(code **)(*(int *)this + 0xc4))();
          cVar1 = '\x01';
        }
        else if (iVar4 == 0xd) {
          iVar4 = FUN_0045f660(auStack_1c,5,5);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
          FUN_0040aa90((void *)(param_1 + 0x10),(undefined4 *)&stack0xffffffbc,iVar4);
          (**(code **)(*(int *)this + 0x154))();
        }
      }
    }
  }
  ExceptionList = pvStack_10;
  return cVar1;
}

