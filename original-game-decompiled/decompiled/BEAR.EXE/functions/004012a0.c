/* BEAR.EXE 004012a0 FUN_004012a0 | reconstructed */

undefined4 __thiscall FUN_004012a0(void *this,int *param_1)

{
  code *pcVar1;
  char cVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x74);
  cVar2 = (*pcVar1)((int)this + 4);
  if (cVar2 != '\0') {
    cVar2 = (*pcVar1)((int)this + 8);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

