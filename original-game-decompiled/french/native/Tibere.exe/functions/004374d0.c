/* Tibere.exe 004374d0 FUN_004374d0 | reconstructed */

void __fastcall FUN_004374d0(void *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if ((*(int *)((int)param_1 + 0x64c) < 0x32) && (*(int *)((int)param_1 + 0x650) < 0x32)) {
    DAT_004ca854 = 0;
  }
  else {
    iVar3 = FUN_004373b0((int)param_1);
  }
  iVar2 = (int)*(char *)((int)param_1 + 0x90);
  iVar4 = (int)*(char *)((int)param_1 + 0x91);
  switch(iVar3) {
  case 1:
    iVar4 = iVar4 + -1;
    break;
  case 2:
    iVar2 = iVar2 + -1;
    break;
  case 3:
    iVar2 = iVar2 + 1;
    break;
  case 4:
    iVar4 = iVar4 + 1;
  }
  cVar1 = FUN_00437360(param_1,iVar2,iVar4);
  if (cVar1 != '\x02') {
    iVar3 = -iVar3;
  }
  if (DAT_004ca854 != iVar3) {
    cVar1 = FUN_00437360(param_1,iVar2,iVar4);
    if (cVar1 == '\x02') {
      switch(iVar3) {
      case 1:
        FUN_0046b3d0(DAT_004caacc,0);
        iVar2 = 0x3d0d84;
        break;
      case 2:
        FUN_0046b3d0(DAT_004caacc,0);
        iVar2 = 0x3d0d83;
        break;
      case 3:
        FUN_0046b3d0(DAT_004caacc,0);
        iVar2 = 0x3d0d81;
        break;
      case 4:
        FUN_0046b3d0(DAT_004caacc,0);
        iVar2 = 0x3d0d82;
        break;
      default:
        goto switchD_00437557_default;
      }
    }
    else {
      FUN_0046b3d0(DAT_004caacc,0);
      iVar2 = 0x3d0dc0;
    }
    FUN_0046b1a0(DAT_004caacc,iVar2);
  }
switchD_00437557_default:
  DAT_004ca854 = iVar3;
  return;
}

