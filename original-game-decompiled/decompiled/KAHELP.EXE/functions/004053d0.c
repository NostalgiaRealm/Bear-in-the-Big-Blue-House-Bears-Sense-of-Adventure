/* KAHELP.EXE 004053d0 FUN_004053d0 | reconstructed */

int __cdecl FUN_004053d0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0040b024 = 1;
                    /* WARNING: Could not recover jumptable at 0x004053ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0040b024 = 1;
                    /* WARNING: Could not recover jumptable at 0x00405402. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0040adf0;
  }
  DAT_0040b024 = (uint)bVar2;
  return param_1;
}

