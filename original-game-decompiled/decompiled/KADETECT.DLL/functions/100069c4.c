/* KADETECT.DLL 100069c4 FUN_100069c4 | reconstructed */

int __cdecl FUN_100069c4(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1000ccdc = 1;
                    /* WARNING: Could not recover jumptable at 0x100069de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000ccdc = 1;
                    /* WARNING: Could not recover jumptable at 0x100069f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1000cd18;
  }
  DAT_1000ccdc = (uint)bVar2;
  return param_1;
}

