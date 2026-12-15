/* BEAR.EXE 0048c452 FUN_0048c452 | reconstructed */

bool __fastcall FUN_0048c452(ushort *param_1,ushort *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  DWORD DVar2;
  ushort *local_c;
  ushort *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  while( true ) {
    bVar1 = FUN_0048d0eb(param_1,(ushort *)&local_c,(ushort *)0x8,(int *)0x0,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return false;
    }
    if (local_c == param_2) break;
    DVar2 = FUN_0048d4d7(param_1,(int)local_8,(int *)0x0,1);
    if (DVar2 == 0xffffffff) {
      return false;
    }
  }
  *param_3 = local_8;
  DVar2 = FUN_0048d4d7(param_1,0,(int *)0x0,1);
  param_3[1] = DVar2;
  return DVar2 != 0xffffffff;
}

