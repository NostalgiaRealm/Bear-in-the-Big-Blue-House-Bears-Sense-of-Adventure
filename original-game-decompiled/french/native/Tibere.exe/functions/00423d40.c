/* Tibere.exe 00423d40 FUN_00423d40 | reconstructed */

int __fastcall FUN_00423d40(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  cVar1 = *(char *)(param_1 + 0x94);
  if ((cVar1 == '\x04') && (*(char *)(param_1 + 0x95) == '\x05')) {
    return 0x2d2;
  }
  cVar2 = *(char *)(param_1 + 0x96);
  if ((cVar2 == '\x02') && (*(char *)(param_1 + 0x95) == '\x06')) {
    return 0x2d3;
  }
  if ((cVar2 == '\0') && (cVar1 == '\0')) {
    return 0x2d4;
  }
  if ((cVar1 == '\x03') && (cVar2 == '\x04')) {
    return 0x2d5;
  }
  cVar3 = *(char *)(param_1 + 0x95);
  if ((cVar3 == '\0') && (cVar2 == '\b')) {
    return 0x2d7;
  }
  if ((cVar3 == '\a') && (cVar2 == '\x03')) {
    return 0x2d8;
  }
  if ((cVar1 == '\a') && (cVar2 == '\x05')) {
    return 0x2d9;
  }
  if ((cVar3 == '\x02') && (cVar2 == '\a')) {
    return 0x2da;
  }
  if ((cVar3 == '\x03') && (cVar1 == '\x01')) {
    return 0x2db;
  }
  if ((cVar2 == '\x01') && (cVar1 == '\x02')) {
    return 0x2dc;
  }
  if ((cVar1 == '\x06') && (cVar3 == '\x04')) {
    return 0x2de;
  }
  if ((cVar2 == '\x06') && (cVar3 == '\n')) {
    return 0x2df;
  }
  iVar4 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
  return iVar4;
}

