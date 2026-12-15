/* BEAR.EXE 004940e0 FUN_004940e0 | reconstructed */

void __fastcall FUN_004940e0(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x24)) ||
     (*(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x28))) {
    uVar2 = *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x20) * *(int *)(param_1 + 0x1c) - uVar2 != 0) {
      if (*(void **)(param_1 + 0x14) != (void *)0x0) {
        FUN_004738ac(*(void **)(param_1 + 0x14),(uint *)s_D__work_stucco_code_Interface_Cu_004cb344,
                     0x26);
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      puVar1 = FUN_00473000(uVar2,(uint *)s_D__work_stucco_code_Interface_Cu_004cb344,0x27,0);
      *(ushort **)(param_1 + 0x14) = puVar1;
    }
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

