/* Tibere.exe 00491cc0 FUN_00491cc0 | reconstructed */

int __cdecl FUN_00491cc0(int param_1,int param_2,char *param_3,char *param_4,char param_5)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *local_4;
  
  local_4 = param_3;
  iVar4 = 0;
  if (param_2 == 0) {
    return 0;
  }
  do {
    cVar1 = '\0';
    bVar2 = true;
    param_3 = (char *)0x0;
    iVar6 = param_1;
    while (iVar6 != 0) {
      iVar5 = iVar6 + -1;
      pcVar3 = local_4 + 1;
      if ((*local_4 != param_5) != bVar2) {
        if (bVar2 != false) {
          bVar2 = false;
          goto LAB_00491d83;
        }
        goto LAB_00491d30;
      }
      if (bVar2 == false) {
LAB_00491d83:
        cVar1 = cVar1 + '\x01';
      }
      else {
        param_3 = (char *)(uint)(byte)((char)param_3 + 1);
      }
      iVar6 = iVar5;
      local_4 = pcVar3;
      if (((iVar5 == 0) || ((char)param_3 == -4)) || (cVar1 == -4)) {
LAB_00491d30:
        iVar4 = iVar4 + 2;
        if (param_4 != (char *)0x0) {
          *param_4 = (char)param_3;
          param_4[1] = cVar1;
          param_4 = param_4 + 2;
        }
        cVar1 = '\0';
        bVar2 = true;
        param_3 = (char *)0x0;
      }
    }
    iVar4 = iVar4 + 2;
    if (param_4 != (char *)0x0) {
      *param_4 = '\0';
      param_4[1] = '\0';
      param_4 = param_4 + 2;
    }
    param_2 = param_2 + -1;
    if (param_2 == 0) {
      return iVar4;
    }
  } while( true );
}

