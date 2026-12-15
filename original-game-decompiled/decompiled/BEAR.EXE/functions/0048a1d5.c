/* BEAR.EXE 0048a1d5 FUN_0048a1d5 | reconstructed */

int __fastcall FUN_0048a1d5(void *param_1)

{
  int iVar1;
  
  if (*(uint *)((int)param_1 + 0xc) < *(int *)((int)param_1 + 8) + 1U) {
    FUN_004893b2(param_1,1);
  }
  iVar1 = *(int *)((int)param_1 + 8);
  *(int *)((int)param_1 + 8) = iVar1 + 1;
  return *(int *)((int)param_1 + 4) + iVar1 * 0x10;
}

