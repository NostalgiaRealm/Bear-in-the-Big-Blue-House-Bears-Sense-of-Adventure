/* SMACKW32.DLL 10010854 FUN_10010854 | reconstructed */

undefined4 __fastcall FUN_10010854(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return CONCAT22(uVar1 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x18) >>
                          0x10),(short)param_2);
}

