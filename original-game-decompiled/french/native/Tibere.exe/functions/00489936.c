/* Tibere.exe 00489936 FUN_00489936 | reconstructed */

void FUN_00489936(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  code *local_38;
  code *local_34;
  code *local_30;
  uint local_1c;
  
  uVar2 = *(uint *)(param_2 + 8);
  if ((*(uint *)(param_1 + 8) & 0x40000) == 0) {
    if (*(uint *)(param_1 + 0xc) != uVar2) {
      *(uint *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
      *(int *)(*(int *)(param_1 + 0x14) + -4 + *(int *)(param_1 + 0x18)) =
           *(int *)(param_1 + 0x4c + uVar2 * 4) -
           (*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18));
      if ((*(uint *)(param_1 + 8) & 0x4000000) == 0) {
        local_38 = FUN_00489bb6;
      }
      else {
        local_38 = FUN_00489bd6;
      }
      *(int *)(*(int *)(param_1 + 0x44) + -4 + *(int *)(param_1 + 0x48)) =
           (int)local_38 - (*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x48));
    }
  }
  else {
    uVar1 = uVar2 << 2 ^ *(uint *)(param_2 + 0x18) & 3;
    if (*(uint *)(param_1 + 0xc) != uVar1) {
      *(uint *)(param_1 + 0xc) = uVar1;
      local_1c = 4 - (*(uint *)(param_2 + 0x18) & 3) & 3;
      if (uVar2 < local_1c) {
        local_1c = uVar2;
      }
      uVar1 = uVar2 - local_1c >> 2;
      uVar2 = uVar2 - local_1c & 3;
      if ((local_1c == 0) && (uVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x4c + uVar1 * 4);
        if ((*(uint *)(param_1 + 8) & 0x4000000) == 0) {
          local_34 = FUN_00489bb6;
        }
        else {
          local_34 = FUN_00489bd6;
        }
        *(int *)(*(int *)(param_1 + 0x44) + -4 + *(int *)(param_1 + 0x48)) =
             (int)local_34 - (*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x48));
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x1c + local_1c * 4);
        *(int *)(*(int *)(param_1 + 0x14) + -4 + *(int *)(param_1 + 0x18)) =
             *(int *)(param_1 + 0x4c + uVar1 * 4) -
             (*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18));
        *(int *)(*(int *)(param_1 + 0x44) + -4 + *(int *)(param_1 + 0x48)) =
             *(int *)(param_1 + 0x34 + uVar2 * 4) -
             (*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x48));
        if ((*(uint *)(param_1 + 8) & 0x4000000) == 0) {
          local_30 = FUN_00489bb6;
        }
        else {
          local_30 = FUN_00489bd6;
        }
        *(int *)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30)) =
             (int)local_30 - (*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30));
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00489bb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_2 + 0xc),param_2,*(undefined4 *)(param_2 + 0x14),
             *(undefined4 *)(param_2 + 0x10),&stack0xfffffffc);
  return;
}

