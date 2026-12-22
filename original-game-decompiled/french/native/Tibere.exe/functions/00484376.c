/* Tibere.exe 00484376 FUN_00484376 | reconstructed */

void FUN_00484376(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = 0xffffffff;
  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_1 = 0;
  }
  if ((uVar1 & (param_2 != 0) - 1) == 0) {
    FUN_00491410(0x57);
  }
  else {
    puVar2 = FUN_00484c5b(&DAT_004ccd50,param_1,&param_1);
    FUN_00483e3f((int)puVar2);
    if (param_1 != (uint *)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccd74);
    }
  }
  return;
}

