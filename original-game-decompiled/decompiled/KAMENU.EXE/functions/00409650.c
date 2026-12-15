/* KAMENU.EXE 00409650 FUN_00409650 | reconstructed */

int __cdecl FUN_00409650(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040dbb0 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040966a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040dbb0 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040967f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0040dbf0;
  }
  DAT_0040dbb0 = (uint)bVar2;
  return param_1;
}

