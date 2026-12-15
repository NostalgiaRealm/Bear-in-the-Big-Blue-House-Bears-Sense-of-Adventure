/* BEAR.EXE 00489abb FUN_00489abb | reconstructed */

void FUN_00489abb(uint *param_1,int param_2)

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
    FUN_00496897(0x57);
  }
  else {
    puVar2 = FUN_00489b10(&DAT_004d1cf0,param_1,&param_1);
    FUN_00489288((int)puVar2);
    if (param_1 != (uint *)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d14);
    }
  }
  return;
}

