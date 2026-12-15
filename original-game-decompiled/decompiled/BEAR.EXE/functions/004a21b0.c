/* BEAR.EXE 004a21b0 FUN_004a21b0 | reconstructed */

int __cdecl FUN_004a21b0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_004d31bc = 1;
                    /* WARNING: Could not recover jumptable at 0x004a21cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_004d31bc = 1;
                    /* WARNING: Could not recover jumptable at 0x004a21e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_004d31e8;
  }
  DAT_004d31bc = (uint)bVar2;
  return param_1;
}

