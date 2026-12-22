/* Tibere.exe 0045dc00 FUN_0045dc00 | reconstructed */

char __thiscall FUN_0045dc00(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  cVar1 = (**(code **)(*param_2 + 0x54))(param_1 + 4);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x54))(param_1 + 8);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 0x54))(param_1 + 0xc);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_2 + 0x54))(param_1 + 0x10);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_2 + 0x74))(param_1 + 0x2c);
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_2 + 0x80))(param_1 + 0x30);
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(*param_2 + 0x4c))(param_1 + 0x14);
              if (cVar1 != '\0') {
                cVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 0x28))(param_2);
                if (cVar1 != '\0') {
                  iVar3 = *(int *)(param_1 + 0x38);
                  cVar1 = (**(code **)(*param_2 + 0x74))(&stack0x00000000);
                  bVar5 = cVar1 != '\0';
                  iVar2 = (**(code **)(*param_2 + 0x38))();
                  if (iVar2 == 1) {
                    FUN_00463260((void *)(param_1 + 0x34),iVar3);
                  }
                  iVar4 = 0;
                  iVar2 = 0;
                  if (0 < iVar3) {
                    do {
                      if (bVar5) {
                        cVar1 = (**(code **)(*param_2 + 0x4c))(*(int *)(param_1 + 0x40) + iVar4);
                        if (cVar1 == '\0') goto LAB_0045dcfb;
                        bVar5 = true;
                      }
                      else {
LAB_0045dcfb:
                        bVar5 = false;
                      }
                      iVar2 = iVar2 + 1;
                      iVar4 = iVar4 + 0x14;
                    } while (iVar2 < iVar3);
                  }
                  if (bVar5) {
                    cVar1 = '\x01';
                    goto LAB_0045dd1c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  cVar1 = '\0';
LAB_0045dd1c:
  iVar3 = (**(code **)(*param_2 + 0x154))(DAT_004ca87c);
  if (iVar3 < 1) {
    return cVar1;
  }
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x80))(param_1 + 0x31);
    if (cVar1 != '\0') {
      return '\x01';
    }
  }
  return '\0';
}

