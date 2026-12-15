/* AUTORUN.EXE 00401bf0 FUN_00401bf0 | reconstructed */

void __fastcall FUN_00401bf0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  tagPOINT local_8;
  
  BVar1 = GetCursorPos(&local_8);
  if (BVar1 != 0) {
    if ((((*(short *)(param_1 + 0xc4) <= local_8.x) &&
         (local_8.x <= (int)((uint)*(ushort *)(param_1 + 200) + (int)*(short *)(param_1 + 0xc4))))
        && (*(short *)(param_1 + 0xc6) <= local_8.y)) &&
       (local_8.y <= (int)((uint)*(ushort *)(param_1 + 0xca) + (int)*(short *)(param_1 + 0xc6)))) {
      return;
    }
    iVar2 = FUN_00402770(param_1);
    FUN_004062b0(iVar2);
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  return;
}

