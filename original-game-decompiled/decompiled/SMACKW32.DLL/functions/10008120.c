/* SMACKW32.DLL 10008120 FUN_10008120 | reconstructed */

void FUN_10008120(uint param_1,uint param_2)

{
  if (0x8000 < param_2) {
    param_2 = 0x8000;
  }
  (*DAT_10015e04)(*(undefined4 *)(param_1 + 0x40),
                  ((int)(((ulonglong)param_2 * 0x4f6) / 0x8000) + 5U) / 10);
  (*DAT_10015e2c)(*(undefined4 *)(param_1 + 0x40),
                  ((int)(((ulonglong)param_1 * 0x4f6) / 0x10000) + 5U) / 10);
  return;
}

