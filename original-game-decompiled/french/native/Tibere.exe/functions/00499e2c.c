/* Tibere.exe 00499e2c FUN_00499e2c | reconstructed */

uint __thiscall FUN_00499e2c(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_004c7bd4) {
    uVar1 = FUN_0049c4b8(this,param_1,0x107);
    return uVar1;
  }
  return *(ushort *)(PTR_DAT_004c79c8 + param_1 * 2) & 0x107;
}

