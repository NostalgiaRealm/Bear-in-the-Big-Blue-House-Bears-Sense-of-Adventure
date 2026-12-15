/* AUTORUN.EXE 00407460 FUN_00407460 | reconstructed */

void __fastcall FUN_00407460(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_004102a0;
  if ((HGDIOBJ)param_1[0xb] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0xb]);
  }
  FUN_00407290(param_1 + 0xd);
  FUN_00407290(param_1);
  return;
}

