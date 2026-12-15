/* BEAR.EXE 004677d0 FUN_004677d0 | reconstructed */

void __thiscall FUN_004677d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 auStack_14 [5];
  
  puVar1 = FUN_0046c860((void *)(param_1 + 0x2c),auStack_14,&PTR_FUN_004b11f8,*(int *)(param_2 + 4),
                        *(int *)(param_2 + 8),*(int *)(param_2 + 0xc),*(int *)(param_2 + 0x10));
  *(undefined4 *)(param_2 + 4) = puVar1[1];
  *(undefined4 *)(param_2 + 8) = puVar1[2];
  *(undefined4 *)(param_2 + 0x10) = puVar1[4];
  *(undefined4 *)(param_2 + 0xc) = puVar1[3];
  return;
}

