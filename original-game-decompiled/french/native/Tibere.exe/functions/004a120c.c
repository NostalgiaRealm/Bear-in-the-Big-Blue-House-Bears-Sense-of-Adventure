/* Tibere.exe 004a120c FUN_004a120c | reconstructed */

int __cdecl FUN_004a120c(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_004ce240 = 1;
                    /* WARNING: Could not recover jumptable at 0x004a1226. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_004ce240 = 1;
                    /* WARNING: Could not recover jumptable at 0x004a123b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_004ce120;
  }
  DAT_004ce240 = (uint)bVar2;
  return param_1;
}

