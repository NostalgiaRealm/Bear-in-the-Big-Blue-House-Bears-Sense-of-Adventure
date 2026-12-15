/* BEAR.EXE 00489609 FUN_00489609 | reconstructed */

int __fastcall FUN_00489609(void *param_1)

{
  int iVar1;
  
  if (*(uint *)((int)param_1 + 0xc) < *(int *)((int)param_1 + 8) + 1U) {
    FUN_004892ef(param_1,1);
  }
  iVar1 = *(int *)((int)param_1 + 8);
  *(int *)((int)param_1 + 8) = iVar1 + 1;
  return *(int *)((int)param_1 + 4) + iVar1 * 0x1c;
}

