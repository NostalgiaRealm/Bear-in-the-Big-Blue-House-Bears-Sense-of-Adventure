/* AUTORUN.EXE 00409f81 FUN_00409f81 | reconstructed */

int __cdecl FUN_00409f81(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_004140e0 = 1;
                    /* WARNING: Could not recover jumptable at 0x00409f9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_004140e0 = 1;
                    /* WARNING: Could not recover jumptable at 0x00409fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00414250;
  }
  DAT_004140e0 = (uint)bVar2;
  return param_1;
}

