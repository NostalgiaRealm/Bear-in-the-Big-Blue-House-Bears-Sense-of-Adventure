/* Tibere.exe 00487296 FUN_00487296 | reconstructed */

bool __fastcall FUN_00487296(ushort *param_1,ushort *param_2,undefined4 *param_3)

{
  HANDLE pvVar1;
  DWORD DVar2;
  ushort *local_c;
  ushort *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  while( true ) {
    pvVar1 = FUN_00487ede(param_1,(ushort *)&local_c,(ushort *)0x8,(int *)0x0,0);
    if (pvVar1 == (HANDLE)0x0) {
      return false;
    }
    if (local_c == param_2) break;
    DVar2 = FUN_004882c9(param_1,(int)local_8,(int *)0x0,1);
    if (DVar2 == 0xffffffff) {
      return false;
    }
  }
  *param_3 = local_8;
  DVar2 = FUN_004882c9(param_1,0,(int *)0x0,1);
  param_3[1] = DVar2;
  return DVar2 != 0xffffffff;
}

