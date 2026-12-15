/* AUTORUN.EXE 004045d0 FUN_004045d0 | reconstructed */

undefined4 __thiscall
FUN_004045d0(void *this,LPCSTR param_1,undefined4 param_2,LPCSTR param_3,LPCSTR param_4)

{
  short sVar1;
  char local_8 [8];
  
  if (param_4 == (LPCSTR)0x0) {
    param_4 = *(LPCSTR *)this;
  }
  sVar1 = FUN_004044b0(this,param_1,local_8,8,&DAT_00412524,param_3,param_4);
  if ((sVar1 < 6) && (2 < sVar1)) {
    if (local_8[0] == '\x01') {
      return 1;
    }
    if (local_8[0] == '\0') {
      return 0;
    }
  }
  else {
    param_2 = 0xffffffff;
  }
  return param_2;
}

