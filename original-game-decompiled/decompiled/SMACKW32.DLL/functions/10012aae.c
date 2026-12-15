/* SMACKW32.DLL 10012aae FUN_10012aae | reconstructed */

/* WARNING: Removing unreachable block (ram,0x10012afd) */

void FUN_10012aae(void)

{
  uint uVar1;
  int iVar2;
  byte in_ID;
  
  if (((DAT_10015374 & 2) == 0) &&
     (DAT_10015374 = DAT_10015374 | 2, uVar1 = (uint)((in_ID & 1) != 0),
     (uint)(uVar1 != 1) * 0x200000 != uVar1 * 0x200000)) {
    iVar2 = cpuid_Version_info(1);
    DAT_10015374 = DAT_10015374 | *(uint *)(iVar2 + 8) >> 0x17 & 1;
  }
  DAT_10015370 = 1;
  if (DAT_10015374 == 3) {
    DAT_10015370 = 2;
  }
  return;
}

