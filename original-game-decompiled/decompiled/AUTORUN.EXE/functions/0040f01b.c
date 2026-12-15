/* AUTORUN.EXE 0040f01b FUN_0040f01b | reconstructed */

undefined4 __fastcall FUN_0040f01b(void *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x200);
  if (pvVar1 == (void *)0x0) {
    return 0xffffffff;
  }
  FUN_0040f048(param_1,pvVar1,(int)pvVar1 + 0x200,1);
  return 1;
}

