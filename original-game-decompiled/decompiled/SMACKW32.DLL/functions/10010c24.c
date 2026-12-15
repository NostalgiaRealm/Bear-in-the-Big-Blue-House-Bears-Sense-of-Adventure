/* SMACKW32.DLL 10010c24 FUN_10010c24 | reconstructed */

uint __fastcall FUN_10010c24(undefined4 param_1,uint param_2)

{
  return param_2 & 0xff | (uint)CONCAT12((char)(param_2 >> 0x18),(short)param_2) << 8;
}

